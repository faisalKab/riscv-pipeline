`timescale 1ns/1ps

// Standalone unit test for EECS4201 Stage 1 -- decode.sv / LH2.
// Compile only code/decode.sv and this testbench; no full CPU required.
module tb_decode_lh2;
    logic clk = 1'b0;
    logic rst = 1'b0;
    logic [31:0] insn_i = 32'b0;
    logic [31:0] pc_i = 32'h01000000;

    logic [31:0] pc_o;
    logic [31:0] insn_o;
    logic [6:0] opcode_o;
    logic [4:0] rd_o, rs1_o, rs2_o;
    logic [6:0] funct7_o;
    logic [2:0] funct3_o;

    // Unused outputs imm_o and shamt_o are intentionally left unconnected:
    // LH3 is handled by a separate immediate-generator module.
    decode dut (
        .clk(clk),
        .rst(rst),
        .insn_i(insn_i),
        .pc_i(pc_i),
        .pc_o(pc_o),
        .insn_o(insn_o),
        .opcode_o(opcode_o),
        .rd_o(rd_o),
        .rs1_o(rs1_o),
        .rs2_o(rs2_o),
        .funct7_o(funct7_o),
        .funct3_o(funct3_o),
        .shamt_o(),
        .imm_o()
    );

    task automatic check(
        input string test_name,
        input logic [31:0] instruction,
        input logic [4:0] expected_rs1,
        input logic [4:0] expected_rs2
    );
    begin
        insn_i = instruction;
        #1; // let combinational outputs settle in simulation
        if (rs1_o !== expected_rs1 || rs2_o !== expected_rs2) begin
            $display("FAIL %-22s rs1=%0d (expected %0d), rs2=%0d (expected %0d)",
                     test_name, rs1_o, expected_rs1, rs2_o, expected_rs2);
            $fatal(1, "LH2 decoder test failed");
        end
        if (insn_o !== instruction || pc_o !== pc_i || opcode_o !== instruction[6:0]) begin
            $fatal(1, "Decoder pass-through/opcode test failed: %0s", test_name);
        end
        $display("PASS %-22s rs1=x%0d, rs2=x%0d", test_name, rs1_o, rs2_o);
    end
    endtask

    initial begin
        $display("Testing LH2: rs1 / rs2 extraction...");
        check("add x5,x6,x7",      32'h007302b3, 5'd6, 5'd7); // R-type
        check("addi x5,x6,10",     32'h00a30293, 5'd6, 5'd0); // I-type arithmetic
        check("lw x5,8(x6)",       32'h00832283, 5'd6, 5'd0); // I-type load
        check("sw x7,12(x6)",      32'h00732623, 5'd6, 5'd7); // S-type
        check("beq x5,x6,8",       32'h00628463, 5'd5, 5'd6); // B-type
        check("lui x5,0x12345",    32'h123452b7, 5'd0, 5'd0); // U-type
        check("auipc x5,0x12345",  32'h12345297, 5'd0, 5'd0); // U-type
        check("jal x1,16",         32'h010000ef, 5'd0, 5'd0); // J-type
        check("jalr x1,0(x6)",     32'h000300e7, 5'd6, 5'd0); // I-type JALR
        check("srai x5,x6,3",      32'h40335293, 5'd6, 5'd0); // I-type shift
        $display("SUCCESS: All 10 LH2 test cases passed.");
        $finish;
    end
endmodule
