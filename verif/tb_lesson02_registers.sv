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
        
        #1; //Allow combinational signals to settle after reset is released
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
        $display("\ncycle count: %0d", i);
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

    if (dut.register_file1.x[5] !== 32'd12)
        $fatal(1, "FAIL: x5 incorrect");
    if (dut.register_file1.x[6] !== 32'd20)
        $fatal(1, "FAIL: x6 incorrect");
    if (dut.register_file1.x[7] !== 32'd32)
        $fatal(1, "FAIL: x7 incorrect");
    $display("\nPASS: All three instructions executed correctly!\n");    

    $finish;
    end

endmodule