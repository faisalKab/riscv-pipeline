`timescale 1ns/1ps
`include "constants.svh"

// Fast-track five-stage, single-issue, in-order RV32I teaching core.
// Intentionally separate from the user's working Stage 1 rv_core.sv.
// PREDICTOR_MODE: 0 = sequential until EX redirect,
//                 1 = 2-bit BHT + BTB,
//                 2 = perceptron direction + BTB targets.
// Not a verified synthesis/timing result. Verify in Verilator before using.
module rv_pipeline_core #(
    parameter int PREDICTOR_MODE = 0
) (
    input logic clk,
    input logic reset,
    output logic retire_valid_o,
    output logic [31:0] retire_pc_o,
    output logic [31:0] cycle_count_o,
    output logic [31:0] retired_count_o,
    output logic [31:0] branch_count_o,
    output logic [31:0] mispredict_count_o,
    output logic [31:0] stall_count_o,
    output logic [31:0] redirect_count_o
);
    localparam logic [31:0] RESET_PC = 32'h01000000;

    // ----- IF: fetch PC, instruction memory, predictor -----
    logic [31:0] fetch_pc, fetched_insn;
    logic [31:0] predicted_next_pc;    // important !! its a core variable, not Fetch (naming reasons)
    logic [7:0] fetch_history;
    logic branch_update;
    logic [31:0] branch_update_pc, branch_update_target;
    logic branch_update_taken;
    logic [7:0] branch_update_history;
    logic redirect;
    logic [31:0] actual_next_pc;
    logic load_use_stall;

    // The existing fetch module either accepts a supplied target or adds 4.
    // Here jump_branch_i is tied high: the core supplies a COMPLETE next PC.
    fetch fetch1 (
        .clk(clk), 
        .rst(reset),
        .next_pc_i(redirect ? actual_next_pc : predicted_next_pc),  //WHERE WE USE REDIRECT !! really cool way  @@@@ predicted_next_pc is from BP, always gonna take it unless redirect is true from EX, then we take actual_next_pc from EX
        .pc_en_i(!load_use_stall || redirect),  //if stall detected, fetch is also stalled. When the enable is zero, the PC register retains its previous value.
        .jump_branch_i(1'b1),
        .pc_o(fetch_pc), 
        .insn_o()
    );

    logic [31:0] btb_next_pc, btb_target;
    logic btb_taken, btb_hit;
    logic perc_taken, perc_hit;
    logic signed [31:0] perc_score;

    generate
        if (PREDICTOR_MODE != 0) begin : with_btb
            bp_2bit_btb btb (
                .clk(clk), 
                .rst(reset),
                .lookup_pc(fetch_pc),
                .update_valid(branch_update),   //from EX -  branch_update = idex.valid && idex.opcode == `B_TYPE; - Enable predictor training.
                .update_pc(branch_update_pc),   //from EX - branch_update_pc = idex.pc; - Which branch just executed?
                .update_taken(branch_update_taken),   //from EX - branch_update_taken = ex_branch_taken; - Was it actually taken?
                .update_target(branch_update_target),  //from EX - branch_update_target = ex_result; - What is its calculated destination?
                .predict_taken(btb_taken),
                .predict_next_pc(btb_next_pc),  // output of predicted next pc from BP... its below if wanna trace
                .predict_target(btb_target),
                .lookup_hit(btb_hit)
            );
        end else begin : no_btb
            assign btb_next_pc = fetch_pc + 32'd4;
            assign btb_target = 32'd0;
            assign btb_taken = 1'b0;
            assign btb_hit = 1'b0;
        end

        if (PREDICTOR_MODE == 2) begin : with_perceptron
            bp_perceptron perceptron (
                .clk(clk), .rst(reset),
                .lookup_pc(fetch_pc), 
                .update_valid(branch_update),   //idex.valid && idex.opcode == `B_TYPE; 
                .update_pc(branch_update_pc),
                .update_history(branch_update_history),     //GHR input back from EX
                .update_taken(branch_update_taken),
                .predict_taken(perc_taken),        //output
                .lookup_hit(perc_hit),             //output
                .predict_score(perc_score),        //output
                .predict_history(fetch_history),   //output
            );
        end else begin : no_perceptron
            assign perc_taken = 1'b0;
            assign perc_hit = 1'b0;
            assign perc_score = 32'sd0;
            assign fetch_history = 8'd0;
        end
    endgenerate

    always_comb begin
        predicted_next_pc = fetch_pc + 32'd4;    // my source for predicting WITHOUT Branch Predictor
        if (PREDICTOR_MODE == 1 && btb_hit && btb_taken)   // or, if table has entry and the counter is showing to take the branch. 
            predicted_next_pc = btb_next_pc;  // this goes back to fetch in next_pc_i
        if (PREDICTOR_MODE == 2 && btb_hit && perc_hit && perc_taken)
            predicted_next_pc = btb_target;
    end

    // ----- IF/ID: old instruction held while fetch advances -----
    logic [31:0] ifid_pc, ifid_insn;
    logic ifid_valid;
    logic [31:0] ifid_pred_next;
    logic [7:0] ifid_history;

    if_id_reg ifid1 (
        .clk(clk), 
        .rst(reset),
        .pc_i(fetch_pc), 
        .insn_i(fetched_insn),
        .en_i(!load_use_stall),  //if stall detected, decode is also stalled as the last case inside the module
        .flush_i(redirect),     //REDIRECT AGAIN !! cool way to flush @@@@@
        .valid_o(ifid_valid), 
        .pc_o(ifid_pc), 
        .insn_o(ifid_insn)
    );
    always_ff @(posedge clk) begin
        if (reset || redirect) begin
            ifid_pred_next <= '0;
            ifid_history <= '0;
        end else if (!load_use_stall) begin        //stall makes ifid_pred_next latch onto the current value into the next cycle.
            ifid_pred_next <= predicted_next_pc;   //Fetch moves on to the next instruction, while Decode receives the previous instruction. // Save the predicted next PC alongside the instruction so we can verify this prediction later in EX.
            ifid_history <= fetch_history;         //GHR from Perceptron
        end
    end

    // ----- ID: decode, control, register-file reads -----
    logic [6:0] d_opcode, d_funct7;
    logic [2:0] d_funct3;
    logic [4:0] d_rd, d_rs1, d_rs2;
    logic [31:0] d_imm;
    logic c_pcsel, c_immsel, c_regwren, c_rs1sel, c_rs2sel;
    logic c_memren, c_memwren;
    logic [1:0] c_wbsel;
    logic [3:0] c_alusel;
    logic [31:0] rf_rs1, rf_rs2, d_rs1val, d_rs2val;
    logic [31:0] wb_data;
    logic wb_regwrite;
    logic [4:0] wb_rd;

    decode decode1 (
        .clk(clk), 
        .rst(reset), 
        .insn_i(ifid_insn), 
        .pc_i(ifid_pc),
        .pc_o(), 
        .insn_o(), 
        .opcode_o(d_opcode),
        .rd_o(d_rd), 
        .rs1_o(d_rs1), 
        .rs2_o(d_rs2),
        .funct7_o(d_funct7), 
        .funct3_o(d_funct3),
        .shamt_o(), .imm_o()
    );
    igen igen1 (
        .opcode_i(d_opcode), 
        .insn_i(ifid_insn), 
        .imm_o(d_imm)
    );
    control control1 (
        .insn_i(ifid_insn), 
        .opcode_i(d_opcode),
        .funct7_i(d_funct7), 
        .funct3_i(d_funct3),
        .pcsel_o(c_pcsel), 
        .immsel_o(c_immsel),
        .regwren_o(c_regwren), 
        .rs1sel_o(c_rs1sel),
        .rs2sel_o(c_rs2sel), 
        .memren_o(c_memren),
        .memwren_o(c_memwren), 
        .wbsel_o(c_wbsel),
        .alusel_o(c_alusel)
    );
    register_file register_file1 (
        .clk(clk), 
        .rst(reset),
        .rs1_i(d_rs1), 
        .rs2_i(d_rs2),
        .rd_i(wb_rd), 
        .datawb_i(wb_data),
        .regwren_i(wb_regwrite),
        .rs1data_o(rf_rs1),    // these are values from the register
        .rs2data_o(rf_rs2)
    );
    // Writeback-to-Decode bypass avoids same-edge read/write ambiguity.
    // WB-to-ID bypass: if an instruction writes a register during the same cycle that Decode reads it, forward wb_data directly instead of capturing the old value from the register file.
    assign d_rs1val = (wb_regwrite && wb_rd != 0 && wb_rd == d_rs1) ? wb_data : rf_rs1;  //wb_regwrite = memwb.valid && memwb.regwrite; -- if not true, take the default value without the bypass
    assign d_rs2val = (wb_regwrite && wb_rd != 0 && wb_rd == d_rs2) ? wb_data : rf_rs2;  //so we either get it from writeback stage or register file

    // ----- ID/EX: operands and ALL relevant per-instruction control -----
    typedef struct packed {
        logic valid;
        logic [31:0] pc, insn, pred_next, rs1val, rs2val, imm;
        logic [7:0] history;
        logic [6:0] opcode, funct7;
        logic [2:0] funct3;
        logic [4:0] rd, rs1, rs2;
        logic [3:0] alusel;
        logic [1:0] wbsel;
        logic pcsel, immsel, rs1sel, regwrite, memread, memwrite;
    } idex_t;
    idex_t idex;

    always_ff @(posedge clk) begin
        if (reset || redirect || load_use_stall) begin    // REDIRECT AGAIN !! cool way to flush  @@@@.... stall invalidates (bubble) because it needs to wait for LW to reach WB
            idex <= '0; // bubble; older EX/MEM and MEM/WB keep advancing  -- This clears the entire ID/EX structure, including its valid bit.
        end else begin
            idex.valid     <= ifid_valid;   //valid is key! its generated from IF/ID (if reset, flush, or stall)
            idex.pc        <= ifid_pc;
            idex.insn      <= ifid_insn;
            idex.pred_next <= ifid_pred_next;  //For our branch prediction, this signal is what carries over from IF/ID to ID/EX
            idex.history   <= ifid_history;    //GHR from Perceptron
            idex.rs1val    <= d_rs1val;        //Without our bypass mechanism, suppose we simply connected: d_rs1val = rf_rs1;
            idex.rs2val    <= d_rs2val;
            idex.imm       <= d_imm;
            idex.opcode    <= d_opcode;
            idex.funct7    <= d_funct7;
            idex.funct3    <= d_funct3;
            idex.rd        <= d_rd;
            idex.rs1       <= d_rs1;
            idex.rs2       <= d_rs2;
            idex.alusel    <= c_alusel;
            idex.wbsel     <= c_wbsel;
            idex.pcsel     <= c_pcsel;
            idex.immsel    <= c_immsel;
            idex.rs1sel    <= c_rs1sel;
            idex.regwrite  <= c_regwren;
            idex.memread   <= c_memren;
            idex.memwrite  <= c_memwren;
        end
    end
    /*
    Detect a load-use RAW hazard between EX and ID.
    Stall if the instruction in ID needs a register
    being loaded by the instruction currently in EX,
    because the loaded data is not yet available
    through our forwarding paths.

    Load-use stall:
    1. Hold the Fetch PC.
    2. Hold IF/ID and the saved prediction.
    3. Insert a bubble into ID/EX.
    4. Allow EX/MEM and MEM/WB to advance.

    The load continues into MEM while the dependent
    instruction waits in ID for one additional cycle.
    MEM/WB forwarding then supplies the loaded value.
    */
    assign load_use_stall = idex.valid        &&     //since stall makes valid false for the instruction in Decode, laod_stall will be false in the next cyle when that instruction reaches EX. The stall automatically removes itself.
                            idex.memread      && 
                            idex.rd != 0      &&
                            ifid_valid        &&
                            ((d_rs1 != 0      &&      d_rs1 == idex.rd)   ||
                             (d_rs2 != 0      &&      d_rs2 == idex.rd)
                            );

    // ----- EX/MEM and MEM/WB pipeline state -----
    typedef struct packed {
        logic valid;
        logic [31:0] pc, insn, alu_result, store_data, imm;
        logic [4:0] rd;
        logic [2:0] funct3;
        logic [1:0] wbsel;
        logic regwrite, memread, memwrite;
    } exmem_t;
    exmem_t exmem;

    typedef struct packed {
        logic valid;
        logic [31:0] pc, insn, alu_result, load_data, imm;
        logic [4:0] rd;
        logic [1:0] wbsel;
        logic regwrite;
    } memwb_t; 
    memwb_t memwb;

    // ----- EX: forwarding + arithmetic + branch resolution -----
    logic [31:0] fwd_rs1, fwd_rs2, alu_a, alu_b, ex_result;
    logic [31:0] exmem_forward_value;
    logic ex_branch_taken;
    logic exmem_forward_eligible, memwb_forward_eligible;

    assign exmem_forward_eligible = exmem.valid && exmem.regwrite && !exmem.memread && exmem.rd != 0;  //!exmem.memread prevents forwarding a load's memory address instead of its actual loaded data. We have to wait for MEMWB for the loaded data. And it helps the stall logic
    assign memwb_forward_eligible = memwb.valid && memwb.regwrite && memwb.rd != 0;
    always_comb begin
        case (exmem.wbsel)  //this wb_sel logic is doing what WRITEBACK would have done. We dont need this logic for memwb forwarding because the writeback stage already does it if for us.
            `WB_PC4: exmem_forward_value = exmem.pc + 32'd4;
            `WB_IMM: exmem_forward_value = exmem.imm;
            default: exmem_forward_value = exmem.alu_result;
        endcase
        fwd_rs1 = idex.rs1val;   // default values for no-forwarding
        fwd_rs2 = idex.rs2val;   // default values for no-forwarding
        // MEM/WB forwarding.....Forward the final writeback value from MEM/WB if an older valid instruction writes a register needed by the current instruction in EX.
        if (memwb_forward_eligible) begin
            if (memwb.rd == idex.rs1) fwd_rs1 = wb_data;
            if (memwb.rd == idex.rs2) fwd_rs2 = wb_data;
        end
        // EX/MEM forwarding...... (higher priority) this order is after MEM/WB because we need to overwrite above incase all three stages have RAW hazards. both rd is in MEM and EX, and EX is trying to those rd - we need the fresher one.
        if (exmem_forward_eligible) begin
            if (exmem.rd == idex.rs1) fwd_rs1 = exmem_forward_value;
            if (exmem.rd == idex.rs2) fwd_rs2 = exmem_forward_value;
        end
    end
    
    assign alu_a = idex.rs1sel ? idex.pc : fwd_rs1;   //remember:  fwd_rs1 will have default values from idex if no forwarding. that logic is done above
    assign alu_b = idex.immsel ? idex.imm : fwd_rs2;  //remember:  fwd_rs2 will have default values from idex if no forwarding. that logic is done above
    alu execute1 (
        .pc_i(idex.pc), 
        .rs1_i(alu_a), 
        .rs2_i(alu_b),
        .funct3_i(idex.funct3), 
        .funct7_i(idex.funct7),
        .opcode_i(idex.opcode), 
        .imm_i(idex.imm),
        .alusel_i(idex.alusel),
        .res_o(ex_result), 
        .brtaken_o(ex_branch_taken)
    );

    // 307–310	Send branch information from EX to the predictor
    assign branch_update = idex.valid && idex.opcode == `B_TYPE;
    assign branch_update_pc = idex.pc;  //this value is in execute anyways and does not change, so we take this into our BP table. 
    assign branch_update_target = ex_result;
    assign branch_update_taken = ex_branch_taken;
    assign branch_update_history = idex.history;     //GHR from Perceptron
    assign actual_next_pc = ((idex.opcode == `B_TYPE && ex_branch_taken) || idex.pcsel) ? ex_result : idex.pc + 32'd4;  // take either the execution result or next pc relative to the current instruciton in EX. this is for the BP to correct.
    // idex.pcsel handles unconditional jumps.
    // For ordinary instructions, actual_next_pc is irrelevant.
    // Compare predicted and actual next PC only for branch/jump instructions !!!


    // REDIRECT LOGIC!!!
    // Compare the original prediction carried from IF
    // with the actual next PC calculated in EX.
    // Redirect only if a valid branch/jump was mispredicted. as in -if predicted =/= branch_taken from EX
    assign redirect = idex.valid && ((idex.opcode == `B_TYPE) || idex.pcsel) && (actual_next_pc != idex.pred_next);  // to correct fetch, flush Decode and Execute in the next cycle. idex_pred_pc was generated in Fetch via BP and propogated to EX.
    // Redirect corrects the Fetch PC and flushes
    //     younger instructions after a misprediction. 
    //     Older instructions continue through MEM and WB.
    // Used in 3 places: 
    // 1. Fetch - next-PC MUX	Select the correct address 
    // 2. IF/ID registee - Flush the younger instruction   
    // 3. ID/EX register - Prevent the wrong-path instruction from entering EX


    always_ff @(posedge clk) begin
        if (reset) exmem <= '0;
        else begin
            exmem.valid      <= idex.valid;
            exmem.pc         <= idex.pc;
            exmem.insn       <= idex.insn;
            exmem.alu_result <= ex_result;
            exmem.store_data <= fwd_rs2;
            exmem.imm        <= idex.imm;
            exmem.rd         <= idex.rd;
            exmem.funct3     <= idex.funct3;
            exmem.wbsel      <= idex.wbsel;
            exmem.regwrite   <= idex.regwrite;
            exmem.memread    <= idex.memread;
            exmem.memwrite   <= idex.memwrite;
        end
    end

    // ----- MEM: common memory model from Stage 1 -----
    logic [31:0] mem_load_data;
    memory memory1 (
        .clk(clk), 
        .rst(reset),
        .pc_i(fetch_pc), 
        .addr_i(exmem.alu_result),
        .data_i(exmem.store_data),
        .funct3_i(exmem.funct3),
        .memren_i(exmem.valid && exmem.memread),
        .memwren_i(exmem.valid && exmem.memwrite),
        .insnen_i(1'b1),
        .insn_o(fetched_insn), 
        .data_o(mem_load_data)
    );

    always_ff @(posedge clk) begin
        if (reset) memwb <= '0;
        else begin
            memwb.valid      <= exmem.valid;
            memwb.pc         <= exmem.pc;
            memwb.insn       <= exmem.insn;
            memwb.alu_result <= exmem.alu_result;
            memwb.load_data  <= mem_load_data;
            memwb.imm        <= exmem.imm;
            memwb.rd         <= exmem.rd;
            memwb.wbsel      <= exmem.wbsel;
            memwb.regwrite   <= exmem.regwrite;
        end
    end

    // ----- WB: write architectural result -----
    writeback writeback1 (
        .pc_i(memwb.pc), 
        .alu_res_i(memwb.alu_result),
        .memory_data_i(memwb.load_data), 
        .wbsel_i(memwb.wbsel),
        .imm_i(memwb.imm), 
        .writeback_data_o(wb_data)                           //connected to register file to write to it. What value should we write?
    );
    assign wb_rd = memwb.rd;                                 //connected to register file to write to it. Which register should we write to?
    assign wb_regwrite = memwb.valid && memwb.regwrite;      //connected to register file to write to it. Are we allowed to write?

    // ----- Counters: count valid commits/branches, not wrong-path bubbles -----
    always_ff @(posedge clk) begin
        if (reset) begin
            cycle_count_o <= 0;
            retired_count_o <= 0;
            branch_count_o <= 0;
            mispredict_count_o <= 0;
            stall_count_o <= 0;
            redirect_count_o <= 0;
            retire_valid_o <= 0;
            retire_pc_o <= '0;
        end else begin
            cycle_count_o <= cycle_count_o + 1;
            retire_valid_o <= memwb.valid;
            retire_pc_o <= memwb.pc;
            if (memwb.valid) retired_count_o <= retired_count_o + 1;     // retired instruction count
            if (branch_update) begin
                branch_count_o <= branch_count_o + 1;
                if (redirect) mispredict_count_o <= mispredict_count_o + 1;
            end
            if (load_use_stall) stall_count_o <= stall_count_o + 1;
            if (redirect) redirect_count_o <= redirect_count_o + 1;
        end
    end
endmodule
