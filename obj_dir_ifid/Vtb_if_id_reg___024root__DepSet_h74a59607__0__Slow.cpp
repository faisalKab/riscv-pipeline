// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_if_id_reg.h for the primary calling header

#include "Vtb_if_id_reg__pch.h"
#include "Vtb_if_id_reg___024root.h"

VL_ATTR_COLD void Vtb_if_id_reg___024root___eval_static__TOP(Vtb_if_id_reg___024root* vlSelf);
VL_ATTR_COLD void Vtb_if_id_reg___024root____Vm_traceActivitySetAll(Vtb_if_id_reg___024root* vlSelf);

VL_ATTR_COLD void Vtb_if_id_reg___024root___eval_static(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_if_id_reg___024root___eval_static__TOP(vlSelf);
    Vtb_if_id_reg___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vtb_if_id_reg___024root___eval_static__TOP(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_if_id_reg__DOT__clk = 0U;
    vlSelfRef.tb_if_id_reg__DOT__rst = 1U;
    vlSelfRef.tb_if_id_reg__DOT__pc_i = 0U;
    vlSelfRef.tb_if_id_reg__DOT__insn_i = 0U;
    vlSelfRef.tb_if_id_reg__DOT__en_i = 1U;
    vlSelfRef.tb_if_id_reg__DOT__flush_i = 0U;
}

VL_ATTR_COLD void Vtb_if_id_reg___024root___eval_final(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtb_if_id_reg___024root___eval_settle(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_if_id_reg___024root___dump_triggers__act(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_if_id_reg.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_if_id_reg.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_if_id_reg___024root___dump_triggers__nba(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_if_id_reg.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_if_id_reg.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_if_id_reg___024root____Vm_traceActivitySetAll(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
}

VL_ATTR_COLD void Vtb_if_id_reg___024root___ctor_var_reset(Vtb_if_id_reg___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_if_id_reg__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_if_id_reg___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_if_id_reg__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_if_id_reg__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->tb_if_id_reg__DOT__pc_i = VL_RAND_RESET_I(32);
    vlSelf->tb_if_id_reg__DOT__insn_i = VL_RAND_RESET_I(32);
    vlSelf->tb_if_id_reg__DOT__en_i = VL_RAND_RESET_I(1);
    vlSelf->tb_if_id_reg__DOT__flush_i = VL_RAND_RESET_I(1);
    vlSelf->tb_if_id_reg__DOT__valid_o = VL_RAND_RESET_I(1);
    vlSelf->tb_if_id_reg__DOT__pc_o = VL_RAND_RESET_I(32);
    vlSelf->tb_if_id_reg__DOT__insn_o = VL_RAND_RESET_I(32);
    vlSelf->__Vtrigprevexpr___TOP__tb_if_id_reg__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
