`timescale 1ns/1ps

module tb_igen_stype;
    reg [6:0] opcode_i;
    reg [31:0] insn_i;
    wire [31:0] imm_o;
    integer passed;

    igen #(.DWIDTH(32)) dut (
        .opcode_i(opcode_i),
        .insn_i(insn_i),
        .imm_o(imm_o)
    );

    // Construct a genuine S-type encoding from an offset, rs2=x5, rs1=x6.
    // The testbench builds the bits independently of the DUT's STYPE_IMM macro.
    function automatic [31:0] encode_s(input integer signed offset,
                                       input [2:0] funct3);
        encode_s = {offset[11:5], 5'd5, 5'd6, funct3,
                    offset[4:0], 7'b0100011};
    endfunction

    task automatic check(input [8*24-1:0] label,
                         input integer signed offset,
                         input [2:0] funct3);
        begin
            opcode_i = 7'b0100011;
            insn_i = encode_s(offset, funct3);
            #1;
            if (imm_o !== offset[31:0]) begin
                $display("FAIL %-24s insn=%08h expected=%08h actual=%08h",
                         label, insn_i, offset[31:0], imm_o);
                $fatal(1, "S-type immediate incorrect");
            end
            passed = passed + 1;
            $display("PASS %-24s insn=%08h immediate=%08h",
                     label, insn_i, imm_o);
        end
    endtask

    initial begin
        passed = 0;
        $display("Testing LH3: S-type store offsets...");
        check("sw +12",       12, 3'b010);
        check("sw -8",        -8, 3'b010);
        check("sw +0",         0, 3'b010);
        check("sw +2044",   2044, 3'b010);
        check("sw -2048",  -2048, 3'b010);
        check("sb -1",        -1, 3'b000);
        check("sb +2047",   2047, 3'b000);
        check("sh -2",        -2, 3'b001);
        $display("SUCCESS: All %0d S-type immediate tests passed.", passed);
        $finish;
    end
endmodule
