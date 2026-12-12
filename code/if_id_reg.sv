`timescale 1ns/1ps

module if_id_reg (
    input  logic clk,
    input  logic rst,

    input  logic [31:0] pc_i,
    input  logic [31:0] insn_i,

    output logic [31:0] pc_o,
    output logic [31:0] insn_o
);

    always_ff @(posedge clk) begin

        if (rst) begin
            pc_o   <= 32'd0;
            insn_o <= 32'h00000013; //machine encoding of addi x0, x0, 0, the standard RISC-V NOP instruction.
        end

        else begin
            // Save incoming PC into pc_o
            pc_o <= pc_i;

            // Save incoming instruction into insn_o
            insn_o <= insn_i;
        end

    end

endmodule