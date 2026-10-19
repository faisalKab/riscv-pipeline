`timescale 1ns/1ps

module tb_igen_itype_load;
    logic [6:0] opcode;
    logic [31:0] instruction;
    logic [31:0] immediate;
    integer passes = 0;

    igen #(.DWIDTH(32)) dut (
        .opcode_i(opcode),
        .insn_i(instruction),
        .imm_o(immediate)
    );

    // Build an I-type load: {imm[11:0], rs1, funct3, rd, opcode}
    function automatic [31:0] encode_load(
        input logic [11:0] imm12,
        input logic [2:0] funct3
    );
        encode_load = {imm12, 5'd6, funct3, 5'd5, 7'b0000011};
    endfunction

    task automatic check_load(
        input [127:0] name,
        input logic [11:0] imm12,
        input logic [2:0] funct3,
        input logic [31:0] expected
    );
        opcode = 7'b0000011; // I_TYPE_L
        instruction = encode_load(imm12, funct3);
        #1; // Let the combinational output settle.
        if (immediate !== expected) begin
            $display("FAIL %-16s insn=%08h expected=%08h actual=%08h", name,
                     instruction, expected, immediate);
            $fatal(1, "I-type load immediate test failed");
        end
        $display("PASS %-16s insn=%08h immediate=%08h", name, instruction, immediate);
        passes = passes + 1;
    endtask

    initial begin
        $display("Testing LH3: I-type load immediates only...");
        check_load("lw +8",      12'h008, 3'b010, 32'h00000008);
        check_load("lw -8",      12'hff8, 3'b010, 32'hfffffff8);
        check_load("lb -1",      12'hfff, 3'b000, 32'hffffffff);
        check_load("lbu +2047",  12'h7ff, 3'b100, 32'h000007ff);
        check_load("lh -2048",   12'h800, 3'b001, 32'hfffff800);
        check_load("lw +0",      12'h000, 3'b010, 32'h00000000);
        $display("SUCCESS: All %0d I-type load immediate tests passed.", passes);
        $finish;
    end
endmodule
