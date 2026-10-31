`timescale 1ns/1ps
`include "constants.svh"

module tb_control_jalr;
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

    // I-format JALR: imm[11:0], rs1, funct3=000, rd, opcode.
    task automatic check_jalr(input string label,
                              input logic [11:0] imm12,
                              input logic [4:0] rs1,
                              input logic [4:0] rd);
        begin
            insn_i = {imm12, rs1, 3'b000, rd, `I_TYPE_JALR};
            opcode_i = insn_i[6:0];
            funct3_i = insn_i[14:12];
            funct7_i = insn_i[31:25]; // Upper immediate bits, NOT R-type funct7
            #1;
            if (pcsel_o   !== 1'b1     ||
                regwren_o !== 1'b1     ||
                wbsel_o   !== `WB_PC4  ||
                alusel_o  !== `ALU_ADD ||
                immsel_o  !== 1'b1     ||
                memren_o  !== 1'b0     ||
                memwren_o !== 1'b0) begin
                $display("FAIL %-20s insn=%h", label, insn_i);
                $display("  PcSel=%b RegWr=%b WB=%b ALU=%b ImmSel=%b MemRd=%b MemWr=%b",
                    pcsel_o, regwren_o, wbsel_o, alusel_o,
                    immsel_o, memren_o, memwren_o);
                $fatal(1, "JALR control mismatch");
            end
            total = total + 1;
            $display("PASS %-20s insn=%h", label, insn_i);
        end
    endtask

    initial begin
        $display("Testing LH4: I-type JALR control outputs...");
        check_jalr("jalr ra, 8(x6)",      12'h008, 5'd6, 5'd1);
        check_jalr("jalr ra, 0(x6)",      12'h000, 5'd6, 5'd1);
        check_jalr("jalr ra, -4(x6)",     12'hffc, 5'd6, 5'd1);
        check_jalr("jalr ra, +2047(x6)",  12'h7ff, 5'd6, 5'd1);
        check_jalr("jalr ra, -2048(x6)",  12'h800, 5'd6, 5'd1);
        check_jalr("jalr x0, 0(ra) ret",  12'h000, 5'd1, 5'd0);
        check_jalr("jalr x5, 1(x7)",      12'h001, 5'd7, 5'd5);
        check_jalr("jalr x0, 0(x7)",      12'h000, 5'd7, 5'd0);
        $display("SUCCESS: All %0d LH4 I-type JALR control tests passed.", total);
        $finish;
    end
endmodule
