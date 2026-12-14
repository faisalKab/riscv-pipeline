
`timescale 1ns/1ps

module tb_fetch_ifid;

    logic clk = 0;
    logic rst = 1;
    logic en = 1;
    logic flush = 0;
    logic redirect = 0;

    logic [31:0] redirect_target = 32'h01000000;

    wire [31:0] fetch_pc;
    logic [31:0] fetched_insn;

    wire [31:0] ifid_pc;
    wire [31:0] ifid_insn;
    wire ifid_valid;

    always #5 clk = ~clk;

    // FETCH
    fetch fetch1 (
        .clk(clk),
        .rst(rst),
        .next_pc_i(redirect ? redirect_target : fetch_pc),
        .pc_en_i(en),
        .jump_branch_i(redirect),
        .pc_o(fetch_pc),
        .insn_o()
    );

    // Tiny instruction memory for this experiment
    always_comb begin
        case (fetch_pc)
            32'h01000000: fetched_insn = 32'h00c00293;
            32'h01000004: fetched_insn = 32'h01400313;
            32'h01000008: fetched_insn = 32'h006283b3;
            default:      fetched_insn = 32'h00000013;
        endcase
    end

    // IF/ID PIPELINE REGISTER
    if_id_reg ifid1 (
        .clk(clk),
        .rst(rst),
        .pc_i(fetch_pc),
        .insn_i(fetched_insn),
        .en_i(en),
        .flush_i(flush),
        .pc_o(ifid_pc),
        .insn_o(ifid_insn),
        .valid_o(ifid_valid)
    );

    initial begin
        $dumpfile("fetch_ifid.vcd");
        $dumpvars(0, tb_fetch_ifid);

        // Reset across first rising edge
        @(negedge clk); // 10 ns
        rst = 0;

        @(posedge clk); #1; // 15 ns
        if (ifid_pc !== 32'h01000000 ||
            fetch_pc !== 32'h01000004)
            $fatal(1, "First capture failed");
        $display("PASS: First instruction");

        @(posedge clk); #1; // 25 ns
        if (ifid_pc !== 32'h01000004 ||
            fetch_pc !== 32'h01000008)
            $fatal(1, "Second capture failed");
        $display("PASS: Second instruction");

        // STALL BOTH FETCH AND IF/ID
        @(negedge clk); // 30 ns
        en = 0;

        @(posedge clk); #1; // 35 ns
        if (ifid_pc !== 32'h01000004 ||
            fetch_pc !== 32'h01000008)
            $fatal(1, "Stall failed");
        $display("PASS: Fetch and IF/ID both stalled");

        // Resume
        @(negedge clk); // 40 ns
        en = 1;

        @(posedge clk); #1; // 45 ns
        if (ifid_pc !== 32'h01000008 ||
            fetch_pc !== 32'h0100000c)
            $fatal(1, "Resume failed");
        $display("PASS: Third instruction captured");

        // SIMULATE A BRANCH REDIRECT + FLUSH
        @(negedge clk); // 50 ns
        redirect = 1;
        flush = 1;

        @(posedge clk); #1; // 55 ns
        if (ifid_valid !== 0 ||
            ifid_pc !== 0 ||
            fetch_pc !== 32'h01000000)
            $fatal(1, "Redirect and flush failed");
        $display("PASS: Wrong-path instruction flushed");

        // Fetch correct-path instruction again
        @(negedge clk); // 60 ns
        redirect = 0;
        flush = 0;

        @(posedge clk); #1; // 65 ns
        if (ifid_pc !== 32'h01000000 ||
            ifid_insn !== 32'h00c00293 ||
            ifid_valid !== 1)
            $fatal(1, "Correct-path recovery failed");

        $display("PASS: Correct-path instruction captured");
        $display("SUCCESS: Fetch + IF/ID integration passed");

        $finish;
    end

endmodule
