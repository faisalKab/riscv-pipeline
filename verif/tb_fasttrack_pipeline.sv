`timescale 1ns/1ps

// Whole-pipeline smoke/regression + measured CYCLES, BRANCHES and MISPREDICTIONS.
// +MEM_PATH=<hex> +TEST=loop|lesson02|lesson03|alternating|biased|nested
// Select MODE=0 (no prediction), MODE=1 (2-bit), or MODE=2 (perceptron).
module tb_fasttrack_pipeline;
    parameter int MODE = 0;
    logic clk = 0, reset = 1;
    always #5 clk = ~clk;
    logic retire_valid;
    logic [31:0] retire_pc, cycles, retired, branches, misses, stalls, redirects;

    rv_pipeline_core #(.PREDICTOR_MODE(MODE)) dut (
        .clk(clk), .reset(reset),
        .retire_valid_o(retire_valid), .retire_pc_o(retire_pc),
        .cycle_count_o(cycles), .retired_count_o(retired),
        .branch_count_o(branches), .mispredict_count_o(misses),
        .stall_count_o(stalls), .redirect_count_o(redirects)
    );

    string test_name;
    logic [31:0] halt_pc;
    int expected_retired;
    bit seen_halt;

    initial begin
        $dumpfile("fasttrack_pipeline.vcd");
        $dumpvars(0, tb_fasttrack_pipeline);
        if (!$value$plusargs("TEST=%s", test_name)) test_name = "loop";
        case (test_name)
            "loop": begin
                halt_pc = 32'h01000014;
                expected_retired = 93;
            end
            "alternating": begin
                halt_pc = 32'h0100001c;
                expected_retired = 291;
            end
            "biased": begin
                halt_pc = 32'h0100001c;
                expected_retired = 263;
            end
            "nested": begin
                halt_pc = 32'h01000020;
                expected_retired = 219;
            end
            "lesson02": begin
                halt_pc = 32'h0100000c;
                expected_retired = 4;
            end
            "lesson03": begin
                halt_pc = 32'h01000038;
                expected_retired = 19;
            end
            default: $fatal(1, "Unknown TEST=%s", test_name);
        endcase

        #12;
        reset = 0;
        seen_halt = 0;
        for (int i = 0; i < 1000; i++) begin
            @(negedge clk);
            if (retire_valid && retire_pc == halt_pc) begin
                seen_halt = 1;
                break;
            end
        end
        if (!seen_halt) $fatal(1, "TIMEOUT: halt not retired in 1000 cycles");

        case (test_name)
            "loop": begin
                if (dut.register_file1.x[5] !== 32'd0)
                    $fatal(1, "x5 counter incorrect");
                if (dut.register_file1.x[6] !== 32'd30)
                    $fatal(1, "x6 sum incorrect");
                if (branches !== 32'd30)
                    $fatal(1, "Expected 30 BNE outcomes, got %0d",branches);
            end
            "alternating": begin
                if (dut.register_file1.x[5] !== 32'd0 ||
                    dut.register_file1.x[6] !== 32'd32 || branches !== 32'd128)
                    $fatal(1,"Alternating branch kernel incorrect");
            end
            "biased": begin
                if (dut.register_file1.x[5] !== 32'd0 ||
                    dut.register_file1.x[6] !== 32'd4 || branches !== 32'd128)
                    $fatal(1,"Biased branch kernel incorrect");
            end
            "nested": begin
                if (dut.register_file1.x[8] !== 32'd0 ||
                    dut.register_file1.x[5] !== 32'd0 ||
                    dut.register_file1.x[6] !== 32'd64 || branches !== 32'd72)
                    $fatal(1,"Nested loop kernel incorrect");
            end
            "lesson02": begin
                if (dut.register_file1.x[5] !== 32'd12 ||
                    dut.register_file1.x[6] !== 32'd20 ||
                    dut.register_file1.x[7] !== 32'd32)
                    $fatal(1, "Forwarding/ALU result incorrect");
            end
            "lesson03": begin
                if (dut.register_file1.x[5] !== 32'd0 ||
                    dut.register_file1.x[6] !== 32'd6 ||
                    dut.register_file1.x[8] !== 32'd6 ||
                    dut.register_file1.x[9] !== 32'd1 ||
                    dut.register_file1.x[10] !== 32'h01000000 ||
                    dut.register_file1.x[11] !== 32'd7 ||
                    dut.register_file1.x[1] !== 32'h01000030 ||
                    dut.memory1.ram.main_memory[64] !== 32'd6)
                    $fatal(1, "Lesson03 registers, branch recovery or memory mismatch");
                if (branches !== 32'd4)
                    $fatal(1, "Expected 4 conditional branches");
                if (stalls < 1)
                    $fatal(1, "Expected load-use stall before BEQ");
            end
        endcase
        if (retired !== expected_retired)
            $fatal(1, "Retired %0d, expected %0d. Check squashing!",retired,expected_retired);

        $display("PASS: mode=%0d test=%s",MODE,test_name);
        $display("METRICS,mode=%0d,test=%s,cycles=%0d,retired=%0d,cpi=%f,branches=%0d,branch_misses=%0d,stalls=%0d,redirects=%0d",
            MODE,test_name,cycles,retired,real'(cycles)/real'(retired),
            branches, misses, stalls, redirects);
        $finish;
    end
endmodule
