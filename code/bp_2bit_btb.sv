`timescale 1ns/1ps

// Standalone 16-entry, direct-mapped branch-direction and target predictor.
// The interface is deliberately independent of rv_core for initial verification.
// Prediction: combinational lookup. Training: one resolved branch per clock edge.
module bp_2bit_btb (
    input  logic        clk,
    input  logic        rst,
    input  logic [31:0] lookup_pc,
    output logic        predict_taken,
    output logic [31:0] predict_next_pc,
    output logic [31:0] predict_target,
    output logic        lookup_hit,
    input  logic        update_valid,
    input  logic [31:0] update_pc,
    input  logic        update_taken,
    input  logic [31:0] update_target
);
    // Index PC[5:2] selects one of 16 entries; tag avoids false PC matches.
    logic        entry_valid [0:15];
    logic [25:0] entry_tag [0:15];
    logic [31:0] entry_target [0:15];
    logic [1:0]  entry_counter [0:15];

    wire [3:0] lookup_idx = lookup_pc[5:2];
    wire [3:0] update_idx = update_pc[5:2];
    wire [25:0] update_tag = update_pc[31:6];
    wire update_hit = entry_valid[update_idx] &&
                      entry_tag[update_idx] == update_tag;

    always_comb begin
        lookup_hit = entry_valid[lookup_idx] &&
                     entry_tag[lookup_idx] == lookup_pc[31:6];
        predict_taken = lookup_hit && entry_counter[lookup_idx][1];
        predict_target = entry_target[lookup_idx];
        predict_next_pc = predict_taken
                        ? entry_target[lookup_idx]
                        : lookup_pc + 32'd4;
    end

    always_ff @(posedge clk) begin
        if (rst) begin
            for (int i = 0; i < 16; i++) begin
                entry_valid[i]   <= 1'b0;
                entry_tag[i]     <= '0;
                entry_target[i]  <= '0;
                entry_counter[i] <= 2'b01; // Weakly not taken.
            end
        end else if (update_valid) begin
            entry_valid[update_idx]  <= 1'b1;
            entry_tag[update_idx]    <= update_tag;
            entry_target[update_idx] <= update_target;
            if (!update_hit) begin
                // Allocate weak-not-taken (01), then apply this outcome.
                entry_counter[update_idx] <= update_taken ? 2'b10 : 2'b00;
            end else begin
                case (entry_counter[update_idx])
                    2'b00: entry_counter[update_idx] <= update_taken ? 2'b01 : 2'b00;
                    2'b01: entry_counter[update_idx] <= update_taken ? 2'b10 : 2'b00;
                    2'b10: entry_counter[update_idx] <= update_taken ? 2'b11 : 2'b01;
                    2'b11: entry_counter[update_idx] <= update_taken ? 2'b11 : 2'b10;
                endcase
            end
        end
    end
endmodule
