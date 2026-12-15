`timescale 1ns/1ps
// Minimal smoke test: reset, cold prediction, repeated-taken learning.
// More thorough reference-model comparisons are needed before integration.
module tb_bp_perceptron;
    logic clk = 0, rst = 1;
    always #5 clk = ~clk;
    logic [31:0] lookup_pc = 32'h01000010;
    logic predict_taken, lookup_hit;
    logic signed [31:0] predict_score;
    logic [7:0] predict_history;
    logic update_valid = 0, update_taken = 0;
    logic [31:0] update_pc = 0;
    logic [7:0] update_history = 0;
    bp_perceptron dut (.*);

    task automatic train_one(input logic taken);
        @(negedge clk);
        update_valid = 1'b1;
        update_pc = lookup_pc;
        update_history = predict_history;
        update_taken = taken;
        @(posedge clk);
        #1;
        update_valid = 1'b0;
    endtask

    initial begin
        $dumpfile("bp_perceptron.vcd");
        $dumpvars(0, tb_bp_perceptron);
        @(negedge clk); rst = 0;
        #1;
        if (lookup_hit !== 0 || predict_taken !== 0)
            $fatal(1, "Cold-start lookup must predict not taken");
        $display("PASS: cold-start miss predicts not taken");

        // Simulate one branch repeatedly taken; it should learn this bias.
        for (int i = 0; i < 32; i++) train_one(1'b1);
        #1;
        if (lookup_hit !== 1 || predict_taken !== 1)
            $fatal(1, "Failed to learn frequently taken branch");
        $display("PASS: repeated taken branch learned (score=%0d)", predict_score);

        @(negedge clk); rst = 1;
        @(posedge clk); #1;
        if (lookup_hit !== 0 || predict_taken !== 0)
            $fatal(1, "Reset did not invalidate predictor");
        $display("SUCCESS: perceptron standalone smoke test passed");
        $finish;
    end
endmodule
