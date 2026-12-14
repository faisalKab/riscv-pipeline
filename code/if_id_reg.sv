`timescale 1ns/1ps

module if_id_reg (
    input  logic clk,
    input  logic rst,
    input  logic [31:0] pc_i,
    input  logic [31:0] insn_i,
    input logic en_i,
    input logic flush_i,

    output logic valid_o,
    output logic [31:0] pc_o,
    output logic [31:0] insn_o
);

    always_ff @(posedge clk) begin

        if (rst) begin
            pc_o <= 32'h01000000;
            insn_o <= `NOP;
            valid_o <= 1'b0;
        end

        else if (flush_i) begin
            insn_o <= ;
        end

        else if (en_i) begin
            pc_o <= 32'h01000000;
            insn_o <= insn_i;
            valid_o <= 1'b1;            
            
        end
        // Otherwise, hold existing state
    end

endmodule