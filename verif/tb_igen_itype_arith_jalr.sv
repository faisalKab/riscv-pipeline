`timescale 1ns/1ps

// EECS4201 - LH3 targeted unit test: I-type arithmetic, shifts, and JALR.
// Uses only igen.sv: no full-core compile required.
module tb_igen_itype_arith_jalr;
    logic [6:0]  opcode;
    logic [31:0] instruction;
    logic [31:0] immediate;
    integer passes = 0;

    igen #(.DWIDTH(32)) dut (
        .opcode_i(opcode),
        .insn_i(instruction),
        .imm_o(immediate)
    );

    // I-type instruction = {imm[11:0], rs1, funct3, rd, opcode}.
    function automatic [31:0] encode_i(
        input logic [11:0] imm12,
        input logic [2:0] funct3,
        input logic [6:0] op
    );
        encode_i = {imm12, 5'd6, funct3, 5'd5, op};
    endfunction

    task automatic check_i(
        input [127:0] name,
        input logic [6:0] op,
        input logic [2:0] funct3,
        input logic [11:0] imm12,
        input logic [31:0] expected
    );
        instruction = encode_i(imm12, funct3, op);
        opcode = instruction[6:0];
        #1;  // Let combinational logic settle.
        if (immediate !== expected) begin
            $display("FAIL %-16s insn=%08h expected=%08h actual=%08h", name,
                     instruction, expected, immediate);
            $fatal(1, "I-type/JALR immediate test failed");
        end
        $display("PASS %-16s insn=%08h immediate=%08h", name, instruction, immediate);
        passes = passes + 1;
    endtask

    task automatic check_shift(
        input [127:0] name,
        input logic [2:0] funct3,
        input logic [11:0] imm12,
        input logic [31:0] expected,
        input logic [4:0] expected_shamt
    );
        check_i(name, 7'b0010011, funct3, imm12, expected);
        // In rv_core.sv: d_shamt = igen_imm[4:0].
        if (immediate[4:0] !== expected_shamt) begin
            $display("FAIL %-16s expected shamt=%0d actual=%0d", name,
                     expected_shamt, immediate[4:0]);
            $fatal(1, "Shift amount extraction failed");
        end
    endtask

    initial begin
        $display("Testing LH3: I-type arithmetic, shifts, and JALR...");
        // I-type arithmetic/logic: ALL use the signed 12-bit immediate encoding.
        check_i("addi +10",       7'b0010011, 3'b000, 12'h00a, 32'h0000000a);
        check_i("addi -5",        7'b0010011, 3'b000, 12'hffb, 32'hfffffffb);
        check_i("andi -1",        7'b0010011, 3'b111, 12'hfff, 32'hffffffff);
        check_i("ori +2047",      7'b0010011, 3'b110, 12'h7ff, 32'h000007ff);
        check_i("xori -2048",     7'b0010011, 3'b100, 12'h800, 32'hfffff800);
        check_i("sltiu -1",       7'b0010011, 3'b011, 12'hfff, 32'hffffffff);

        // Shift-immediate encodings: only bits [24:20] are the shift count.
        check_shift("slli 3",     3'b001, 12'h003, 32'h00000003, 5'd3);
        check_shift("srli 31",    3'b101, 12'h01f, 32'h0000001f, 5'd31);
        check_shift("srai 3",     3'b101, 12'h403, 32'h00000403, 5'd3);
        check_shift("srai 31",    3'b101, 12'h41f, 32'h0000041f, 5'd31);

        // JALR: uses signed 12-bit byte offset, just like loads/ADDI.
        check_i("jalr +12",       7'b1100111, 3'b000, 12'h00c, 32'h0000000c);
        check_i("jalr -4",        7'b1100111, 3'b000, 12'hffc, 32'hfffffffc);
        check_i("jalr -2048",     7'b1100111, 3'b000, 12'h800, 32'hfffff800);

        $display("SUCCESS: All %0d I-type arithmetic/JALR cases passed.", passes);
        $finish;
    end
endmodule
