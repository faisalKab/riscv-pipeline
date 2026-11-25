`timescale 1ns/1ps

module tb_lesson02_registers;

    logic clk = 0;
    logic reset = 1;

    always #5 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(reset),
        .busy()
    );

    initial begin
        #12;
        reset = 0;

        #1;
        $display("BEFORE:");
        $display("PC       = %h", dut.pc);
        $display("INSN     = %h", dut.f_insn);
        $display("RD       = %0d", dut.d_rd);
        $display("IMM      = %h", dut.d_imm);
        $display("ALU A    = %h", dut.alu_A);
        $display("ALU B    = %h", dut.alu_B);
        $display("WRITEBACK= %h", dut.wb_data);
        $display("x5       = %h", dut.register_file1.x[5]);

        @(negedge clk);

        $display("\nAFTER:");
        $display("PC       = %h", dut.pc);
        $display("INSN     = %h", dut.f_insn);
        $display("RD       = %0d", dut.d_rd);
        $display("IMM      = %h", dut.d_imm);
        $display("ALU A    = %h", dut.alu_A);
        $display("ALU B    = %h", dut.alu_B);
        $display("WRITEBACK= %h", dut.wb_data);
        $display("x5       = %h\n", dut.register_file1.x[5]);

        $finish;
    end

endmodule