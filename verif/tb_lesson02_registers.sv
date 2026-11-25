`timescale 1ns/1ps

module tb_lesson02_registers;

    logic clk = 0;
    logic reset = 1;
    integer i = 0;

    always #5 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(reset),
        .busy()
    );

    initial begin
        #12;
        reset = 0;
        
        #1; //this is to load the first instruction, or else all zeros will be displayed
        $display("cycle count: ", i);
        $display("PC       = %h", dut.pc);
        $display("INSN     = %h", dut.f_insn);
        $display("RD       = %0d", dut.d_rd);
        $display("IMM      = %h", dut.d_imm);
        $display("ALU A    = %h", dut.alu_A);
        $display("ALU B    = %h", dut.alu_B);
        $display("WRITEBACK= %h", dut.wb_data);
        $display("x5       = %h", dut.register_file1.x[5]);
        $display("x6       = %h", dut.register_file1.x[6]);
        $display("x7       = %h", dut.register_file1.x[7]);

    repeat (3) begin

        i = i+1;

        @(negedge clk);
        $display("\ncycle count: ", i);
        $display("PC       = %h", dut.pc);
        $display("INSN     = %h", dut.f_insn);
        $display("RD       = %0d", dut.d_rd);
        $display("IMM      = %h", dut.d_imm);
        $display("ALU A    = %h", dut.alu_A);
        $display("ALU B    = %h", dut.alu_B);
        $display("WRITEBACK= %h", dut.wb_data);
        $display("x5       = %h", dut.register_file1.x[5]);
        $display("x6       = %h", dut.register_file1.x[6]);
        $display("x7       = %h", dut.register_file1.x[7]);
        $display("------------------");

    end

        $finish;
    end

endmodule