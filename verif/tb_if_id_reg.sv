`timescale 1ns/1ps

module tb_if_id_reg;

    logic clk = 0;
    logic rst = 1;

    logic [31:0] pc_i = 0;
    logic [31:0] insn_i = 0;

    wire [31:0] pc_o;
    wire [31:0] insn_o;

    always #5 clk = ~clk;

    if_id_reg dut (
        .clk(clk),
        .rst(rst),
        .pc_i(pc_i),
        .insn_i(insn_i),
        .pc_o(pc_o),
        .insn_o(insn_o)
    );

    initial begin
        $dumpfile("if_id_lesson1.vcd");
        $dumpvars(0, tb_if_id_reg);

        // The first rising edge at 5 ns resets the register.
        @(negedge clk);   // 10 ns

        rst = 0;
        pc_i = 32'h01000000;
        insn_i = 32'h00c00293;

        // Register should still contain its reset values.
        #1;
        if (pc_o !== 32'd0)
            $fatal(1, "Output changed before clock edge");

        @(posedge clk);  // 15 ns
        #1;

        if (pc_o !== 32'h01000000 ||
            insn_o !== 32'h00c00293)
            $fatal(1, "First instruction capture failed");

        $display("PASS: First instruction captured");

        @(negedge clk);  // 20 ns

        pc_i = 32'h01000004;
        insn_i = 32'h01400313;

        #1;
        if (pc_o !== 32'h01000000)
            $fatal(1, "Register failed to hold old PC");

        @(posedge clk);  // 25 ns
        #1;

        if (pc_o !== 32'h01000004 ||
            insn_o !== 32'h01400313)
            $fatal(1, "Second instruction capture failed");

        $display("PASS: Second instruction captured");
        $display("SUCCESS: IF/ID register test passed!");

        $finish;
    end

endmodule