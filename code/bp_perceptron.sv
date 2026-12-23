`timescale 1ns/1ps

// Teaching prototype: 16 perceptrons, 8 bits of global outcome history,
// 9 signed 8-bit weights per perceptron (bias + 8 history weights).
// Prediction is combinational. Train on one resolved conditional branch at a time.
// Integrated in rv_pipeline_core: direction prediction in IF, training from EX.
// Carry the prediction-time history to EX; the core handles BTB targets and redirect.
// The GHR tracks resolved outcomes only (no speculative history updates).
module bp_perceptron (
    input  logic clk,
    input  logic rst,
    input  logic [31:0] lookup_pc,
    input  logic update_valid,      //idex.valid && idex.opcode == `B_TYPE;
    input  logic [31:0] update_pc,
    input  logic [7:0] update_history,  // saved GHR returned from EX
    input  logic update_taken,
    output logic predict_taken,
    output logic lookup_hit,
    output logic signed [31:0] predict_score,
    output logic [7:0] predict_history  // current GHR snapshot to carry through IF/ID and ID/EX
);
    localparam integer HISTORY = 8;
    localparam integer THRESHOLD = 29; // floor(1.93 * 8 + 14)
    logic entry_valid [0:15];
    logic [25:0] entry_tag [0:15];
    logic signed [7:0] weights [0:15][0:HISTORY];
    logic [7:0] ghr;    // Global History Register: Stores the last 8 resolved conditional branch outcomes. Bit 0 holds the newest outcome. 1 = taken, 0 = not taken.
    wire [3:0] lookup_idx = lookup_pc[5:2];
    wire [3:0] update_idx = update_pc[5:2];
    wire update_hit = entry_valid[update_idx] && entry_tag[update_idx] == update_pc[31:6];

    logic signed [31:0] update_score;
    logic update_predicted_taken;
    logic should_train;

    assign predict_history = ghr;  // Export current GHR; its saved snapshot returns as update_history for training. 

    // 1. READ: predict direction for the current Fetch PC using current GHR and stored weights.
    always_comb begin
        lookup_hit = entry_valid[lookup_idx] && entry_tag[lookup_idx] == lookup_pc[31:6];
        predict_score = 32'sd0;
        if (lookup_hit) begin
            predict_score = $signed(weights[lookup_idx][0]); // Start the weighted sum with the bias.
            for (int j = 0; j < HISTORY; j++) begin
                if (ghr[j])
                    predict_score = predict_score + $signed(weights[lookup_idx][j+1]);
                else
                    predict_score = predict_score - $signed(weights[lookup_idx][j+1]);
            end
        end
        // Lookup miss (invalid entry or mismatched tag) and zero score both predict not taken.
        predict_taken = lookup_hit && (predict_score > 0);  // Combinational direction for current Fetch PC; core also needs a BTB hit for a taken target.
    end

    // 2. TRAINING DECISION: recompute score using saved history and current weights; no table writes here.
    // calculating a score for the branch that is currently resolving in EX, using its saved history and the currently stored weights.
    always_comb begin
        update_score = 32'sd0;  // this was never sent or received.
        if (update_hit) begin
            update_score = $signed(weights[update_idx][0]);   // Start with the bias of the resolving branch.
            for (int j = 0; j < HISTORY; j++) begin
<<<<<<< HEAD
                if (update_history[j])  // Use the saved prediction-time GHR returned from EX, NOT the current global GHR. Recompute with the currently stored weights. 
=======
                if (update_history[j])  // 
>>>>>>> aa73648 (Final for Presentation)
                    update_score = update_score + $signed(weights[update_idx][j+1]);
                else
                    update_score = update_score - $signed(weights[update_idx][j+1]);
            end
        end
<<<<<<< HEAD
        update_predicted_taken = update_hit && (update_score > 0);   
        should_train = !update_hit ||  //no_entry 
                       (update_predicted_taken != update_taken) ||  // wrong recomputed direction
                       (update_score >= -THRESHOLD && update_score <= THRESHOLD);  // low confidence: absolute score <= THRESHOLD
=======
        update_predicted_taken = update_hit && (update_score > 0);    //update_predicted_taken & update_score is the only one used inside this module unlike the other update_x
        should_train = !update_hit ||  //no_entry will always train regardless of update score or misprediction
                       (update_predicted_taken != update_taken) ||  //wrong_prediction (only if there is an entry)
                       (update_score >= -THRESHOLD && update_score <= THRESHOLD);  //low confidence (only if there is an entry)- absolute value function for system verilog
>>>>>>> aa73648 (Final for Presentation)
    end

    // Helper: add/subtract and clamp each signed weight to [-127, 127]. so we dont overflow and cant wrong reading. thats it. its an added and it checks as well.
    function automatic logic signed [7:0] sat_add(
        input logic signed [7:0] old_weight,
        input integer increment
    );
        integer result;    //result is an integer, which is 32 bits. It can represent 128 without overflowing. thats why we [7:0] to send it back
        result = $signed(old_weight) + increment;
        if (result > 127) result = 127;
        if (result < -127) result = -127;
        sat_add = result[7:0];   //We perform the arithmetic using a wider variable, check the limits, and only then reduce it back to eight bits.
    endfunction

    // 3. WRITE: reset, allocate or train entries, and shift GHR on valid branch resolution.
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
            entry_tag[update_idx] <= update_pc[31:6];    // On a valid resolution, rewrite the tag even on a hit (same tag).
            if (should_train) begin   // Train bias and all history weights only when enabled.
                weights[update_idx][0] <= sat_add(
                    update_hit ? weights[update_idx][0] : 8'sd0,  //If update_hit = 0, we start from zero rather than using any previously stored weight.
                    update_taken ? 1 : -1
                );
                for (int j = 0; j < HISTORY; j++) begin   // Train each weight using its corresponding saved history bit.
                    weights[update_idx][j+1] <= sat_add(
                        update_hit ? weights[update_idx][j+1] : 8'sd0,  //if update_hit = 0, we start from zero rather than using any previously stored weight.
                        (update_taken == update_history[j]) ? 1 : -1    //add one or minus one - depends on if GHR from ex (update_history) matches update_taken
                    );
                end
            end else if (!update_hit) begin  //(!should_train) [if update_hit is 0, should_train is alwsays 1. and if should_train is 1, this can never be reached]
                // Unreachable given should_train definition; clarity only.
                for (int j = 0; j <= HISTORY; j++) weights[update_idx][j] <= 8'sd0; 
            end
        
            ghr <= {ghr[6:0], update_taken}; // Shift out the oldest branch outcome and insert the newest actual outcome received from EX.
        end
    end
endmodule
