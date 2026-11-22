`timescale 1ns/1ps
`include "constants.svh"

// Standalone memory subsystem diagnostic. Does not instantiate rv_core.
// Run with: vvp -n tb_memory_isolation.vvp +MEM_PATH=verif/stage1_smoke.hex
module tb_memory_isolation;
    logic clk = 1'b0;
    logic rst = 1'b1;
    always #5 clk = ~clk;

    logic [31:0] pc = 32'h01000000;
    logic [31:0] addr = 32'h01000100;
    logic [31:0] data_in = 32'd32;
    logic [31:0] insn_out, data_out;
    logic [2:0] funct3 = `F3_SW;
    logic memren = 1'b0;
    logic memwren = 1'b0;
    logic insnen = 1'b1;

    memory dut (
        .clk(clk), .rst(rst), .pc_i(pc), .addr_i(addr),
        .data_i(data_in), .funct3_i(funct3),
        .memren_i(memren), .memwren_i(memwren),
        .insnen_i(insnen), .insn_o(insn_out), .data_o(data_out)
    );

    initial begin
        #12;
        rst = 1'b0;
        #1;
        $display("A t=%0t: reset released; instruction=%08h", $time, insn_out);

        // Write 32 to 0x01000100 (word index 64).
        memwren = 1'b1;
        @(posedge clk);
        #1;
        memwren = 1'b0;
        $display("B t=%0t: store finished; raw memory[64]=%08h",
                 $time, dut.ram.main_memory[64]);
        if (dut.ram.main_memory[64] !== 32'd32)
            $fatal(1, "Store did not write 32 to RAM");

        // The operation that freezes the integrated smoke test.
        #1;
        funct3 = `F3_LW;
        memren = 1'b1;
        $display("C t=%0t: load requested", $time);
        #2;
        $display("D t=%0t: load returned data=%08h", $time, data_out);
        if (data_out !== 32'd32)
            $fatal(1, "Expected loaded word 32, got %08h", data_out);

        $display("SUCCESS: Standalone memory store/load passed.");
        $finish;
    end
endmodule
