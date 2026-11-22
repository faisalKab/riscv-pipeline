`timescale 1ns/1ps

// Stage 1 integration smoke test for the single-cycle RV32I processor.
// Run from repository root with +MEM_PATH=verif/stage1_smoke.hex
module tb_stage1_smoke;
    logic clk = 1'b0;
    logic reset = 1'b1;
    logic busy;
    integer failed = 0;
    integer cycle = 0;

    always #5 clk = ~clk;

    rv_core dut (
        .clk(clk),
        .reset(reset),
        .busy(busy)
    );

    task automatic check_word(
        input string label,
        input logic [31:0] actual,
        input logic [31:0] expected
    );
        begin
            if (actual !== expected) begin
                $display("FAIL %-20s actual=%08h expected=%08h", label, actual, expected);
                failed = failed + 1;
            end else begin
                $display("PASS %-20s value=%08h", label, actual);
            end
        end
    endtask

    // TEMPORARY DEBUGGING ONLY
    // Disable data-memory reads without removing LW instructions
    initial begin
        #1;
        force dut.memory1.memren_i = 1'b0;
    end

    initial begin
        // Hold reset across one positive edge so register file and PC reset.
        reset = 1'b1;
        #12;
        reset = 1'b0;

        // Show PC progression and enough cycles to enter the end loop.
        $display("\nStage 1 program trace (PC after each clock edge):");
        repeat (16) begin
            @(negedge clk);
            cycle = cycle + 1;
            $display("cycle=%0d PC=%08h insn=%08h x7=%08h x8=%08h x9=%08h",
                     cycle, dut.pc, dut.f_insn,
                     dut.register_file1.x[7],
                     dut.register_file1.x[8],
                     dut.register_file1.x[9]);
        end

        $display("\nStage 1 final checks:");
        check_word("x0 constant zero", dut.register_file1.x[0],  32'd0);
        check_word("x5 addi",         dut.register_file1.x[5],  32'd12);
        check_word("x6 addi",         dut.register_file1.x[6],  32'd20);
        check_word("x7 add",          dut.register_file1.x[7],  32'd32);
        check_word("x8 load",         dut.register_file1.x[8],  32'd32);
        check_word("x9 skipped insns",dut.register_file1.x[9],  32'd1);
        check_word("x10 LUI base",    dut.register_file1.x[10], 32'h0100_0000);
        check_word("x11 after JAL",   dut.register_file1.x[11], 32'd7);
        check_word("x1 JAL return",   dut.register_file1.x[1],  32'h0100_0028);
        check_word("stored RAM word", dut.memory1.ram.main_memory[64], 32'd32);
        check_word("loop PC",         dut.pc,                 32'h0100_0030);

        if (failed == 0)
            $display("\nSUCCESS: Stage 1 integration smoke test passed (11 checks).");
        else
            $fatal(1, "FAILED: %0d Stage 1 integration checks", failed);
        $finish;
    end
endmodule
