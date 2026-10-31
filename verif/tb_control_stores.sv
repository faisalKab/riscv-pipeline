`timescale 1ns/1ps
`include "constants.svh"

module tb_control_stores;
    logic [31:0] insn_i;
    logic [6:0] opcode_i;
    logic [6:0] funct7_i;
    logic [2:0] funct3_i;

    logic pcsel_o, immsel_o, regwren_o;
    logic rs1sel_o, rs2sel_o;
    logic memren_o, memwren_o;
    logic [1:0] wbsel_o;
    logic [3:0] alusel_o;
    integer total = 0;

    control #(.DWIDTH(32)) dut (
        .insn_i(insn_i), .opcode_i(opcode_i),
        .funct7_i(funct7_i), .funct3_i(funct3_i),
        .pcsel_o(pcsel_o), .immsel_o(immsel_o),
        .regwren_o(regwren_o), .rs1sel_o(rs1sel_o),
        .rs2sel_o(rs2sel_o), .memren_o(memren_o),
        .memwren_o(memwren_o), .wbsel_o(wbsel_o),
        .alusel_o(alusel_o)
    );

    // Build S-type instruction: imm[11:5] | rs2=x5 | rs1=x6 |
    // funct3 | imm[4:0] | S_TYPE.  x6 is address base;
    // x5 contains the data to store.  There is NO rd field.
    task automatic check_store(
        input string label,
        input logic [11:0] imm12,
        input logic [2:0] f3
    );
        begin
            insn_i   = {imm12[11:5], 5'd5, 5'd6, f3, imm12[4:0], `S_TYPE};
            opcode_i = insn_i[6:0];
            funct3_i = insn_i[14:12];
            funct7_i = insn_i[31:25];
            #1;

            // WBSEL is intentionally not checked: stores do not write rd.
            // RS1SEL/RS2SEL will be verified after LH5 datapath wiring.
            if (alusel_o  !== `ALU_ADD ||
                regwren_o !== 1'b0 ||
                memren_o  !== 1'b0 ||
                memwren_o !== 1'b1 ||
                immsel_o  !== 1'b1 ||
                pcsel_o   !== 1'b0)
            begin
                $display("FAIL %-15s insn=%h", label, insn_i);
                $display(" ALU=%b (expected %b) RegWr=%b MemRd=%b MemWr=%b ImmSel=%b PcSel=%b",
                         alusel_o, `ALU_ADD, regwren_o, memren_o,
                         memwren_o, immsel_o, pcsel_o);
                $fatal(1, "S-type store control mismatch");
            end

            total = total + 1;
            $display("PASS %-15s insn=%h ALU=%b RegWr=%b MemWr=%b",
                     label, insn_i, alusel_o, regwren_o, memwren_o);
        end
    endtask

    initial begin
        $display("Testing LH4: S-type store control outputs...");
        check_store("sb +0",      12'h000, `F3_SB);
        check_store("sh +2",      12'h002, `F3_SH);
        check_store("sw +8",      12'h008, `F3_SW);
        check_store("sw -4",      12'hffc, `F3_SW);
        check_store("sb -1",      12'hfff, `F3_SB);
        check_store("sh -2048",   12'h800, `F3_SH);
        check_store("sw +2044",   12'h7fc, `F3_SW);
        check_store("sw +32",     12'h020, `F3_SW);
        $display("SUCCESS: All %0d LH4 S-type store control tests passed.", total);
        $finish;
    end
endmodule
