`timescale 1ns/1ps
`include "constants.svh"

module tb_control_jal_fresh;
  logic [31:0] insn_i;
  logic [6:0] opcode_i, funct7_i;
  logic [2:0] funct3_i;
  logic pcsel_o, immsel_o, regwren_o, rs1sel_o, rs2sel_o, memren_o, memwren_o;
  logic [1:0] wbsel_o;
  logic [3:0] alusel_o;
  integer tests = 0;

  control #(.DWIDTH(32)) dut (
    .insn_i(insn_i), .opcode_i(opcode_i), .funct7_i(funct7_i), .funct3_i(funct3_i),
    .pcsel_o(pcsel_o), .immsel_o(immsel_o), .regwren_o(regwren_o),
    .rs1sel_o(rs1sel_o), .rs2sel_o(rs2sel_o), .memren_o(memren_o),
    .memwren_o(memwren_o), .wbsel_o(wbsel_o), .alusel_o(alusel_o)
  );

  task automatic check_jal(input string label, input logic [20:0] offset, input logic [4:0] rd);
    begin
      if (offset[0] !== 1'b0) $fatal(1, "JAL offset must be even");
      insn_i = {offset[20], offset[10:1], offset[11], offset[19:12], rd, `J_TYPE};
      opcode_i = insn_i[6:0];
      funct3_i = insn_i[14:12]; // These are immediate bits, not JAL funct3.
      funct7_i = insn_i[31:25];
      #1;
      if (pcsel_o !== 1'b1 || immsel_o !== 1'b1 || regwren_o !== 1'b1 ||
          memren_o !== 1'b0 || memwren_o !== 1'b0 ||
          wbsel_o !== `WB_PC4 || alusel_o !== `ALU_ADD) begin
        $display("FAIL %s insn=%h pcsel=%b immsel=%b regwr=%b memrd=%b memwr=%b wb=%b alu=%b",
                 label, insn_i, pcsel_o, immsel_o, regwren_o, memren_o, memwren_o, wbsel_o, alusel_o);
        $fatal(1, "JAL control mismatch");
      end
      tests = tests + 1;
      $display("PASS %-18s insn=%h", label, insn_i);
    end
  endtask

  initial begin
    check_jal("jal x1,+32",   21'd32,     5'd1);
    check_jal("jal x0,+8",    21'd8,      5'd0);
    check_jal("jal x5,+2048", 21'd2048,   5'd5);
    check_jal("jal x31,+2",   21'd2,      5'd31);
    check_jal("jal x1,-4",    21'h1ffffc, 5'd1);
    check_jal("jal x1,-16",   21'h1ffff0, 5'd1);
    check_jal("jal x1,0",     21'd0,      5'd1);
    check_jal("jal x10,+4096",21'd4096,   5'd10);
    $display("SUCCESS: All %0d LH4 J-type JAL control tests passed.", tests);
    $finish;
  end
endmodule
