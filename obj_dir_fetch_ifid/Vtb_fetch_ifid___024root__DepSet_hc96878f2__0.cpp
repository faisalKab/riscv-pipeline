// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_fetch_ifid.h for the primary calling header

#include "Vtb_fetch_ifid__pch.h"
#include "Vtb_fetch_ifid___024root.h"

VlCoroutine Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__0(Vtb_fetch_ifid___024root* vlSelf);
VlCoroutine Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__1(Vtb_fetch_ifid___024root* vlSelf);

void Vtb_fetch_ifid___024root___eval_initial(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_fetch_ifid__DOT__clk__0 
        = vlSelfRef.tb_fetch_ifid__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__1(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "verif/tb_fetch_ifid.sv", 
                                             21);
        vlSelfRef.tb_fetch_ifid__DOT__clk = (1U & (~ (IData)(vlSelfRef.tb_fetch_ifid__DOT__clk)));
    }
}

void Vtb_fetch_ifid___024root___act_comb__TOP__0(Vtb_fetch_ifid___024root* vlSelf);

void Vtb_fetch_ifid___024root___eval_act(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_fetch_ifid___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_fetch_ifid___024root___act_comb__TOP__0(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_fetch_ifid__DOT__fetch_pc = ((IData)(vlSelfRef.tb_fetch_ifid__DOT__rst)
                                               ? 0U
                                               : vlSelfRef.tb_fetch_ifid__DOT__fetch1__DOT__pc);
    vlSelfRef.tb_fetch_ifid__DOT____Vcellinp__fetch1__next_pc_i 
        = ((IData)(vlSelfRef.tb_fetch_ifid__DOT__redirect)
            ? 0x1000000U : vlSelfRef.tb_fetch_ifid__DOT__fetch_pc);
}

void Vtb_fetch_ifid___024root___nba_sequent__TOP__0(Vtb_fetch_ifid___024root* vlSelf);

void Vtb_fetch_ifid___024root___eval_nba(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_fetch_ifid___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_fetch_ifid___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_fetch_ifid___024root___nba_sequent__TOP__0(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_fetch_ifid__DOT__rst) {
        vlSelfRef.tb_fetch_ifid__DOT__ifid_valid = 0U;
        vlSelfRef.tb_fetch_ifid__DOT__ifid_pc = 0U;
        vlSelfRef.tb_fetch_ifid__DOT__ifid_insn = 0x13U;
        vlSelfRef.tb_fetch_ifid__DOT__fetch1__DOT__pc = 0x1000000U;
    } else {
        if (vlSelfRef.tb_fetch_ifid__DOT__flush) {
            vlSelfRef.tb_fetch_ifid__DOT__ifid_valid = 0U;
            vlSelfRef.tb_fetch_ifid__DOT__ifid_pc = 0U;
            vlSelfRef.tb_fetch_ifid__DOT__ifid_insn = 0x13U;
        } else if (vlSelfRef.tb_fetch_ifid__DOT__en) {
            vlSelfRef.tb_fetch_ifid__DOT__ifid_valid = 1U;
            vlSelfRef.tb_fetch_ifid__DOT__ifid_pc = vlSelfRef.tb_fetch_ifid__DOT__fetch_pc;
            vlSelfRef.tb_fetch_ifid__DOT__ifid_insn 
                = ((0x1000000U == vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)
                    ? 0xc00293U : ((0x1000004U == vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)
                                    ? 0x1400313U : 
                                   ((0x1000008U == vlSelfRef.tb_fetch_ifid__DOT__fetch_pc)
                                     ? 0x6283b3U : 0x13U)));
        }
        if (vlSelfRef.tb_fetch_ifid__DOT__en) {
            vlSelfRef.tb_fetch_ifid__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.tb_fetch_ifid__DOT__redirect)
                    ? vlSelfRef.tb_fetch_ifid__DOT____Vcellinp__fetch1__next_pc_i
                    : ((IData)(4U) + vlSelfRef.tb_fetch_ifid__DOT____Vcellinp__fetch1__next_pc_i));
        }
    }
}

void Vtb_fetch_ifid___024root___timing_resume(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hbc6ff349__0.resume(
                                                   "@(negedge tb_fetch_ifid.clk)");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hbc6ff298__0.resume(
                                                   "@(posedge tb_fetch_ifid.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_fetch_ifid___024root___timing_commit(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hbc6ff349__0.commit(
                                                   "@(negedge tb_fetch_ifid.clk)");
    }
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hbc6ff298__0.commit(
                                                   "@(posedge tb_fetch_ifid.clk)");
    }
}

void Vtb_fetch_ifid___024root___eval_triggers__act(Vtb_fetch_ifid___024root* vlSelf);

bool Vtb_fetch_ifid___024root___eval_phase__act(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_fetch_ifid___024root___eval_triggers__act(vlSelf);
    Vtb_fetch_ifid___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_fetch_ifid___024root___timing_resume(vlSelf);
        Vtb_fetch_ifid___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_fetch_ifid___024root___eval_phase__nba(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_fetch_ifid___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fetch_ifid___024root___dump_triggers__nba(Vtb_fetch_ifid___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fetch_ifid___024root___dump_triggers__act(Vtb_fetch_ifid___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_fetch_ifid___024root___eval(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_fetch_ifid___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("verif/tb_fetch_ifid.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_fetch_ifid___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("verif/tb_fetch_ifid.sv", 4, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_fetch_ifid___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_fetch_ifid___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_fetch_ifid___024root___eval_debug_assertions(Vtb_fetch_ifid___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fetch_ifid__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fetch_ifid___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
