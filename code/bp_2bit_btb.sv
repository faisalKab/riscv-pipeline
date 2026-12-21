`timescale 1ns/1ps

// Standalone 16-entry, direct-mapped branch-direction and target predictor.
// The interface is deliberately independent of rv_core for initial verification.
// Prediction: combinational lookup. Training: one resolved branch per clock edge.
module bp_2bit_btb (
    input  logic        clk,
    input  logic        rst,
    input  logic [31:0] lookup_pc,
    input  logic        update_valid,   //from EX - idex.valid && idex.opcode == `B_TYPE; - Enable predictor training.
    input  logic [31:0] update_pc,      //from EX - idex.pc;                - Which branch just executed?
    input  logic        update_taken,   //from EX - ex_branch_taken;        - Was it actually taken?
    input  logic [31:0] update_target,  //from EX - ex_result;              - What is its calculated destination?
    output logic        predict_taken,
    output logic [31:0] predict_next_pc,
    output logic [31:0] predict_target,
    output logic        lookup_hit
);
    // Index PC[5:2] selects one of 16 entries; tag avoids false PC matches.
    logic        entry_valid   [0:15];
    logic [25:0] entry_tag     [0:15];
    logic [31:0] entry_target  [0:15];
    logic [1:0]  entry_counter [0:15];

    wire [3:0] lookup_idx  = lookup_pc[5:2];  //index for the table entries - is part of the table visually. Use PC bits [5:2] to select one of 16 predictor entries.
    wire [3:0] update_idx  = update_pc[5:2];  //the "update" stuff is from execute for writing purpose. Do not confuse with lookup_pc which is from fetch!
    wire [25:0] update_tag = update_pc[31:6];
    wire update_hit        = entry_valid[update_idx] && entry_tag[update_idx] == update_tag;  // Check whether the selected row already belongs to the branch currently resolving in EX.

    always_comb begin
        lookup_hit      = entry_valid[lookup_idx] && (entry_tag[lookup_idx] == lookup_pc[31:6]);  // Check whether the selected row is valid and belongs to the current Fetch PC.
        predict_taken   = lookup_hit && entry_counter[lookup_idx][1];  // // Only predict taken if the entry belongs to this PC and the counter is weakly or strongly taken.
        predict_target  = entry_target[lookup_idx];  // Read the saved branch destination.
        predict_next_pc = predict_taken ? entry_target[lookup_idx] : lookup_pc + 32'd4;   // Select between the saved target and sequential PC+4.
    end

    always_ff @(posedge clk) begin
        if (rst) begin  // initializer...
            for (int i = 0; i < 16; i++) begin
                entry_valid[i]   <= 1'b0;
                entry_tag[i]     <= '0;
                entry_target[i]  <= '0;
                entry_counter[i] <= 2'b01; // Weakly not taken - as default.
            end
        end 
        else if (update_valid) begin  //update table entry logic here...
            entry_valid[update_idx]  <= 1'b1;  //update this entry to valid because a write is going to happen. A new one or an update entry. 
            entry_tag[update_idx]    <= update_tag;  //then update the tag...
            entry_target[update_idx] <= update_target;  //update the target...
            // { Logic Block for updating the two bit predictor...............
                if (!update_hit) begin  // If no matching entry exists, allocate or replace the selected row and initialize its counter using the actual branch outcome.
                    // Allocate weak-not-taken (01), then apply this outcome.
                    entry_counter[update_idx] <= update_taken ? 2'b10 : 2'b00;  //this is for a B-type instruction that is not in the table. 
                end 
                else begin
                    case (entry_counter[update_idx])  // if it is in the table.... its like how i learned the 2 bit state machine ...
                        2'b00: entry_counter[update_idx] <= update_taken ? 2'b01 : 2'b00;
                        2'b01: entry_counter[update_idx] <= update_taken ? 2'b10 : 2'b00;
                        2'b10: entry_counter[update_idx] <= update_taken ? 2'b11 : 2'b01;
                        2'b11: entry_counter[update_idx] <= update_taken ? 2'b11 : 2'b10;
                    endcase
                end
            //................Logic Block for updating the two bit predictor}
        end
    end
endmodule
