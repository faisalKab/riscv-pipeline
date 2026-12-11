`timescale 1ns/1ps

// EECS4201 lesson 3: Observe one completed instruction per row.
// This monitor is for the current SINGLE-CYCLE CPU. In a pipeline,
// the monitor must use a retirement/commit signal instead.
module tb_lesson03_trace;
    logic clk = 0;
    logic reset = 1;

    always #5 clk = ~clk; // 10 ns period in simulation

    rv_core dut (
        .clk(clk),
        .reset(reset),
        .busy()
    );

    // These snapshots belong to the instruction BEFORE the clock edge.
    logic [31:0] old_pc, old_insn, old_wb, old_addr, old_store_data;
    logic [31:0] predicted_next_pc;
    logic [4:0] old_rd;
    logic old_regwrite, old_memread, old_memwrite, old_redirect;

    wire [31:0] watch_actual_next_pc = dut.jump_branch ? dut.f_pc : dut.f_pc + 32'd4;

    // The 'monitor' is reusable: it reports what the actual hardware did.
    task automatic print_completed_instruction(input int cycle_number);
            string effect;

            effect = "-";

            if (old_memwrite)
                effect = $sformatf("STORE [%08h] = %08h",
                                old_addr, old_store_data);

            else if (old_memread)
                effect = $sformatf("LOAD x%0d = %08h",
                                old_rd, old_wb);

            else if (old_insn[6:0] == 7'b1100011)
                effect = old_redirect ? "BR TAKEN" : "BR NOT TAKEN";

            else if (old_redirect)
                effect = "JUMP";

            else if (old_regwrite && old_rd != 0)
                effect = $sformatf("x%0d = %08h", old_rd, old_wb);

            $display("%02d | %08h | %08h | %08h | %s",
                    cycle_number, old_pc, old_insn, dut.pc, effect);

        // Next-PC correctness is checked on each instruction.
        if (dut.pc !== predicted_next_pc)
            $fatal(1, "Wrong next PC after %08h: got %08h, expected %08h",
                   old_pc, dut.pc, predicted_next_pc);

        // This verifies that a requested register write was actually recorded.
        if (old_regwrite && old_rd != 0 &&
            dut.register_file1.x[old_rd] !== old_wb)
            $fatal(1, "Register x%0d did not capture writeback", old_rd);
    endtask

    // This is a separate CHECKER. Unlike the monitor, it knows what
    // our specific assembly program is supposed to accomplish.
    task automatic check_final(input string name,
                               input logic [31:0] actual,
                               input logic [31:0] expected);
        if (actual !== expected)
            $fatal(1, "FAIL %-16s got=%08h expected=%08h", name, actual, expected);
        else
            $display("PASS %-16s = %08h", name, actual);
    endtask

    initial begin
        $dumpfile("lesson03_trace.vcd");
        $dumpvars(0, tb_lesson03_trace);

        #12;
        reset = 0;
        #1; // Let the combinational datapath settle with reset released.

        $display("\nCYCLE  EXECUTED-PC  INSTRUCTION  PC-AFTER  PC-CHANGE");
        $display("----------------------------------------------------");

        // Executed instruction count for THIS known 3+2+1 loop program:
        // two setup instructions, nine loop instructions, then eight more.
        for (int cycle = 1; cycle <= 19; cycle++) begin
            // Sample BEFORE the next rising edge: this is the instruction
            // currently being executed by our single-cycle processor.
            old_pc         = dut.pc;
            old_insn       = dut.f_insn;
            old_rd         = dut.d_rd;
            old_wb         = dut.wb_data;
            old_addr       = dut.e_res;
            old_store_data = dut.mem_data;
            old_regwrite   = dut.c_regwren;
            old_memread    = dut.c_memren;
            old_memwrite   = dut.c_memwren;
            old_redirect   = dut.jump_branch;
            predicted_next_pc = dut.jump_branch ? dut.e_res : dut.pc + 32'd4;

            // The next rising edge executes and commits the sampled instruction.
            // By the following falling edge, register and PC updates have settled.
            @(negedge clk);
            print_completed_instruction(cycle);
        end

        $display("\nFINAL STATE CHECKS");
        check_final("x5 counter", dut.register_file1.x[5],  32'd0);
        check_final("x6 sum",     dut.register_file1.x[6],  32'd6);
        check_final("x8 loaded",  dut.register_file1.x[8],  32'd6);
        check_final("x9 status",  dut.register_file1.x[9],  32'd1);
        check_final("x10 base",   dut.register_file1.x[10], 32'h01000000);
        check_final("x11 final",  dut.register_file1.x[11], 32'd7);
        check_final("x1 return",  dut.register_file1.x[1],  32'h01000030);
        check_final("RAM[64]",    dut.memory1.ram.main_memory[64], 32'd6);
        check_final("final PC",   dut.pc, 32'h01000038);
        $display("\nSUCCESS: Lesson 3 trace and final checks passed.");
        $finish;
    end
endmodule
