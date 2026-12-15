// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_fasttrack_pipeline__Syms.h"


VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_init_sub__TOP____024unit__0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_init_sub__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_init_sub__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("$unit", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_fasttrack_pipeline___024root__trace_init_sub__TOP____024unit__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("tb_fasttrack_pipeline", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+146,0,"MODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"retire_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+14,0,"retire_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+16,0,"retired",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"branches",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,0,"misses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"stalls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"redirects",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"halt_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"expected_retired",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+4,0,"seen_halt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+146,0,"PREDICTOR_MODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+13,0,"retire_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+14,0,"retire_pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"cycle_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+16,0,"retired_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+17,0,"branch_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,0,"mispredict_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"stall_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"redirect_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+147,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"fetch_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"fetched_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"predicted_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+148,0,"fetch_history",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+21,0,"branch_update",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+22,0,"branch_update_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"branch_update_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+24,0,"branch_update_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+25,0,"branch_update_history",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+26,0,"redirect",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+27,0,"actual_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+28,0,"load_use_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+8,0,"btb_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+149,0,"btb_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+150,0,"btb_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"btb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"perc_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"perc_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+151,0,"perc_score",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"ifid_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"ifid_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+31,0,"ifid_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+32,0,"ifid_pred_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"ifid_history",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+34,0,"d_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+35,0,"d_funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+36,0,"d_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+37,0,"d_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+38,0,"d_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+39,0,"d_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+40,0,"d_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+41,0,"c_pcsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"c_immsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"c_regwren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"c_rs1sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"c_rs2sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"c_memren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"c_memwren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+47,0,"c_wbsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+48,0,"c_alusel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+49,0,"rf_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"rf_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,0,"d_rs1val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,0,"d_rs2val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"wb_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+54,0,"wb_regwrite",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+55,0,"wb_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declArray(c+56,0,"idex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 244,0);
    tracep->declArray(c+64,0,"exmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 173,0);
    tracep->declArray(c+70,0,"memwb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 168,0);
    tracep->declBus(c+76,0,"fwd_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+77,0,"fwd_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+78,0,"alu_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"alu_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"ex_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+80,0,"exmem_forward_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+24,0,"ex_branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"exmem_forward_eligible",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"mem_load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("control1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+30,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+35,0,"funct7_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+36,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+41,0,"pcsel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"immsel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"regwren_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"rs1sel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+150,0,"rs2sel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"memren_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"memwren_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+47,0,"wbsel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+48,0,"alusel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+82,0,"is_jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("decode1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+152,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+30,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"opcode_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+37,0,"rd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+38,0,"rs1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+39,0,"rs2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+35,0,"funct7_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+36,0,"funct3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+153,0,"shamt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+154,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("execute1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+152,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+22,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+78,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+84,0,"funct7_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+85,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+86,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"alusel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+23,0,"res_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+24,0,"brtaken_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"breq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"brlt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("bc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+85,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+83,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+78,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+88,0,"breq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"brlt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fetch1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+152,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+155,0,"BASEADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+144,0,"next_pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+90,0,"pc_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+156,0,"jump_branch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+157,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ifid1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+92,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("igen1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+34,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+30,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+40,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("memory1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+158,0,"OWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+147,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+93,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+96,0,"memren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"memwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+156,0,"insnen_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"mem_to_con_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,0,"con_to_mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+99,0,"con_to_mem_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+100,0,"con_to_mem_bytelane",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("mem_con", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+158,0,"OWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+147,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+93,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+94,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"mem_data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+96,0,"memren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"memwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+98,0,"waddr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+99,0,"wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+9,0,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+100,0,"byteen_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+101,0,"address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"byte_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+11,0,"shifted_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ram", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+159,0,"LINECOUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+147,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+99,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+100,0,"bytelane_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+96,0,"memren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+97,0,"memwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+156,0,"insnen_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+10,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+160,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+161,0,"MEM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+12,0,"program_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+145,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+104,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("register_file1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+143,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+38,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+39,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+55,0,"rd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+53,0,"datawb_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+54,0,"regwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+49,0,"rs1data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,0,"rs2data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("x", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+105+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+137,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("writeback1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+152,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+152,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+138,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+139,0,"alu_res_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+140,0,"memory_data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+141,0,"wbsel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+142,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,0,"writeback_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+5,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_init_sub__TOP____024unit__0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_init_sub__TOP____024unit__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+149,0,"ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_init_top(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_init_top\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_fasttrack_pipeline___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_fasttrack_pipeline___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_fasttrack_pipeline___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_register(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd* tracep) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_register\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_fasttrack_pipeline___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_fasttrack_pipeline___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_fasttrack_pipeline___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_fasttrack_pipeline___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_const_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_const_0\n"); );
    // Init
    Vtb_fasttrack_pipeline___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_fasttrack_pipeline___024root*>(voidSelf);
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_fasttrack_pipeline___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_const_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_const_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+146,(0U),32);
    bufp->fullIData(oldp+147,(0x1000000U),32);
    bufp->fullCData(oldp+148,(0U),8);
    bufp->fullIData(oldp+149,(0U),32);
    bufp->fullBit(oldp+150,(0U));
    bufp->fullIData(oldp+151,(0U),32);
    bufp->fullIData(oldp+152,(0x20U),32);
    bufp->fullCData(oldp+153,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__shamt_o),5);
    bufp->fullIData(oldp+154,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__imm_o),32);
    bufp->fullIData(oldp+155,(0x1000000U),32);
    bufp->fullBit(oldp+156,(1U));
    bufp->fullIData(oldp+157,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__insn_o),32);
    bufp->fullIData(oldp+158,(2U),32);
    bufp->fullIData(oldp+159,(0x3e8U),32);
    bufp->fullIData(oldp+160,(0x1000U),32);
    bufp->fullIData(oldp+161,(0x400U),32);
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_full_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_full_0\n"); );
    // Init
    Vtb_fasttrack_pipeline___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_fasttrack_pipeline___024root*>(voidSelf);
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_fasttrack_pipeline___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root__trace_full_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_full_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelfRef.tb_fasttrack_pipeline__DOT__reset));
    bufp->fullIData(oldp+2,(vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc),32);
    bufp->fullIData(oldp+3,(vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired),32);
    bufp->fullBit(oldp+4,(vlSelfRef.tb_fasttrack_pipeline__DOT__seen_halt));
    bufp->fullIData(oldp+5,(vlSelfRef.tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+6,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc),32);
    bufp->fullIData(oldp+7,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn),32);
    bufp->fullIData(oldp+8,(((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc)),32);
    bufp->fullIData(oldp+9,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data),32);
    bufp->fullIData(oldp+10,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
    bufp->fullIData(oldp+11,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
    bufp->fullIData(oldp+12,(VL_SHIFTR_III(32,32,32, 
                                           (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                                            - (IData)(0x1000000U)), 2U)),32);
    bufp->fullBit(oldp+13,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_valid));
    bufp->fullIData(oldp+14,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_pc),32);
    bufp->fullIData(oldp+15,(vlSelfRef.tb_fasttrack_pipeline__DOT__cycles),32);
    bufp->fullIData(oldp+16,(vlSelfRef.tb_fasttrack_pipeline__DOT__retired),32);
    bufp->fullIData(oldp+17,(vlSelfRef.tb_fasttrack_pipeline__DOT__branches),32);
    bufp->fullIData(oldp+18,(vlSelfRef.tb_fasttrack_pipeline__DOT__misses),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb_fasttrack_pipeline__DOT__stalls),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb_fasttrack_pipeline__DOT__redirects),32);
    bufp->fullBit(oldp+21,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update));
    bufp->fullIData(oldp+22,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                               << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                           >> 0x14U))),32);
    bufp->fullIData(oldp+23,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result),32);
    bufp->fullBit(oldp+24,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken));
    bufp->fullCData(oldp+25,((0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                       >> 0xcU))),8);
    bufp->fullBit(oldp+26,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect));
    bufp->fullIData(oldp+27,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc),32);
    bufp->fullBit(oldp+28,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall));
    bufp->fullIData(oldp+29,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc),32);
    bufp->fullIData(oldp+30,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn),32);
    bufp->fullBit(oldp+31,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid));
    bufp->fullIData(oldp+32,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next),32);
    bufp->fullCData(oldp+33,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history),8);
    bufp->fullCData(oldp+34,((0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)),7);
    bufp->fullCData(oldp+35,((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                              >> 0x19U)),7);
    bufp->fullCData(oldp+36,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+37,((((0x23U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                               & (0x63U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))
                               ? (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                           >> 7U)) : 0U)),5);
    bufp->fullCData(oldp+38,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1),5);
    bufp->fullCData(oldp+39,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2),5);
    bufp->fullIData(oldp+40,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm),32);
    bufp->fullBit(oldp+41,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel));
    bufp->fullBit(oldp+42,(((0x33U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                            & (0x63U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
    bufp->fullBit(oldp+43,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren));
    bufp->fullBit(oldp+44,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel));
    bufp->fullBit(oldp+45,((3U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
    bufp->fullBit(oldp+46,((0x23U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
    bufp->fullCData(oldp+47,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel),2);
    bufp->fullCData(oldp+48,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel),4);
    bufp->fullIData(oldp+49,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1]),32);
    bufp->fullIData(oldp+50,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2]),32);
    bufp->fullIData(oldp+51,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h9318a00b_0_0) 
                               & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                            >> 3U)) 
                                  == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1)))
                               ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                               : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1])),32);
    bufp->fullIData(oldp+52,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h9318a00b_0_0) 
                               & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                            >> 3U)) 
                                  == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2)))
                               ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                               : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2])),32);
    bufp->fullIData(oldp+53,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data),32);
    bufp->fullBit(oldp+54,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite));
    bufp->fullCData(oldp+55,((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                       >> 3U))),5);
    bufp->fullWData(oldp+56,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex),245);
    bufp->fullWData(oldp+64,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem),174);
    bufp->fullWData(oldp+70,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb),169);
    bufp->fullIData(oldp+76,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1),32);
    bufp->fullIData(oldp+77,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2),32);
    bufp->fullIData(oldp+78,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a),32);
    bufp->fullIData(oldp+79,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b),32);
    bufp->fullIData(oldp+80,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value),32);
    bufp->fullBit(oldp+81,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                              >> 2U) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                        >> 0xdU)) & 
                            (~ ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                 >> 1U) | (0U == (0x1fU 
                                                  & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                     >> 8U))))))));
    bufp->fullBit(oldp+82,(((0x6fU == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                            | (0x67U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
    bufp->fullCData(oldp+83,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                    >> 0x1bU))),3);
    bufp->fullCData(oldp+84,((0x7fU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                        << 2U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                                  >> 0x1eU)))),7);
    bufp->fullCData(oldp+85,((0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                       >> 5U))),7);
    bufp->fullIData(oldp+86,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                               << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                           >> 0x14U))),32);
    bufp->fullCData(oldp+87,((0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                      >> 8U))),4);
    bufp->fullBit(oldp+88,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq));
    bufp->fullBit(oldp+89,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt));
    bufp->fullBit(oldp+90,((1U & ((~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)) 
                                  | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)))));
    bufp->fullIData(oldp+91,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc),32);
    bufp->fullBit(oldp+92,((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)))));
    bufp->fullIData(oldp+93,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                               << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                            >> 0xdU))),32);
    bufp->fullIData(oldp+94,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                               << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                            >> 0xdU))),32);
    bufp->fullCData(oldp+95,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                    >> 5U))),3);
    bufp->fullBit(oldp+96,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i));
    bufp->fullBit(oldp+97,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i));
    bufp->fullIData(oldp+98,((0xfffffffcU & (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                               << 0x13U) 
                                              | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                 >> 0xdU)) 
                                             - (IData)(0x1000000U)))),32);
    bufp->fullIData(oldp+99,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
    bufp->fullCData(oldp+100,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
    bufp->fullIData(oldp+101,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                 << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                              >> 0xdU)) 
                               - (IData)(0x1000000U))),32);
    bufp->fullCData(oldp+102,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                     >> 0xdU))),2);
    bufp->fullIData(oldp+103,(VL_SHIFTR_III(32,32,32, 
                                            (0xfffffffcU 
                                             & (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                  << 0x13U) 
                                                 | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                    >> 0xdU)) 
                                                - (IData)(0x1000000U))), 2U)),32);
    bufp->fullIData(oldp+104,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+105,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0]),32);
    bufp->fullIData(oldp+106,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[1]),32);
    bufp->fullIData(oldp+107,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[2]),32);
    bufp->fullIData(oldp+108,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[3]),32);
    bufp->fullIData(oldp+109,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[4]),32);
    bufp->fullIData(oldp+110,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[5]),32);
    bufp->fullIData(oldp+111,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[6]),32);
    bufp->fullIData(oldp+112,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[7]),32);
    bufp->fullIData(oldp+113,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[8]),32);
    bufp->fullIData(oldp+114,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[9]),32);
    bufp->fullIData(oldp+115,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[10]),32);
    bufp->fullIData(oldp+116,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[11]),32);
    bufp->fullIData(oldp+117,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[12]),32);
    bufp->fullIData(oldp+118,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[13]),32);
    bufp->fullIData(oldp+119,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[14]),32);
    bufp->fullIData(oldp+120,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[15]),32);
    bufp->fullIData(oldp+121,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[16]),32);
    bufp->fullIData(oldp+122,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[17]),32);
    bufp->fullIData(oldp+123,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[18]),32);
    bufp->fullIData(oldp+124,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[19]),32);
    bufp->fullIData(oldp+125,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[20]),32);
    bufp->fullIData(oldp+126,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[21]),32);
    bufp->fullIData(oldp+127,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[22]),32);
    bufp->fullIData(oldp+128,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[23]),32);
    bufp->fullIData(oldp+129,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[24]),32);
    bufp->fullIData(oldp+130,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[25]),32);
    bufp->fullIData(oldp+131,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[26]),32);
    bufp->fullIData(oldp+132,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[27]),32);
    bufp->fullIData(oldp+133,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[28]),32);
    bufp->fullIData(oldp+134,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[29]),32);
    bufp->fullIData(oldp+135,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[30]),32);
    bufp->fullIData(oldp+136,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[31]),32);
    bufp->fullIData(oldp+137,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+138,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] 
                                             >> 8U))),32);
    bufp->fullIData(oldp+139,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[3U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                             >> 8U))),32);
    bufp->fullIData(oldp+140,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                             >> 8U))),32);
    bufp->fullCData(oldp+141,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                     >> 1U))),2);
    bufp->fullIData(oldp+142,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                             >> 8U))),32);
    bufp->fullBit(oldp+143,(vlSelfRef.tb_fasttrack_pipeline__DOT__clk));
    bufp->fullIData(oldp+144,(((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)
                                ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc
                                : ((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc))),32);
    bufp->fullIData(oldp+145,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
}
