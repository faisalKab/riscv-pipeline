`timescale 1ns/1ps
`include "constants.svh"

module tb_control_rtype;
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

    task automatic check_r(
        input string label,
        input logic [6:0] f7,
        input logic [2:0] f3,
        input logic [3:0] expected_alu
    );
        begin
            // R-type encoding: funct7 | rs2=x7 | rs1=x6 | funct3 | rd=x5 | opcode
            insn_i = {f7, 5'd7, 5'd6, f3, 5'd5, `R_TYPE};
            opcode_i = insn_i[6:0];
            funct3_i = insn_i[14:12];
            funct7_i = insn_i[31:25];
            #1;

            if (alusel_o !== expected_alu ||
                wbsel_o !== `WB_ALU ||
                regwren_o !== 1'b1 ||
                memren_o !== 1'b0 ||
                memwren_o !== 1'b0 ||
                immsel_o !== 1'b0 ||
                pcsel_o !== 1'b0)
            begin
                $display("FAIL %-15s insn=%h", label, insn_i);
                $display("  ALU got=%b exp=%b; WB got=%b exp=%b", alusel_o, expected_alu, wbsel_o, `WB_ALU);
                $display("  regwr=%b memrd=%b memwr=%b immsel=%b pcsel=%b",
                         regwren_o, memren_o, memwren_o, immsel_o, pcsel_o);
                $fatal(1, "R-type control mismatch");
            end

            total = total + 1;
            $display("PASS %-15s insn=%h ALU=%b RegWr=%b WB=%b", label, insn_i,
                     alusel_o, regwren_o, wbsel_o);
        end
    endtask

    initial begin
        $display("Testing LH4: R-type control outputs...");
        check_r("add",  7'h00, `F3_ADD,    `ALU_ADD);
        check_r("sub",  7'h20, `F3_ADD,    `ALU_SUB);
        check_r("and",  7'h00, `F3_AND,    `ALU_AND);
        check_r("or",   7'h00, `F3_OR,     `ALU_OR);
        check_r("xor",  7'h00, `F3_XOR,    `ALU_XOR);
        check_r("sll",  7'h00, `F3_SLEFT,  `ALU_SLL);
        check_r("srl",  7'h00, `F3_SRIGHT, `ALU_SRL);
        check_r("sra",  7'h20, `F3_SRIGHT, `ALU_SRA);
        check_r("slt",  7'h00, `F3_SLT,    `ALU_SLT);
        check_r("sltu", 7'h00, `F3_SLTU,   `ALU_SLTU);
        $display("SUCCESS: All %0d LH4 R-type control tests passed.", total);
        $finish;
    end
endmodule
