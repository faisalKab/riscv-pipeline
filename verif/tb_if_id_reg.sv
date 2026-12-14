`timescale 1ns/1ps

module tb_if_id_reg;

    logic clk = 0;
    logic rst = 1;

    logic [31:0] pc_i = 0;
    logic [31:0] insn_i = 0;

    logic en_i = 1'b1;
    logic flush_i = 1'b0;
    
    wire valid_o;
    wire [31:0] pc_o;
    wire [31:0] insn_o;

    always #5 clk = ~clk;

    if_id_reg dut (
        .clk(clk),
        .rst(rst),
        .pc_i(pc_i),
        .insn_i(insn_i),
        .en_i(en_i),
        .flush_i(flush_i),
        .valid_o(valid_o),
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

        // TEST 3: STALL at 35 ns
        @(negedge clk); // 30 ns

        en_i = 1'b0;
        pc_i = 32'h01000008;
        insn_i = 32'h006283b3; // add x7, x5, x6

        @(posedge clk); // 35 ns
        #1;

        if (pc_o !== 32'h01000004 ||
            insn_o !== 32'h01400313 ||
            valid_o !== 1'b1)
            $fatal(1, "FAIL: Stall did not hold instruction");

        $display("PASS: Stall held previous instruction");


        // TEST 4: FLUSH at 45 ns
        @(negedge clk); // 40 ns

        en_i = 1'b1;
        flush_i = 1'b1;

        @(posedge clk); // 45 ns
        #1;

        if (pc_o !== 32'd0 ||
            insn_o !== 32'h00000013 ||
            valid_o !== 1'b0)
            $fatal(1, "FAIL: Flush did not invalidate instruction");

        $display("PASS: Flush discarded instruction");


        // TEST 5: RESUME at 55 ns
        @(negedge clk); // 50 ns

        flush_i = 1'b0;
        en_i = 1'b1;

        @(posedge clk); // 55 ns
        #1;

        if (pc_o !== 32'h01000008 ||
            insn_o !== 32'h006283b3 ||
            valid_o !== 1'b1)
            $fatal(1, "FAIL: Resume did not capture instruction");

        $display("PASS: Normal operation resumed");

        $display("\nSUCCESS: All IF/ID tests passed!");

        $finish;

    end

endmodule