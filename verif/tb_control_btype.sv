`timescale 1ns/1ps
`include "constants.svh"

module tb_control_btype;
    logic [31:0] insn_i;
    logic [6:0] opcode_i, funct7_i;
    logic [2:0] funct3_i;
    logic pcsel_o, immsel_o, regwren_o;
    logic rs1sel_o, rs2sel_o, memren_o, memwren_o;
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

    // offset is a signed, 13-bit byte offset; its bit 0 must be zero.
    // B-type encoding: imm[12|10:5] rs2 rs1 funct3 imm[4:1|11] opcode
    task automatic check_branch(
        input string label,
        input logic [12:0] offset,
        input logic [2:0] f3
    );
        begin
            if (offset[0] !== 1'b0)
                $fatal(1, "B-type offset must be a multiple of 2");
            insn_i = {offset[12], offset[10:5], 5'd7, 5'd6,
                      f3, offset[4:1], offset[11], `B_TYPE};
            opcode_i = insn_i[6:0];
            funct3_i = insn_i[14:12];
            funct7_i = insn_i[31:25];
            #1;

            // Tests only the established LH4 signals. Whether a branch is
            // actually taken depends on register values in branch_control/LH6.
            // pcsel, rs1sel and rs2sel will be validated when PC/operand
            // routing is defined and connected in LH1/LH5.
            if (alusel_o  !== `ALU_ADD ||
                regwren_o !== 1'b0     ||
                memren_o  !== 1'b0     ||
                memwren_o !== 1'b0     ||
                immsel_o  !== 1'b1)
            begin
                $display("FAIL %-15s insn=%h", label, insn_i);
                $display("  ALU=%b RegWr=%b MemRd=%b MemWr=%b ImmSel=%b",
                         alusel_o, regwren_o, memren_o, memwren_o, immsel_o);
                $fatal(1, "B-type LH4 control mismatch");
            end
            total = total + 1;
            $display("PASS %-15s insn=%h ALU=%b", label, insn_i, alusel_o);
        end
    endtask

    initial begin
        $display("Testing LH4: B-type branch control outputs...");
        check_branch("beq +12",  13'd12,    `F3_BEQ);
        check_branch("bne +8",   13'd8,     `F3_BNE);
        check_branch("blt +16",  13'd16,    `F3_BLT);
        check_branch("bge +4",   13'd4,     `F3_BGE);
        check_branch("bltu +20", 13'd20,    `F3_BLTU);
        check_branch("bgeu +24", 13'd24,    `F3_BGEU);
        check_branch("beq -4",   13'h1ffc,  `F3_BEQ);
        check_branch("bne -16",  13'h1ff0,  `F3_BNE);
        $display("SUCCESS: All %0d LH4 B-type branch control tests passed.", total);
        $finish;
    end
endmodule
