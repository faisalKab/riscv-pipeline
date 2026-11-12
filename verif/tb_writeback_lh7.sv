`timescale 1ns/1ps
`include "constants.svh"

// LH7 standalone testbench: tests the combinational writeback MUX.
// It deliberately does not test register write enable; that belongs to register_file.
module tb_writeback_lh7;
    logic [31:0] pc_i;
    logic [31:0] alu_res_i;
    logic [31:0] memory_data_i;
    logic [31:0] imm_i;
    logic [1:0] wbsel_i;
    logic [31:0] writeback_data_o;
    integer tests = 0;
    integer failed = 0;

    writeback dut (
        .pc_i(pc_i),
        .alu_res_i(alu_res_i),
        .memory_data_i(memory_data_i),
        .wbsel_i(wbsel_i),
        .imm_i(imm_i),
        .writeback_data_o(writeback_data_o)
    );

    task automatic check(
        input string test_name,
        input logic [1:0] selection,
        input logic [31:0] pc,
        input logic [31:0] alu_result,
        input logic [31:0] memory_value,
        input logic [31:0] immediate,
        input logic [31:0] expected
    );
        begin
            wbsel_i = selection;
            pc_i = pc;
            alu_res_i = alu_result;
            memory_data_i = memory_value;
            imm_i = immediate;
            #2;
            tests = tests + 1;
            if (writeback_data_o !== expected) begin
                failed = failed + 1;
                $display("FAIL %-33s got=%h expected=%h",
                         test_name, writeback_data_o, expected);
            end else begin
                $display("PASS %-33s value=%h", test_name, writeback_data_o);
            end
        end
    endtask

    initial begin
        pc_i = 0;
        alu_res_i = 0;
        memory_data_i = 0;
        imm_i = 0;
        wbsel_i = `WB_ALU;

        check("ADD: choose ALU",          `WB_ALU, 32'h1000, 32'd20, 32'd75, 32'h12345000, 32'd20);
        check("ADDI: choose ALU",         `WB_ALU, 32'h1000, 32'd22, 32'd75, 32'h12345000, 32'd22);
        check("AUIPC: choose ALU",        `WB_ALU, 32'h1000, 32'h12346000, 32'd75, 32'h12345000, 32'h12346000);
        check("LW: choose memory",        `WB_MEM, 32'h1000, 32'h2008, 32'd75, 32'h12345000, 32'd75);
        check("LB signed: memory output", `WB_MEM, 32'h1000, 32'h2008, 32'hFFFFFF80, 0, 32'hFFFFFF80);
        check("JAL: choose PC+4",         `WB_PC4, 32'h1000, 32'h1020, 32'd75, 32'h20, 32'h1004);
        check("JALR: choose PC+4",        `WB_PC4, 32'h1000, 32'h2008, 32'd75, 32'h09, 32'h1004);
        check("PC+4 wraps 32 bits",      `WB_PC4, 32'hFFFFFFFC, 32'h2222, 32'd75, 32'h20, 32'h0);
        check("LUI: choose upper imm",    `WB_IMM, 32'h1000, 32'h2222, 32'd75, 32'h12345000, 32'h12345000);
        check("Negative immediate bits", `WB_IMM, 32'h1000, 32'h2222, 32'd75, 32'hFFFFF000, 32'hFFFFF000);
        check("Memory data changes",     `WB_MEM, 32'h1000, 32'h2222, 32'hA5A5A5A5, 32'h3, 32'hA5A5A5A5);
        check("Switch back to ALU",      `WB_ALU, 32'h2000, 32'hDEADBEEF, 32'hA5A5A5A5, 32'h3, 32'hDEADBEEF);
        check("Zero ALU result",         `WB_ALU, 32'h2000, 32'h0, 32'hA5A5A5A5, 32'h3, 32'h0);
        check("Zero memory data",        `WB_MEM, 32'h2000, 32'hDEADBEEF, 32'h0, 32'h3, 32'h0);
        check("Zero immediate",          `WB_IMM, 32'h2000, 32'hDEADBEEF, 32'hA5A5A5A5, 32'h0, 32'h0);

        $display("\nLH7 writeback: %0d tests, %0d failed", tests, failed);
        if (failed == 0)
            $display("SUCCESS: All %0d LH7 writeback tests passed.", tests);
        else
            $fatal(1, "FAILED: %0d LH7 writeback tests.", failed);
        $finish;
    end
endmodule
