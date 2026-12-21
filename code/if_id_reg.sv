`timescale 1ns/1ps
`include "constants.svh"

module if_id_reg (
    input logic clk,
    input logic rst,

    input logic [31:0] pc_i,
    input logic [31:0] insn_i,

    input logic en_i,
    input logic flush_i,

    output logic valid_o,
    output logic [31:0] pc_o,
    output logic [31:0] insn_o
);

    always_ff @(posedge clk) begin

        // 1. RESET
        if (rst) begin
            pc_o    <= 32'd0;
            insn_o  <= `NOP;
            valid_o <= 1'b0;
        end

        // 2. FLUSH
        else if (flush_i) begin
            pc_o    <= 32'd0;
            insn_o  <= `NOP;
            valid_o <= 1'b0;
        end

        // 3. NORMAL CAPTURE
        else if (en_i) begin
            pc_o    <= pc_i;
            insn_o  <= insn_i;
            valid_o <= 1'b1;     // this allows the pipeline to ignore the instructions that are valid=0 since its propogateing through (bubble)
        end

        // 4. STALL  -- this happens when en_i is 0
        // No assignments: retain previous values

    end

endmodule