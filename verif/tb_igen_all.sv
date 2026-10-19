`timescale 1ns/1ps

// EECS4201 Stage 1 - LH3 complete immediate generator unit test.
// Compile with: iverilog -g2012 -I code -s tb_igen_all -o tb_igen_all.vvp code/igen.sv verif/tb_igen_all.sv
// Run with:     vvp tb_igen_all.vvp
// Does not require rv_core.sv or any other incomplete module.

module tb_igen_all;
    reg  [31:0] instruction;
    reg  [6:0]  opcode;
    wire [31:0] immediate;
    integer passed = 0;

    igen #(.DWIDTH(32)) dut (
        .opcode_i(opcode),
        .insn_i(instruction),
        .imm_o(immediate)
    );

    // Helpers create actual machine instructions; the DUT must reconstruct
    // the immediate from the bits, not from the expected test value.
    function automatic [31:0] encode_i(
        input integer signed offset,
        input [2:0] f3,
        input [6:0] op
    );
        encode_i = {offset[11:0], 5'd6, f3, 5'd5, op};
    endfunction

    function automatic [31:0] encode_s(
        input integer signed offset,
        input [2:0] f3
    );
        encode_s = {offset[11:5], 5'd5, 5'd6, f3,
                    offset[4:0], 7'b0100011};
    endfunction

    function automatic [31:0] encode_b(
        input integer signed offset,
        input [2:0] f3
    );
        // B-type bit order: imm[12|10:5], rs2, rs1, funct3,
        //                   imm[4:1|11], opcode. No encoded imm[0].
        encode_b = {offset[12], offset[10:5], 5'd5, 5'd6, f3,
                    offset[4:1], offset[11], 7'b1100011};
    endfunction

    function automatic [31:0] encode_u(
        input [19:0] upper20,
        input [6:0] op
    );
        encode_u = {upper20, 5'd5, op};
    endfunction

    function automatic [31:0] encode_j(input integer signed offset);
        // J-type bit order: imm[20|10:1|11|19:12], rd, opcode.
        // No encoded imm[0].
        encode_j = {offset[20], offset[10:1], offset[11],
                    offset[19:12], 5'd1, 7'b1101111};
    endfunction

    task automatic check(
        input [8*30-1:0] test_name,
        input [31:0] machine_code,
        input [31:0] expected
    );
        begin
            instruction = machine_code;
            opcode = machine_code[6:0];
            #1; // Allow combinational logic to settle.
            if (immediate !== expected) begin
                $display("FAIL %-30s insn=%08h expected=%08h actual=%08h",
                         test_name, instruction, expected, immediate);
                $fatal(1, "LH3 immediate mismatch");
            end
            passed = passed + 1;
            $display("PASS %-30s insn=%08h imm=%08h",
                     test_name, instruction, immediate);
        end
    endtask

    initial begin
        $display("Testing LH3: all immediate formats...");

        $display("--- I-type: loads ---");
        check("lw +8",      encode_i(8, 3'b010, 7'b0000011),    32'h00000008);
        check("lw -8",      encode_i(-8, 3'b010, 7'b0000011),   32'hfffffff8);
        check("lb +2047",   encode_i(2047, 3'b000, 7'b0000011), 32'h000007ff);
        check("lh -2048",   encode_i(-2048, 3'b001, 7'b0000011),32'hfffff800);

        $display("--- I-type: arithmetic, shifts and JALR ---");
        check("addi +10",   encode_i(10, 3'b000, 7'b0010011),   32'h0000000a);
        check("addi -5",    encode_i(-5, 3'b000, 7'b0010011),   32'hfffffffb);
        check("andi -1",    encode_i(-1, 3'b111, 7'b0010011),   32'hffffffff);
        check("slli 3",     encode_i('h003, 3'b001, 7'b0010011),32'h00000003);
        check("srli 31",    encode_i('h01f, 3'b101, 7'b0010011),32'h0000001f);
        check("srai 3",     encode_i('h403, 3'b101, 7'b0010011),32'h00000403);
        check("srai 31",    encode_i('h41f, 3'b101, 7'b0010011),32'h0000041f);
        check("jalr +12",   encode_i(12, 3'b000, 7'b1100111),   32'h0000000c);
        check("jalr -4",    encode_i(-4, 3'b000, 7'b1100111),   32'hfffffffc);

        $display("--- S-type: stores ---");
        check("sw +12",     encode_s(12, 3'b010),              32'h0000000c);
        check("sw -8",      encode_s(-8, 3'b010),              32'hfffffff8);
        check("sb -1",      encode_s(-1, 3'b000),              32'hffffffff);
        check("sb +2047",   encode_s(2047, 3'b000),            32'h000007ff);
        check("sh -2048",   encode_s(-2048, 3'b001),           32'hfffff800);

        $display("--- B-type: branches (13-bit signed even offsets) ---");
        check("beq +12",    encode_b(12, 3'b000),              32'h0000000c);
        check("bne -8",     encode_b(-8, 3'b001),              32'hfffffff8);
        // +/-2 are valid B-type encodings; RV32I-only target alignment
        // still must be checked elsewhere if the branch is taken.
        check("blt +2",     encode_b(2, 3'b100),               32'h00000002);
        check("bge -2",     encode_b(-2, 3'b101),              32'hfffffffe);
        check("bltu +4094", encode_b(4094, 3'b110),            32'h00000ffe);
        check("bgeu -4096", encode_b(-4096, 3'b111),           32'hfffff000);
        check("beq 0",      encode_b(0, 3'b000),               32'h00000000);
        check("beq -1024",  encode_b(-1024, 3'b000),           32'hfffffc00);

        $display("--- U-type: upper immediate (no sign extension) ---");
        check("lui 0x12345",   encode_u(20'h12345, 7'b0110111), 32'h12345000);
        check("auipc 0x23456", encode_u(20'h23456, 7'b0010111), 32'h23456000);
        check("lui high bit",  encode_u(20'h80000, 7'b0110111), 32'h80000000);
        check("auipc all ones",encode_u(20'hfffff, 7'b0010111), 32'hfffff000);
        check("lui zero",      encode_u(20'h00000, 7'b0110111), 32'h00000000);

        $display("--- J-type: JAL (21-bit signed even offsets) ---");
        check("jal +16",       encode_j(16),       32'h00000010);
        check("jal -16",       encode_j(-16),      32'hfffffff0);
        check("jal +2",        encode_j(2),        32'h00000002);
        check("jal -2",        encode_j(-2),       32'hfffffffe);
        check("jal max +1048574",encode_j(1048574), 32'h000ffffe);
        check("jal min -1048576",encode_j(-1048576),32'hfff00000);
        check("jal 0",         encode_j(0),        32'h00000000);
        check("jal +2048",     encode_j(2048),     32'h00000800);

        $display("--- Defaults ---");
        check("R-type add (no imm)", {7'b0,5'd7,5'd6,3'b0,5'd5,7'b0110011},32'h0);
        check("unsupported opcode",32'hffffffff,              32'h0);

        $display("SUCCESS: All %0d LH3 cases passed.", passed);
        $finish;
    end
endmodule
