`timescale 1ns/1ps
`include "constants.svh"

// LH6 testbench: standalone ALU + branch_control.
// Compile after applying the corrections discussed for execute.sv.
// For R/I and store/load instructions, rs1_i/rs2_i are the ALU inputs
// selected by LH5. For B-type they are both actual register values.
module tb_execute_lh6_fresh;
    logic [31:0] pc_i, rs1_i, rs2_i, imm_i;
    logic [6:0] opcode_i, funct7_i;
    logic [2:0] funct3_i;
    logic [3:0] alusel_i;
    logic [31:0] res_o;
    logic brtaken_o;
    integer ntests = 0;
    integer nfailed = 0;

    alu dut (
        .pc_i(pc_i),
        .rs1_i(rs1_i),
        .rs2_i(rs2_i),
        .imm_i(imm_i),
        .opcode_i(opcode_i),
        .funct3_i(funct3_i),
        .funct7_i(funct7_i),
        .alusel_i(alusel_i),
        .res_o(res_o),
        .brtaken_o(brtaken_o)
    );

    task automatic check(
        input string name,
        input logic [6:0] op,
        input logic [2:0] f3,
        input logic [3:0] sel,
        input logic [31:0] pc,
        input logic [31:0] a,
        input logic [31:0] b,
        input logic [31:0] imm,
        input logic [31:0] expected_result,
        input logic expected_taken
    );
        begin
            opcode_i = op;
            funct3_i = f3;
            funct7_i = 7'd0;
            alusel_i = sel;
            pc_i = pc;
            rs1_i = a;
            rs2_i = b;
            imm_i = imm;
            #2;
            ntests = ntests + 1;
            if ((res_o !== expected_result) || (brtaken_o !== expected_taken)) begin
                nfailed = nfailed + 1;
                $display("FAIL %-32s result=%h expected=%h taken=%b expected=%b",
                         name, res_o, expected_result, brtaken_o, expected_taken);
            end else begin
                $display("PASS %-32s result=%h taken=%b", name, res_o, brtaken_o);
            end
        end
    endtask

    initial begin
        pc_i = 0; rs1_i = 0; rs2_i = 0; imm_i = 0;
        opcode_i = 0; funct3_i = 0; funct7_i = 0; alusel_i = `ALU_NOP;

        // Ordinary arithmetic and bitwise ALU behavior
        check("ADD registers",         `R_TYPE, `F3_ADD, `ALU_ADD, 0, 12, 8, 0, 20, 0);
        check("ADDI selected operand", `I_TYPE, `F3_ADD, `ALU_ADD, 0, 12, 10, 10, 22, 0);
        check("ADD wraps 32 bits",     `R_TYPE, `F3_ADD, `ALU_ADD, 0, 32'hFFFFFFFF, 1, 0, 0, 0);
        check("SUB",                   `R_TYPE, `F3_ADD, `ALU_SUB, 0, 12, 15, 0, 32'hFFFFFFFD, 0);
        check("AND",                   `R_TYPE, `F3_AND, `ALU_AND, 0, 32'hCC, 32'hAA, 0, 32'h88, 0);
        check("OR",                    `R_TYPE, `F3_OR,  `ALU_OR,  0, 32'hCC, 32'hAA, 0, 32'hEE, 0);
        check("XOR",                   `R_TYPE, `F3_XOR, `ALU_XOR, 0, 32'hCC, 32'hAA, 0, 32'h66, 0);

        // Shifts: low five bits are the RV32 shift amount
        check("SLL by 2",              `R_TYPE, `F3_SLEFT, `ALU_SLL, 0, 11, 2, 0, 44, 0);
        check("SRL by 2",              `R_TYPE, `F3_SRIGHT,`ALU_SRL, 0, 11, 2, 0, 2, 0);
        check("SLL by 34 means by 2",  `R_TYPE, `F3_SLEFT, `ALU_SLL, 0, 11, 34, 0, 44, 0);
        check("SRL negative-pattern",  `R_TYPE, `F3_SRIGHT,`ALU_SRL, 0, 32'hF0000000, 4, 0, 32'h0F000000, 0);
        check("SRA negative-pattern",  `R_TYPE, `F3_SRIGHT,`ALU_SRA, 0, 32'hF0000000, 4, 0, 32'hFF000000, 0);
        check("SRA positive-pattern",  `R_TYPE, `F3_SRIGHT,`ALU_SRA, 0, 32'h70000000, 4, 0, 32'h07000000, 0);
        check("SLL by 32 means by 0",  `R_TYPE, `F3_SLEFT, `ALU_SLL, 0, 3, 32, 0, 3, 0);

        // SLT is signed, SLTU is unsigned; both produce 0 or 1
        check("SLT signed -1 less 1",  `R_TYPE, `F3_SLT,  `ALU_SLT, 0, 32'hFFFFFFFF, 1, 0, 1, 0);
        check("SLTU -1 not less 1",    `R_TYPE, `F3_SLTU, `ALU_SLTU,0, 32'hFFFFFFFF, 1, 0, 0, 0);
        check("SLT equal values",      `R_TYPE, `F3_SLT,  `ALU_SLT, 0, 5, 5, 0, 0, 0);
        check("SLTU 2 less 5",         `R_TYPE, `F3_SLTU, `ALU_SLTU,0, 2, 5, 0, 1, 0);

        // Address generation: inputs already selected by LH5
        check("LW effective address",  `I_TYPE_L, 0, `ALU_ADD, 0, 32'h2000, 8, 8, 32'h2008, 0);
        check("SW effective address",  `S_TYPE,   0, `ALU_ADD, 0, 32'h2000, 8, 8, 32'h2008, 0);
        check("AUIPC PC plus upper",   `U_TYPE_AUIPC,0,`ALU_ADD,32'h1000,32'h1000,32'h12345000,32'h12345000,32'h12346000,0);
        check("JAL PC-relative",       `J_TYPE,   0, `ALU_ADD, 32'h1000, 32'h1000, 32, 32, 32'h1020, 0);
        check("JALR odd target clears",`I_TYPE_JALR,0,`ALU_ADD,32'h1000,32'h2000,9,9,32'h2008,0);
        check("JALR negative offset",  `I_TYPE_JALR,0,`ALU_ADD,32'h1000,32'h2004,32'hFFFFFFFD,32'hFFFFFFFD,32'h2000,0);

        // Branch decisions and target generation are independent.
        // For branches a and b are the original rs1 and rs2 data.
        check("BEQ equal",             `B_TYPE,`F3_BEQ, `ALU_ADD,32'h1000,12,12,16,32'h1010,1);
        check("BEQ not equal",         `B_TYPE,`F3_BEQ, `ALU_ADD,32'h1000,12,13,16,32'h1010,0);
        check("BNE not equal",         `B_TYPE,`F3_BNE, `ALU_ADD,32'h1000,12,13,16,32'h1010,1);
        check("BNE equal",             `B_TYPE,`F3_BNE, `ALU_ADD,32'h1000,12,12,16,32'h1010,0);
        check("BLT signed -3 vs 10",   `B_TYPE,`F3_BLT, `ALU_ADD,32'h1000,32'hFFFFFFFD,10,24,32'h1018,1);
        check("BGE signed -3 vs 10",   `B_TYPE,`F3_BGE, `ALU_ADD,32'h1000,32'hFFFFFFFD,10,24,32'h1018,0);
        check("BGE equal",             `B_TYPE,`F3_BGE, `ALU_ADD,32'h1000,10,10,24,32'h1018,1);
        check("BLTU FFFFFFFF vs 1",    `B_TYPE,`F3_BLTU,`ALU_ADD,32'h1000,32'hFFFFFFFF,1,24,32'h1018,0);
        check("BGEU FFFFFFFF vs 1",    `B_TYPE,`F3_BGEU,`ALU_ADD,32'h1000,32'hFFFFFFFF,1,24,32'h1018,1);
        check("BLTU 1 vs FFFFFFFF",    `B_TYPE,`F3_BLTU,`ALU_ADD,32'h1000,1,32'hFFFFFFFF,24,32'h1018,1);
        check("BEQ negative offset",   `B_TYPE,`F3_BEQ, `ALU_ADD,32'h1000,7,7,32'hFFFFFFF0,32'h0FF0,1);
        check("Invalid branch funct3",`B_TYPE,3'b010,  `ALU_ADD,32'h1000,7,7,16,32'h1010,0);
        check("ALU NOP",               `U_TYPE_LUI,0,  `ALU_NOP, 32'h1000,0,0,0,0,0);
        check("Unknown ALU select",    `R_TYPE,  0,   4'b1110,0,9,9,0,0,0);

        $display("\nLH6: %0d tests, %0d failed", ntests, nfailed);
        if (nfailed == 0)
            $display("SUCCESS: All %0d LH6 execute tests passed.", ntests);
        else
            $fatal(1,"FAILED: %0d of %0d LH6 tests.", nfailed, ntests);
        $finish;
    end
endmodule
