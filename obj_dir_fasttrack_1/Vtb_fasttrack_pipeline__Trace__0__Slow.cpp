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
    tracep->declBus(c+219,0,"MODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"reset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"retire_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+18,0,"retire_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"cycles",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"retired",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+21,0,"branches",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+22,0,"misses",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"stalls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"redirects",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"halt_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"expected_retired",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+4,0,"seen_halt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::BIT, false,-1);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+219,0,"PREDICTOR_MODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"retire_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+18,0,"retire_pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"cycle_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+20,0,"retired_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+21,0,"branch_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+22,0,"mispredict_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+23,0,"stall_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+24,0,"redirect_count_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+220,0,"RESET_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"fetch_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"fetched_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+8,0,"predicted_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+221,0,"fetch_history",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+25,0,"branch_update",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+26,0,"branch_update_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+27,0,"branch_update_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+28,0,"branch_update_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"branch_update_history",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+30,0,"redirect",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+31,0,"actual_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+32,0,"load_use_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"btb_next_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+216,0,"btb_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+10,0,"btb_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"btb_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,0,"perc_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,0,"perc_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+223,0,"perc_score",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"ifid_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"ifid_insn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+35,0,"ifid_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+36,0,"ifid_pred_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"ifid_history",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+38,0,"d_opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+39,0,"d_funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+40,0,"d_funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+41,0,"d_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+42,0,"d_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+43,0,"d_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+44,0,"d_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+45,0,"c_pcsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"c_immsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"c_regwren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"c_rs1sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,0,"c_rs2sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"c_memren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+50,0,"c_memwren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"c_wbsel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+52,0,"c_alusel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+53,0,"rf_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"rf_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"d_rs1val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"d_rs2val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"wb_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+58,0,"wb_regwrite",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+59,0,"wb_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declArray(c+60,0,"idex",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 244,0);
    tracep->declArray(c+68,0,"exmem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 173,0);
    tracep->declArray(c+74,0,"memwb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 168,0);
    tracep->declBus(c+80,0,"fwd_rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+81,0,"fwd_rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,0,"alu_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"alu_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+27,0,"ex_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"exmem_forward_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+28,0,"ex_branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+85,0,"exmem_forward_eligible",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+12,0,"mem_load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("control1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+34,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+39,0,"funct7_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+40,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+45,0,"pcsel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"immsel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"regwren_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+48,0,"rs1sel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+222,0,"rs2sel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+49,0,"memren_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+50,0,"memwren_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"wbsel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+52,0,"alusel_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+86,0,"is_jump",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("decode1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+34,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"opcode_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+41,0,"rd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+42,0,"rs1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+43,0,"rs2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+39,0,"funct7_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+40,0,"funct3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+225,0,"shamt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+226,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("execute1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+26,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+82,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+88,0,"funct7_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+89,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+90,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+91,0,"alusel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+27,0,"res_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+28,0,"brtaken_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+92,0,"breq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"brlt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("bc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+89,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+87,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+82,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+92,0,"breq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+93,0,"brlt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("fetch1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+227,0,"BASEADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+217,0,"next_pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+94,0,"pc_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+228,0,"jump_branch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+229,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+95,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ifid1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+7,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+96,0,"en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+33,0,"pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+34,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("igen1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+38,0,"opcode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+34,0,"insn_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,0,"imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("memory1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+230,0,"OWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+220,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+97,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+99,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+100,0,"memren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"memwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+228,0,"insnen_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"mem_to_con_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"con_to_mem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"con_to_mem_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+104,0,"con_to_mem_bytelane",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("mem_con", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+230,0,"OWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+220,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+97,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+98,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"mem_data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+99,0,"funct3_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+100,0,"memren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"memwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+102,0,"waddr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"wdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+12,0,"rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+104,0,"byteen_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+105,0,"address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+106,0,"byte_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+14,0,"shifted_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("ram", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+231,0,"LINECOUNT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+220,0,"BASE_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+102,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+104,0,"bytelane_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+100,0,"memren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+101,0,"memwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+228,0,"insnen_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"insn_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+232,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+233,0,"MEM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+15,0,"program_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+107,0,"address",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+218,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+108,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("register_file1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+43,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+59,0,"rd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+57,0,"datawb_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+58,0,"regwren_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+53,0,"rs1data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,0,"rs2data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("x", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+109+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+141,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("with_btb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("btb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+215,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"lookup_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+10,0,"predict_taken",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+9,0,"predict_next_pc",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+216,0,"predict_target",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+11,0,"lookup_hit",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"update_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+26,0,"update_pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+28,0,"update_taken",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+27,0,"update_target",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("entry_valid", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBit(c+142+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0));
    }
    tracep->popPrefix();
    tracep->pushPrefix("entry_tag", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+158+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 25,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("entry_target", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+174+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("entry_counter", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+190+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 1,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+16,0,"lookup_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+206,0,"update_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+207,0,"update_tag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 25,0);
    tracep->declBit(c+208,0,"update_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+209,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("writeback1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+224,0,"DWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+224,0,"AWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+210,0,"pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+211,0,"alu_res_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+212,0,"memory_data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+213,0,"wbsel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+214,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,0,"writeback_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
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
    tracep->declBus(c+234,0,"ZERO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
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
    bufp->fullIData(oldp+219,(1U),32);
    bufp->fullIData(oldp+220,(0x1000000U),32);
    bufp->fullCData(oldp+221,(0U),8);
    bufp->fullBit(oldp+222,(0U));
    bufp->fullIData(oldp+223,(0U),32);
    bufp->fullIData(oldp+224,(0x20U),32);
    bufp->fullCData(oldp+225,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__shamt_o),5);
    bufp->fullIData(oldp+226,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__imm_o),32);
    bufp->fullIData(oldp+227,(0x1000000U),32);
    bufp->fullBit(oldp+228,(1U));
    bufp->fullIData(oldp+229,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__insn_o),32);
    bufp->fullIData(oldp+230,(2U),32);
    bufp->fullIData(oldp+231,(0x3e8U),32);
    bufp->fullIData(oldp+232,(0x1000U),32);
    bufp->fullIData(oldp+233,(0x400U),32);
    bufp->fullIData(oldp+234,(0U),32);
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
    bufp->fullIData(oldp+8,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc),32);
    bufp->fullIData(oldp+9,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_next_pc),32);
    bufp->fullBit(oldp+10,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken));
    bufp->fullBit(oldp+11,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit));
    bufp->fullIData(oldp+12,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data),32);
    bufp->fullIData(oldp+13,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
    bufp->fullIData(oldp+14,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
    bufp->fullIData(oldp+15,(VL_SHIFTR_III(32,32,32, 
                                           (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                                            - (IData)(0x1000000U)), 2U)),32);
    bufp->fullCData(oldp+16,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx),4);
    bufp->fullBit(oldp+17,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_valid));
    bufp->fullIData(oldp+18,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_pc),32);
    bufp->fullIData(oldp+19,(vlSelfRef.tb_fasttrack_pipeline__DOT__cycles),32);
    bufp->fullIData(oldp+20,(vlSelfRef.tb_fasttrack_pipeline__DOT__retired),32);
    bufp->fullIData(oldp+21,(vlSelfRef.tb_fasttrack_pipeline__DOT__branches),32);
    bufp->fullIData(oldp+22,(vlSelfRef.tb_fasttrack_pipeline__DOT__misses),32);
    bufp->fullIData(oldp+23,(vlSelfRef.tb_fasttrack_pipeline__DOT__stalls),32);
    bufp->fullIData(oldp+24,(vlSelfRef.tb_fasttrack_pipeline__DOT__redirects),32);
    bufp->fullBit(oldp+25,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update));
    bufp->fullIData(oldp+26,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                               << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                           >> 0x14U))),32);
    bufp->fullIData(oldp+27,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result),32);
    bufp->fullBit(oldp+28,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken));
    bufp->fullCData(oldp+29,((0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                       >> 0xcU))),8);
    bufp->fullBit(oldp+30,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect));
    bufp->fullIData(oldp+31,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc),32);
    bufp->fullBit(oldp+32,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall));
    bufp->fullIData(oldp+33,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc),32);
    bufp->fullIData(oldp+34,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn),32);
    bufp->fullBit(oldp+35,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid));
    bufp->fullIData(oldp+36,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next),32);
    bufp->fullCData(oldp+37,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history),8);
    bufp->fullCData(oldp+38,((0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)),7);
    bufp->fullCData(oldp+39,((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                              >> 0x19U)),7);
    bufp->fullCData(oldp+40,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+41,((((0x23U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                               & (0x63U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))
                               ? (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                           >> 7U)) : 0U)),5);
    bufp->fullCData(oldp+42,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1),5);
    bufp->fullCData(oldp+43,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2),5);
    bufp->fullIData(oldp+44,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm),32);
    bufp->fullBit(oldp+45,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel));
    bufp->fullBit(oldp+46,(((0x33U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                            & (0x63U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
    bufp->fullBit(oldp+47,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren));
    bufp->fullBit(oldp+48,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel));
    bufp->fullBit(oldp+49,((3U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
    bufp->fullBit(oldp+50,((0x23U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
    bufp->fullCData(oldp+51,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel),2);
    bufp->fullCData(oldp+52,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel),4);
    bufp->fullIData(oldp+53,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1]),32);
    bufp->fullIData(oldp+54,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2]),32);
    bufp->fullIData(oldp+55,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h354fd9fb_0_0) 
                               & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                            >> 3U)) 
                                  == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1)))
                               ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                               : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1])),32);
    bufp->fullIData(oldp+56,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h354fd9fb_0_0) 
                               & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                            >> 3U)) 
                                  == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2)))
                               ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                               : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2])),32);
    bufp->fullIData(oldp+57,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data),32);
    bufp->fullBit(oldp+58,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite));
    bufp->fullCData(oldp+59,((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                       >> 3U))),5);
    bufp->fullWData(oldp+60,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex),245);
    bufp->fullWData(oldp+68,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem),174);
    bufp->fullWData(oldp+74,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb),169);
    bufp->fullIData(oldp+80,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1),32);
    bufp->fullIData(oldp+81,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2),32);
    bufp->fullIData(oldp+82,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a),32);
    bufp->fullIData(oldp+83,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b),32);
    bufp->fullIData(oldp+84,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value),32);
    bufp->fullBit(oldp+85,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                              >> 2U) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                        >> 0xdU)) & 
                            (~ ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                 >> 1U) | (0U == (0x1fU 
                                                  & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                     >> 8U))))))));
    bufp->fullBit(oldp+86,(((0x6fU == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                            | (0x67U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
    bufp->fullCData(oldp+87,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                    >> 0x1bU))),3);
    bufp->fullCData(oldp+88,((0x7fU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                        << 2U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                                  >> 0x1eU)))),7);
    bufp->fullCData(oldp+89,((0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                       >> 5U))),7);
    bufp->fullIData(oldp+90,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                               << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                           >> 0x14U))),32);
    bufp->fullCData(oldp+91,((0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                      >> 8U))),4);
    bufp->fullBit(oldp+92,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq));
    bufp->fullBit(oldp+93,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt));
    bufp->fullBit(oldp+94,((1U & ((~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)) 
                                  | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)))));
    bufp->fullIData(oldp+95,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc),32);
    bufp->fullBit(oldp+96,((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)))));
    bufp->fullIData(oldp+97,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                               << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                            >> 0xdU))),32);
    bufp->fullIData(oldp+98,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                               << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                            >> 0xdU))),32);
    bufp->fullCData(oldp+99,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                    >> 5U))),3);
    bufp->fullBit(oldp+100,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i));
    bufp->fullBit(oldp+101,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i));
    bufp->fullIData(oldp+102,((0xfffffffcU & (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                << 0x13U) 
                                               | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                  >> 0xdU)) 
                                              - (IData)(0x1000000U)))),32);
    bufp->fullIData(oldp+103,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
    bufp->fullCData(oldp+104,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
    bufp->fullIData(oldp+105,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                 << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                              >> 0xdU)) 
                               - (IData)(0x1000000U))),32);
    bufp->fullCData(oldp+106,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                     >> 0xdU))),2);
    bufp->fullIData(oldp+107,(VL_SHIFTR_III(32,32,32, 
                                            (0xfffffffcU 
                                             & (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                  << 0x13U) 
                                                 | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                    >> 0xdU)) 
                                                - (IData)(0x1000000U))), 2U)),32);
    bufp->fullIData(oldp+108,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+109,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0]),32);
    bufp->fullIData(oldp+110,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[1]),32);
    bufp->fullIData(oldp+111,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[2]),32);
    bufp->fullIData(oldp+112,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[3]),32);
    bufp->fullIData(oldp+113,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[4]),32);
    bufp->fullIData(oldp+114,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[5]),32);
    bufp->fullIData(oldp+115,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[6]),32);
    bufp->fullIData(oldp+116,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[7]),32);
    bufp->fullIData(oldp+117,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[8]),32);
    bufp->fullIData(oldp+118,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[9]),32);
    bufp->fullIData(oldp+119,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[10]),32);
    bufp->fullIData(oldp+120,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[11]),32);
    bufp->fullIData(oldp+121,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[12]),32);
    bufp->fullIData(oldp+122,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[13]),32);
    bufp->fullIData(oldp+123,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[14]),32);
    bufp->fullIData(oldp+124,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[15]),32);
    bufp->fullIData(oldp+125,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[16]),32);
    bufp->fullIData(oldp+126,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[17]),32);
    bufp->fullIData(oldp+127,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[18]),32);
    bufp->fullIData(oldp+128,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[19]),32);
    bufp->fullIData(oldp+129,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[20]),32);
    bufp->fullIData(oldp+130,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[21]),32);
    bufp->fullIData(oldp+131,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[22]),32);
    bufp->fullIData(oldp+132,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[23]),32);
    bufp->fullIData(oldp+133,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[24]),32);
    bufp->fullIData(oldp+134,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[25]),32);
    bufp->fullIData(oldp+135,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[26]),32);
    bufp->fullIData(oldp+136,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[27]),32);
    bufp->fullIData(oldp+137,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[28]),32);
    bufp->fullIData(oldp+138,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[29]),32);
    bufp->fullIData(oldp+139,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[30]),32);
    bufp->fullIData(oldp+140,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[31]),32);
    bufp->fullIData(oldp+141,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+142,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0]));
    bufp->fullBit(oldp+143,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[1]));
    bufp->fullBit(oldp+144,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[2]));
    bufp->fullBit(oldp+145,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[3]));
    bufp->fullBit(oldp+146,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[4]));
    bufp->fullBit(oldp+147,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[5]));
    bufp->fullBit(oldp+148,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[6]));
    bufp->fullBit(oldp+149,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[7]));
    bufp->fullBit(oldp+150,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[8]));
    bufp->fullBit(oldp+151,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[9]));
    bufp->fullBit(oldp+152,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[10]));
    bufp->fullBit(oldp+153,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[11]));
    bufp->fullBit(oldp+154,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[12]));
    bufp->fullBit(oldp+155,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[13]));
    bufp->fullBit(oldp+156,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[14]));
    bufp->fullBit(oldp+157,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[15]));
    bufp->fullIData(oldp+158,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0]),26);
    bufp->fullIData(oldp+159,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[1]),26);
    bufp->fullIData(oldp+160,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[2]),26);
    bufp->fullIData(oldp+161,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[3]),26);
    bufp->fullIData(oldp+162,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[4]),26);
    bufp->fullIData(oldp+163,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[5]),26);
    bufp->fullIData(oldp+164,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[6]),26);
    bufp->fullIData(oldp+165,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[7]),26);
    bufp->fullIData(oldp+166,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[8]),26);
    bufp->fullIData(oldp+167,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[9]),26);
    bufp->fullIData(oldp+168,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[10]),26);
    bufp->fullIData(oldp+169,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[11]),26);
    bufp->fullIData(oldp+170,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[12]),26);
    bufp->fullIData(oldp+171,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[13]),26);
    bufp->fullIData(oldp+172,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[14]),26);
    bufp->fullIData(oldp+173,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[15]),26);
    bufp->fullIData(oldp+174,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0]),32);
    bufp->fullIData(oldp+175,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[1]),32);
    bufp->fullIData(oldp+176,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[2]),32);
    bufp->fullIData(oldp+177,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[3]),32);
    bufp->fullIData(oldp+178,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[4]),32);
    bufp->fullIData(oldp+179,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[5]),32);
    bufp->fullIData(oldp+180,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[6]),32);
    bufp->fullIData(oldp+181,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[7]),32);
    bufp->fullIData(oldp+182,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[8]),32);
    bufp->fullIData(oldp+183,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[9]),32);
    bufp->fullIData(oldp+184,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[10]),32);
    bufp->fullIData(oldp+185,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[11]),32);
    bufp->fullIData(oldp+186,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[12]),32);
    bufp->fullIData(oldp+187,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[13]),32);
    bufp->fullIData(oldp+188,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[14]),32);
    bufp->fullIData(oldp+189,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[15]),32);
    bufp->fullCData(oldp+190,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0]),2);
    bufp->fullCData(oldp+191,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[1]),2);
    bufp->fullCData(oldp+192,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[2]),2);
    bufp->fullCData(oldp+193,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[3]),2);
    bufp->fullCData(oldp+194,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[4]),2);
    bufp->fullCData(oldp+195,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[5]),2);
    bufp->fullCData(oldp+196,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[6]),2);
    bufp->fullCData(oldp+197,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[7]),2);
    bufp->fullCData(oldp+198,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[8]),2);
    bufp->fullCData(oldp+199,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[9]),2);
    bufp->fullCData(oldp+200,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[10]),2);
    bufp->fullCData(oldp+201,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[11]),2);
    bufp->fullCData(oldp+202,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[12]),2);
    bufp->fullCData(oldp+203,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[13]),2);
    bufp->fullCData(oldp+204,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[14]),2);
    bufp->fullCData(oldp+205,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[15]),2);
    bufp->fullCData(oldp+206,((0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                       >> 0x16U))),4);
    bufp->fullIData(oldp+207,((0x3ffffffU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                              << 6U) 
                                             | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                >> 0x1aU)))),26);
    bufp->fullBit(oldp+208,((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid
                             [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                       >> 0x16U))] 
                             & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag
                                [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                          >> 0x16U))] 
                                == (0x3ffffffU & ((
                                                   vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                                   << 6U) 
                                                  | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                     >> 0x1aU)))))));
    bufp->fullIData(oldp+209,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+210,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] 
                                             >> 8U))),32);
    bufp->fullIData(oldp+211,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[3U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                             >> 8U))),32);
    bufp->fullIData(oldp+212,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                             >> 8U))),32);
    bufp->fullCData(oldp+213,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                     >> 1U))),2);
    bufp->fullIData(oldp+214,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                             >> 8U))),32);
    bufp->fullBit(oldp+215,(vlSelfRef.tb_fasttrack_pipeline__DOT__clk));
    bufp->fullIData(oldp+216,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target
                              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]),32);
    bufp->fullIData(oldp+217,(((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)
                                ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc
                                : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc)),32);
    bufp->fullIData(oldp+218,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
}
