
`timescale 1ns/1ps

module tb_lesson01_addi;

    logic clk = 0;
    logic reset = 1;

    // One full clock cycle = 10 ns
    always #5 clk = ~clk;

    // Our complete RISC-V CPU
    rv_core dut (
        .clk(clk),
        .reset(reset),
        .busy()
    );

    initial begin
        // Reset CPU and register file
        #12;
        reset = 0;

        // Inspect signals before the next rising edge
        #1;
        $display("BEFORE:");
        $display("PC       = %h", dut.pc);
        $display("INSN     = %h", dut.f_insn);
        $display("RD       = %0d", dut.d_rd);
        $display("IMM      = %h", dut.d_imm);
        $display("ALU A    = %h", dut.alu_A);
        $display("ALU B    = %h", dut.alu_B);
        $display("WRITEBACK= %h", dut.wb_data);

        if (dut.d_rd !== 5'd5)
            $fatal(1, "FAIL: Wrong destination register");            

        if (dut.wb_data !== 32'd12)
            $fatal(1, "FAIL: Wrong writeback value");   

        // Wait until after the next rising edge
        @(negedge clk);    

        $display("\nAFTER:");
        $display("PC       = %h", dut.pc);
        $display("INSN     = %h", dut.f_insn);
        $display("RD       = %0d", dut.d_rd);
        $display("IMM      = %h", dut.d_imm);
        $display("ALU A    = %h", dut.alu_A);
        $display("ALU B    = %h", dut.alu_B);
        $display("WRITEBACK= %h", dut.wb_data);
        $display("x5       = %h", dut.register_file1.x[5]);

        if (dut.register_file1.x[5] !== 32'd12)
            $fatal(1, "FAIL: x5 should equal 12");

        if (dut.pc !== 32'h01000004)
            $fatal(1, "FAIL: PC should advance by 4");

        $display("PASS: ADDI and PC update");
        $finish;
    end

endmodule
