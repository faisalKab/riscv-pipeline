`timescale 1ns/1ps
`include "constants.svh"

module tb_control_loads;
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

    // Build a load instruction: imm[11:0] | rs1=x6 | funct3 | rd=x5 | opcode.
    // We test control outputs, not the actual memory read or sign extension.
    task automatic check_load(
        input string label,
        input logic [11:0] imm12,
        input logic [2:0] f3
    );
        begin
            insn_i   = {imm12, 5'd6, f3, 5'd5, `I_TYPE_L};
            opcode_i = insn_i[6:0];
            funct3_i = insn_i[14:12];
            funct7_i = insn_i[31:25];
            #1;

            if (alusel_o  !== `ALU_ADD ||
                wbsel_o   !== `WB_MEM ||
                regwren_o !== 1'b1 ||
                memren_o  !== 1'b1 ||
                memwren_o !== 1'b0 ||
                immsel_o  !== 1'b1 ||
                pcsel_o   !== 1'b0)
            begin
                $display("FAIL %-15s insn=%h", label, insn_i);
                $display(" ALU=%b expected=%b, WB=%b expected=%b",
                         alusel_o, `ALU_ADD, wbsel_o, `WB_MEM);
                $display(" RegWr=%b MemRd=%b MemWr=%b ImmSel=%b PcSel=%b",
                         regwren_o, memren_o, memwren_o, immsel_o, pcsel_o);
                $fatal(1, "Load control mismatch");
            end

            total = total + 1;
            $display("PASS %-15s insn=%h ALU=%b WB=%b MemRd=%b",
                     label, insn_i, alusel_o, wbsel_o, memren_o);
        end
    endtask

    initial begin
        $display("Testing LH4: I-type load control outputs...");
        check_load("lb +8",     12'h008, `F3_LB);
        check_load("lh +8",     12'h008, `F3_LH);
        check_load("lw +8",     12'h008, `F3_LW);
        check_load("lbu +8",    12'h008, `F3_LBU);
        check_load("lhu +8",    12'h008, `F3_LHU);
        check_load("lw -4",     12'hffc, `F3_LW);
        check_load("lb -2048",  12'h800, `F3_LB);
        check_load("lw +2044",  12'h7fc, `F3_LW);
        $display("SUCCESS: All %0d LH4 I-type load control tests passed.", total);
        $finish;
    end
endmodule
