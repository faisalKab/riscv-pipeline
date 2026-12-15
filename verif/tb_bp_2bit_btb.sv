`timescale 1ns/1ps

module tb_bp_2bit_btb;
    logic clk = 0, rst = 1;
    always #5 clk = ~clk;
    logic [31:0] lookup_pc = 32'h01000010;
    logic predict_taken, lookup_hit;
    logic [31:0] predict_next_pc;
    logic update_valid = 0, update_taken = 0;
    logic [31:0] update_pc = 0, update_target = 0;
    localparam logic [31:0] A = 32'h01000010;
    localparam logic [31:0] TARGET = 32'h01000008;
    localparam logic [31:0] COLLISION = 32'h01000050; // Same PC[5:2].

    bp_2bit_btb dut (.*);

    task automatic train(input logic [31:0] pc,
                         input logic taken,
                         input logic [31:0] target);
        @(negedge clk);
        update_valid  = 1'b1;
        update_pc     = pc;
        update_taken  = taken;
        update_target = target;
        @(posedge clk);
        #1;
        update_valid = 1'b0;
    endtask

    task automatic expect_lookup(input logic hit,
                                 input logic taken,
                                 input logic [31:0] next_pc,
                                 input string label);
        #1;
        if (lookup_hit !== hit ||
            predict_taken !== taken ||
            predict_next_pc !== next_pc)
            $fatal(1, "FAIL %s: hit=%b pred=%b next=%08h", label,
                   lookup_hit, predict_taken, predict_next_pc);
        $display("PASS %s", label);
    endtask

    initial begin
        $dumpfile("bp_2bit_btb.vcd");
        $dumpvars(0, tb_bp_2bit_btb);
        @(negedge clk); rst=0;
        expect_lookup(0, 0, A+4, "cold miss predicts sequential");

        train(A, 1, TARGET); // new entry: 01 -> 10
        expect_lookup(1, 1, TARGET, "first taken trains to weak taken");
        train(A, 1, TARGET); // 10 -> 11
        expect_lookup(1, 1, TARGET, "second taken trains to strong taken");
        train(A, 0, TARGET); // 11 -> 10
        expect_lookup(1, 1, TARGET, "one exit does not reverse prediction");
        train(A, 0, TARGET); // 10 -> 01
        expect_lookup(1, 0, A+4, "second exit changes prediction");

        lookup_pc = COLLISION;
        expect_lookup(0, 0, COLLISION+4, "same index different tag misses");
        train(COLLISION, 1, COLLISION-8);
        expect_lookup(1, 1, COLLISION-8, "collision allocates new tag");
        lookup_pc = A;
        expect_lookup(0, 0, A+4, "old tag no longer hits");

        @(negedge clk); rst=1;
        @(posedge clk); #1;
        expect_lookup(0, 0, A+4, "reset clears valid bits");
        $display("SUCCESS: 2-bit BHT+BTB standalone tests passed");
        $finish;
    end
endmodule
