`timescale 1ns/1ps

// Teaching prototype: 16 perceptrons, 8 bits of global outcome history,
// 9 signed 8-bit weights per perceptron (bias + 8 history weights).
// Prediction is combinational. Train on one resolved conditional branch at a time.
// NOT yet integrated in rv_core or a speculative in-flight pipeline.
// To pipeline: carry predict_history / prediction along with each branch to EX,
// train once for a valid resolved branch, and add target prediction + recovery.
module bp_perceptron (
    input  logic clk,
    input  logic rst,
    input  logic [31:0] lookup_pc,
    output logic predict_taken,
    output logic lookup_hit,
    output logic signed [31:0] predict_score,
    output logic [7:0] predict_history,
    input  logic update_valid,
    input  logic [31:0] update_pc,
    input  logic [7:0] update_history,
    input  logic update_taken
);
    localparam integer HISTORY = 8;
    localparam integer THRESHOLD = 29; // floor(1.93 * 8 + 14)
    logic entry_valid [0:15];
    logic [25:0] entry_tag [0:15];
    logic signed [7:0] weights [0:15][0:HISTORY];
    logic [7:0] ghr;
    wire [3:0] lookup_idx = lookup_pc[5:2];
    wire [3:0] update_idx = update_pc[5:2];
    wire update_hit = entry_valid[update_idx] &&
                      entry_tag[update_idx] == update_pc[31:6];

    logic signed [31:0] update_score;
    logic update_predicted_taken;
    logic should_train;

    assign predict_history = ghr;

    always_comb begin
        lookup_hit = entry_valid[lookup_idx] &&
                     entry_tag[lookup_idx] == lookup_pc[31:6];
        predict_score = 32'sd0;
        if (lookup_hit) begin
            predict_score = $signed(weights[lookup_idx][0]);
            for (int j = 0; j < HISTORY; j++) begin
                if (ghr[j])
                    predict_score = predict_score + $signed(weights[lookup_idx][j+1]);
                else
                    predict_score = predict_score - $signed(weights[lookup_idx][j+1]);
            end
        end
        // Cold miss: conservative not taken; zero score is also not taken.
        predict_taken = lookup_hit && (predict_score > 0);
    end

    always_comb begin
        update_score = 32'sd0;
        if (update_hit) begin
            update_score = $signed(weights[update_idx][0]);
            for (int j = 0; j < HISTORY; j++) begin
                if (update_history[j])
                    update_score = update_score + $signed(weights[update_idx][j+1]);
                else
                    update_score = update_score - $signed(weights[update_idx][j+1]);
            end
        end
        update_predicted_taken = update_hit && (update_score > 0);
        should_train = !update_hit ||
                       (update_predicted_taken != update_taken) ||
                       (update_score >= -THRESHOLD && update_score <= THRESHOLD);
    end

    function automatic logic signed [7:0] sat_add(
        input logic signed [7:0] old_weight,
        input integer increment
    );
        integer result;
        result = $signed(old_weight) + increment;
        if (result > 127) result = 127;
        if (result < -127) result = -127;
        sat_add = result[7:0];
    endfunction

    always_ff @(posedge clk) begin
        if (rst) begin
            ghr <= '0;
            for (int i = 0; i < 16; i++) begin
                entry_valid[i] <= 1'b0;
                entry_tag[i] <= '0;
                for (int j = 0; j <= HISTORY; j++)
                    weights[i][j] <= 8'sd0;
            end
        end else if (update_valid) begin
            entry_valid[update_idx] <= 1'b1;
            entry_tag[update_idx] <= update_pc[31:6];
            if (should_train) begin
                weights[update_idx][0] <= sat_add(
                    update_hit ? weights[update_idx][0] : 8'sd0,
                    update_taken ? 1 : -1
                );
                for (int j = 0; j < HISTORY; j++) begin
                    weights[update_idx][j+1] <= sat_add(
                        update_hit ? weights[update_idx][j+1] : 8'sd0,
                        (update_taken == update_history[j]) ? 1 : -1
                    );
                end
            end else if (!update_hit) begin
                // Unreachable given should_train definition; clarity only.
                for (int j = 0; j <= HISTORY; j++) weights[update_idx][j] <= 8'sd0;
            end
            ghr <= {ghr[6:0], update_taken};
        end
    end
endmodule
