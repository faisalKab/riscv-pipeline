`timescale 1ns/1ps
`include "constants.svh"

module tb_control_itype;
    logic [31:0] insn_i;
    logic [6:0] opcode_i;
    logic [6:0] funct7_i;
    logic [2:0] funct3_i;

    logic pcsel_o, immsel_o, regwren_o;
    logic rs1sel_o, rs2sel_o;
    logic memren_o, memwren_o;
    logic [1:0] wbsel_o;
    logic [3:0] alusel_o;
    integer total = 0;

    control #(.DWIDTH(32)) dut (
        .insn_i(insn_i), .opcode_i(opcode_i),
        .funct7_i(funct7_i), .funct3_i(funct3_i),
        .pcsel_o(pcsel_o), .immsel_o(immsel_o),
        .regwren_o(regwren_o), .rs1sel_o(rs1sel_o),
        .rs2sel_o(rs2sel_o), .memren_o(memren_o),
        .memwren_o(memwren_o), .wbsel_o(wbsel_o),
        .alusel_o(alusel_o)
    );

    // Construct an I-type instruction with rd=x5 and rs1=x6.
    // imm12 is the entire 12-bit instruction field [31:20].
    // For shifts, imm12[4:0] is shamt and imm12[11:5] distinguishes SRLI/SRAI.
    task automatic check_i(
        input string label,
        input logic [11:0] imm12,
        input logic [2:0] f3,
        input logic [3:0] expected_alu
    );
        begin
            insn_i   = {imm12, 5'd6, f3, 5'd5, `I_TYPE};
            opcode_i = insn_i[6:0];
            funct3_i = insn_i[14:12];
            funct7_i = insn_i[31:25];
            #1;

            if (alusel_o  !== expected_alu ||
                wbsel_o   !== `WB_ALU     ||
                regwren_o !== 1'b1        ||
                memren_o  !== 1'b0        ||
                memwren_o !== 1'b0        ||
                immsel_o  !== 1'b1        ||
                pcsel_o   !== 1'b0)
            begin
                $display("FAIL %-18s insn=%h", label, insn_i);
                $display("  ALU got=%b expected=%b", alusel_o, expected_alu);
                $display("  WB=%b RegWr=%b MemRd=%b MemWr=%b ImmSel=%b PcSel=%b",
                         wbsel_o, regwren_o, memren_o, memwren_o, immsel_o, pcsel_o);
                $fatal(1, "I-type arithmetic control mismatch");
            end

            total = total + 1;
            $display("PASS %-18s insn=%h ALU=%b RegWr=%b ImmSel=%b",
                     label, insn_i, alusel_o, regwren_o, immsel_o);
        end
    endtask

    initial begin
        $display("Testing LH4: I-type arithmetic control outputs...");
        check_i("addi +10",     12'h00a, `F3_ADD,    `ALU_ADD);
        check_i("addi -5",      12'hffb, `F3_ADD,    `ALU_ADD);
        check_i("andi -1",      12'hfff, `F3_AND,    `ALU_AND);
        check_i("ori +2047",    12'h7ff, `F3_OR,     `ALU_OR);
        check_i("xori -2048",   12'h800, `F3_XOR,    `ALU_XOR);
        check_i("slti -1",      12'hfff, `F3_SLT,    `ALU_SLT);
        check_i("sltiu -1",     12'hfff, `F3_SLTU,   `ALU_SLTU);
        check_i("slli 3",       12'h003, `F3_SLEFT,  `ALU_SLL);
        check_i("srli 31",      12'h01f, `F3_SRIGHT, `ALU_SRL);
        check_i("srai 3",       12'h403, `F3_SRIGHT, `ALU_SRA);
        check_i("srai 31",      12'h41f, `F3_SRIGHT, `ALU_SRA);
        $display("SUCCESS: All %0d LH4 I-type arithmetic control tests passed.", total);
        $finish;
    end
endmodule
