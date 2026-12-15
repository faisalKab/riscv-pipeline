// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_fasttrack_pipeline.h for the primary calling header

#include "Vtb_fasttrack_pipeline__pch.h"
#include "Vtb_fasttrack_pipeline___024root.h"

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_initial__TOP(Vtb_fasttrack_pipeline___024root* vlSelf);
VlCoroutine Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__0(Vtb_fasttrack_pipeline___024root* vlSelf);
VlCoroutine Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__1(Vtb_fasttrack_pipeline___024root* vlSelf);

void Vtb_fasttrack_pipeline___024root___eval_initial(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_fasttrack_pipeline___024root___eval_initial__TOP(vlSelf);
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_fasttrack_pipeline__DOT__clk__0 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__1(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "verif/tb_fasttrack_pipeline.sv", 
                                             9);
        vlSelfRef.tb_fasttrack_pipeline__DOT__clk = 
            (1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__clk)));
    }
}

void Vtb_fasttrack_pipeline___024root___act_comb__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf);

void Vtb_fasttrack_pipeline___024root___eval_act(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((6ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_fasttrack_pipeline___024root___act_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
}

VL_INLINE_OPT void Vtb_fasttrack_pipeline___024root___act_comb__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn = 0U;
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__reset) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data = 0U;
    } else {
        if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x3ffU & ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                               << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                            >> 0xdU)) 
                             - (IData)(0x1000000U)) 
                            >> 2U))];
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                                VL_SHIFTL_III(32,32,32, 
                                              (3U & 
                                               (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                >> 0xdU)), 3U));
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data 
                = ((0x80U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                    ? ((0x40U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((0x20U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                            ? (0xffffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                            : (0xffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                    : ((0x40U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                        : ((0x20U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                            ? (((- (IData)((1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 0xfU)))) 
                                << 0x10U) | (0xffffU 
                                             & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                            : (((- (IData)((1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                                  >> 7U)))) 
                                << 8U) | (0xffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
        }
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx 
            = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc 
                       >> 2U));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc;
    }
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__reset) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn = 0U;
    } else if (VL_LIKELY(((0x1000000U <= vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc) 
                          & (0x1001000U > ((IData)(3U) 
                                           + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc))))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                         - (IData)(0x1000000U)) >> 2U))];
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn = 0xdeadbeefU;
        VL_WRITEF_NX("IMEMORY: 00B read @0x%08x (mapped 0x%08x)\n",0,
                     32,vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc,
                     32,VL_SHIFTR_III(32,32,32, (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                                                 - (IData)(0x1000000U)), 2U));
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid
           [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag
              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
              == (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                  >> 6U)));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken 
        = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit) 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter
              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
              >> 1U));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_next_pc 
        = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken)
            ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target
           [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
            : ((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid
           [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag
              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
              == (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                  >> 6U)));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score = 0U;
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                            [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                            [0U]);
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk1__DOT__j = 8U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((1U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [1U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [1U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((2U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [2U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [2U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((4U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [3U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [3U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((8U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [4U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [4U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x10U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [5U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [5U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x20U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [6U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [6U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x40U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [7U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [7U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x80U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [8U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [8U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken 
            = (1U & VL_LTS_III(32, 0U, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score));
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken = 0U;
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc 
        = ((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc);
    if ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit) 
          & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit)) 
         & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target
            [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx];
    }
}

void Vtb_fasttrack_pipeline___024root___nba_sequent__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf);
void Vtb_fasttrack_pipeline___024root___nba_comb__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf);

void Vtb_fasttrack_pipeline___024root___eval_nba(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_fasttrack_pipeline___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_fasttrack_pipeline___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
}

extern const VlWide<8>/*255:0*/ Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0;

VL_INLINE_OPT void Vtb_fasttrack_pipeline___024root___nba_sequent__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__Vfuncout;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__old_weight;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__old_weight = 0;
    IData/*31:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__increment;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__increment = 0;
    IData/*31:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result = 0;
    CData/*7:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight = 0;
    IData/*31:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment = 0;
    IData/*31:0*/ __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result;
    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0;
    VlWide<8>/*244:0*/ __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex;
    VL_ZERO_W(245, __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex);
    IData/*31:0*/ __Vdly__tb_fasttrack_pipeline__DOT__redirects;
    __Vdly__tb_fasttrack_pipeline__DOT__redirects = 0;
    IData/*31:0*/ __Vdly__tb_fasttrack_pipeline__DOT__stalls;
    __Vdly__tb_fasttrack_pipeline__DOT__stalls = 0;
    IData/*31:0*/ __Vdly__tb_fasttrack_pipeline__DOT__misses;
    __Vdly__tb_fasttrack_pipeline__DOT__misses = 0;
    IData/*31:0*/ __Vdly__tb_fasttrack_pipeline__DOT__branches;
    __Vdly__tb_fasttrack_pipeline__DOT__branches = 0;
    IData/*31:0*/ __Vdly__tb_fasttrack_pipeline__DOT__retired;
    __Vdly__tb_fasttrack_pipeline__DOT__retired = 0;
    CData/*7:0*/ __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr;
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    CData/*4:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    SData/*9:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    SData/*9:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    SData/*9:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    SData/*9:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v0 = 0;
    CData/*3:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v0 = 0;
    IData/*25:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16 = 0;
    CData/*3:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16 = 0;
    CData/*3:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v0 = 0;
    CData/*1:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16 = 0;
    CData/*3:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151 = 0;
    CData/*7:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v154;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v154 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v155;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v155 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v156;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v156 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v157;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v157 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v158;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v158 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v159;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v159 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v160;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v160 = 0;
    CData/*3:0*/ __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v161;
    __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v161 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v0 = 0;
    IData/*25:0*/ __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16;
    __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16 = 0;
    CData/*3:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v0;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v0 = 0;
    CData/*3:0*/ __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16;
    __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16 = 0;
    CData/*0:0*/ __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16 = 0;
    // Body
    __Vdly__tb_fasttrack_pipeline__DOT__redirects = vlSelfRef.tb_fasttrack_pipeline__DOT__redirects;
    __Vdly__tb_fasttrack_pipeline__DOT__stalls = vlSelfRef.tb_fasttrack_pipeline__DOT__stalls;
    __Vdly__tb_fasttrack_pipeline__DOT__branches = vlSelfRef.tb_fasttrack_pipeline__DOT__branches;
    __Vdly__tb_fasttrack_pipeline__DOT__misses = vlSelfRef.tb_fasttrack_pipeline__DOT__misses;
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    __Vdly__tb_fasttrack_pipeline__DOT__retired = vlSelfRef.tb_fasttrack_pipeline__DOT__retired;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v0 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152 = 0U;
    __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153 = 0U;
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U];
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U];
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U];
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U];
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U];
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U];
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U];
    __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
        = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U];
    if ((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__reset)))) {
        if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update) {
            if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__should_train) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk5__DOT__j = 8U;
            }
            if ((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__should_train)))) {
                if ((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)))) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk6__DOT__j = 9U;
                }
            }
        }
    }
    if ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__reset) 
          | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)) 
         | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall))) {
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[0U];
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[1U];
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[2U];
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[3U];
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[4U];
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[5U];
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[6U];
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
            = Vtb_fasttrack_pipeline__ConstPool__CONST_h5b9d2cef_0[7U];
    } else {
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U] 
            = ((0xfffffU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U]) 
               | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next 
                  << 0x14U));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U] 
            = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next 
                >> 0xcU) | ((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc)) 
                                      << 0x20U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))) 
                            << 0x14U));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
            = (((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc)) 
                          << 0x20U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))) 
                >> 0xcU) | ((IData)(((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc)) 
                                       << 0x20U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
                                     >> 0x20U)) << 0x14U));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
            = (0x1fffffU & (((IData)(((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc)) 
                                        << 0x20U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
                                      >> 0x20U)) >> 0xcU) 
                            | ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid) 
                               << 0x14U)));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
            = ((0xfffU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U]) 
               | ((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm)) 
                            << 8U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history)))) 
                  << 0xcU));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
            = ((0xfff00000U & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U]) 
               | (((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm)) 
                             << 8U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history)))) 
                   >> 0x14U) | ((IData)(((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm)) 
                                           << 8U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history))) 
                                         >> 0x20U)) 
                                << 0xcU)));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
            = ((0xfffffU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U]) 
               | ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0) 
                    & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                 >> 3U)) == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2)))
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                    : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2]) 
                  << 0x14U));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U] 
            = ((0xfff00000U & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U]) 
               | ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0) 
                    & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                 >> 3U)) == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2)))
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                    : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2]) 
                  >> 0xcU));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U] 
            = ((0xfffffU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U]) 
               | ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0) 
                    & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                 >> 3U)) == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1)))
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                    : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1]) 
                  << 0x14U));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U] 
            = ((0xfff00000U & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U]) 
               | ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0) 
                    & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                 >> 3U)) == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1)))
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                    : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1]) 
                  >> 0xcU));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
            = ((0xc03fffffU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U]) 
               | (0xffc00000U & ((0x38000000U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                 << 0xfU)) 
                                 | ((((0x23U != (0x7fU 
                                                 & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                                      & (0x63U != (0x7fU 
                                                   & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))
                                      ? (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                  >> 7U))
                                      : 0U) << 0x16U))));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
            = ((0x3fffffffU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U]) 
               | (0xc0000000U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                 << 5U)));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
            = ((0xfffff000U & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U]) 
               | (0x3fffffffU & ((0xfe0U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                            << 5U)) 
                                 | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                    >> 0x1bU))));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
            = ((0xffc0003fU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U]) 
               | (0xffffffc0U & (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1) 
                                  << 0x11U) | (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2) 
                                                << 0xcU) 
                                               | (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel) 
                                                   << 8U) 
                                                  | ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel) 
                                                     << 6U))))));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
            = ((0xffffffc3U & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U]) 
               | (0xfffffffcU & ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel) 
                                   << 5U) | (((0x33U 
                                               != (0x7fU 
                                                   & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                                              & (0x63U 
                                                 != 
                                                 (0x7fU 
                                                  & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
                                             << 4U)) 
                                 | (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel) 
                                     << 3U) | ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren) 
                                               << 2U)))));
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
            = ((0xfffffffcU & __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U]) 
               | (((3U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                   << 1U) | (0x23U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__retire_valid 
        = ((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__reset))) 
           && (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
                     >> 8U)));
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__reset) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i = 0x20U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__unnamedblk1__DOT__i = 0x10U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__i = 0x10U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__unnamedblk4__DOT__j = 9U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__cycles = 0U;
        __Vdly__tb_fasttrack_pipeline__DOT__redirects = 0U;
        __Vdly__tb_fasttrack_pipeline__DOT__stalls = 0U;
        __Vdly__tb_fasttrack_pipeline__DOT__branches = 0U;
        __Vdly__tb_fasttrack_pipeline__DOT__misses = 0U;
        __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr = 0U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v0 = 1U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v0 = 1U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v0 = 1U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v0 = 1U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v0 = 1U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v0 = 1U;
        __Vdly__tb_fasttrack_pipeline__DOT__retired = 0U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v0 = 1U;
        __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v0 = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc = 0x1000000U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__retire_pc = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn = 0x13U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] = 0U;
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__cycles 
            = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__cycles);
        if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect) {
            __Vdly__tb_fasttrack_pipeline__DOT__redirects 
                = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__redirects);
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid = 0U;
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc = 0U;
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn = 0x13U;
        } else if ((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid = 1U;
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc;
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn;
        }
        if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall) {
            __Vdly__tb_fasttrack_pipeline__DOT__stalls 
                = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__stalls);
        }
        if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update) {
            __Vdly__tb_fasttrack_pipeline__DOT__branches 
                = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__branches);
            if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect) {
                __Vdly__tb_fasttrack_pipeline__DOT__misses 
                    = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__misses);
            }
            __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr 
                = ((0xfeU & ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr) 
                             << 1U)) | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken));
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16 
                = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                           >> 0x16U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16 = 1U;
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16 
                = (0x3ffffffU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                  << 6U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                            >> 0x1aU)));
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16 
                = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                           >> 0x16U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16 = 1U;
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result;
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16 
                = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                           >> 0x16U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16 = 1U;
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16 
                = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                           >> 0x16U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16 = 1U;
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16 
                = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid
                    [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                              >> 0x16U))] & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag
                                             [(0xfU 
                                               & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                  >> 0x16U))] 
                                             == (0x3ffffffU 
                                                 & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                                     << 6U) 
                                                    | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                       >> 0x1aU)))))
                    ? ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter
                        [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                  >> 0x16U))]) ? ((1U 
                                                   & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter
                                                   [
                                                   (0xfU 
                                                    & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                       >> 0x16U))])
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken)
                                                    ? 3U
                                                    : 2U)
                                                   : 
                                                  ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken)
                                                    ? 3U
                                                    : 1U))
                        : ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter
                            [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                      >> 0x16U))]) ? 
                           ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken)
                             ? 2U : 0U) : ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken)
                                            ? 1U : 0U)))
                    : ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken)
                        ? 2U : 0U));
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16 
                = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                           >> 0x16U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16 = 1U;
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16 
                = (0x3ffffffU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                  << 6U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                            >> 0x1aU)));
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16 
                = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                           >> 0x16U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16 = 1U;
            if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__should_train) {
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__increment 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken)
                        ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][0U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__result);
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__0__Vfuncout;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0xcU))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][1U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0xdU))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][2U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0xeU))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][3U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0xfU))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][4U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0x10U))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][5U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0x11U))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][6U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0x12U))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][7U] : 0U);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight 
                    = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)
                        ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                       [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                 >> 0x16U))][8U] : 0U);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151 = 1U;
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment 
                    = (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken) 
                        == (1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                  >> 0x13U))) ? 1U : 0xffffffffU);
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result 
                    = (VL_EXTENDS_II(32,8, (IData)(__Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__old_weight)) 
                       + __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__increment);
                if (VL_LTS_III(32, 0x7fU, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0x7fU;
                }
                if (VL_GTS_III(32, 0xffffff81U, __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result)) {
                    __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result = 0xffffff81U;
                }
                __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout 
                    = (0xffU & __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__result);
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 
                    = __Vfunc_tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__sat_add__1__Vfuncout;
                __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152 
                    = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152 = 1U;
            } else if ((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)))) {
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153 = 1U;
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v154 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v155 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v156 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v157 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v158 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v159 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v160 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
                __VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v161 
                    = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                               >> 0x16U));
            }
        }
        if ((0x100U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U])) {
            __Vdly__tb_fasttrack_pipeline__DOT__retired 
                = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__retired);
        }
        if (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite) 
             & (0U != (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                >> 3U))))) {
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data;
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33 
                = (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                            >> 3U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33 = 1U;
        }
        if ((1U & ((~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)) 
                   | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc 
                = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc
                    : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc);
        }
        vlSelfRef.tb_fasttrack_pipeline__DOT__retire_pc 
            = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
                << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] 
                             >> 8U));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
            = ((0xffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U]) 
               | ((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data)) 
                            << 0x20U) | (QData)((IData)(
                                                        ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                          << 0x13U) 
                                                         | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                            >> 0xdU)))))) 
                  << 8U));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
            = (((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data)) 
                          << 0x20U) | (QData)((IData)(
                                                      ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                        << 0x13U) 
                                                       | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                          >> 0xdU)))))) 
                >> 0x18U) | ((IData)(((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data)) 
                                        << 0x20U) | (QData)((IData)(
                                                                    ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                                      << 0x13U) 
                                                                     | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                                        >> 0xdU))))) 
                                      >> 0x20U)) << 8U));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
            = (((IData)(((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data)) 
                           << 0x20U) | (QData)((IData)(
                                                       ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                         << 0x13U) 
                                                        | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                           >> 0xdU))))) 
                         >> 0x20U)) >> 0x18U) | ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                  << 0x1bU) 
                                                 | (0x7ffff00U 
                                                    & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                       >> 5U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[3U] 
            = ((0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                         >> 5U)) | ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[4U] 
                                     << 0x1bU) | (0x7ffff00U 
                                                  & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                     >> 5U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] 
            = ((0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[4U] 
                         >> 5U)) | ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                     << 0x1bU) | (0x7ffff00U 
                                                  & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[4U] 
                                                     >> 5U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
            = (0x1ffU & ((0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                   >> 5U)) | (0x100U 
                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                                 >> 5U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
            = ((0xffffff00U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U]) 
               | ((0xf8U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                            >> 5U)) | (7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                             >> 2U))));
    }
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i = 4U;
        if ((1U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0xffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x3ffU & ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                             >> 0xdU)) 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                            >> 8U));
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x3ffU & ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                             >> 0xdU)) 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                            >> 0x10U));
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x3ffU & ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                             >> 0xdU)) 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x3ffU & ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                             >> 0xdU)) 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__reset) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] = 0U;
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
            = ((0x1fffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U]) 
               | ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                   << 0x19U) | (0x1ffe000U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                              >> 7U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
            = ((0x1fffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                           >> 7U)) | ((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result)) 
                                                << 0x20U) 
                                               | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2)))) 
                                      << 0xdU));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
            = (((IData)((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result)) 
                          << 0x20U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2)))) 
                >> 0x13U) | ((IData)(((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result)) 
                                        << 0x20U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2))) 
                                      >> 0x20U)) << 0xdU));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
            = (((IData)(((((QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result)) 
                           << 0x20U) | (QData)((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2))) 
                         >> 0x20U)) >> 0x13U) | ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                  << 0x19U) 
                                                 | (0x1ffe000U 
                                                    & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U] 
                                                       >> 7U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[4U] 
            = ((0x1fffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                           >> 7U)) | ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                       << 0x19U) | 
                                      (0x1ffe000U & 
                                       (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                        >> 7U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
            = (0x3fffU & ((0x1fffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                      >> 7U)) | (0x2000U 
                                                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                                    >> 7U))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
            = ((0xffffe007U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U]) 
               | (0xfffffff8U & ((0x1f00U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                             >> 0xeU)) 
                                 | ((0xe0U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                              >> 0x16U)) 
                                    | (0x18U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                                >> 3U))))));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
            = ((0xfffffff8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U]) 
               | (7U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U]));
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__redirects 
        = __Vdly__tb_fasttrack_pipeline__DOT__redirects;
    vlSelfRef.tb_fasttrack_pipeline__DOT__stalls = __Vdly__tb_fasttrack_pipeline__DOT__stalls;
    vlSelfRef.tb_fasttrack_pipeline__DOT__branches 
        = __Vdly__tb_fasttrack_pipeline__DOT__branches;
    vlSelfRef.tb_fasttrack_pipeline__DOT__misses = __Vdly__tb_fasttrack_pipeline__DOT__misses;
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[9U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0xaU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0xbU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0xcU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0xdU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0xeU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[0xfU] = 0U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target__v16;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[9U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0xaU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0xbU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0xcU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0xdU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0xeU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[0xfU] = 0U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid__v16] = 1U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[9U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0xaU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0xbU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0xcU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0xdU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0xeU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[0xfU] = 0U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid__v16] = 1U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[9U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0xaU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0xbU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0xcU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0xdU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0xeU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[0xfU] = 0U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag__v16;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[1U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[2U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[3U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[4U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[5U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[6U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[7U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[8U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[9U] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0xaU] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0xbU] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0xcU] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0xdU] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0xeU] = 1U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[0xfU] = 1U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter__v16;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[9U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0xaU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0xbU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0xcU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0xdU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0xeU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[0xfU] = 0U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag__v16;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x10U));
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0xffffffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x18U));
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__retired = __Vdly__tb_fasttrack_pipeline__DOT__retired;
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[1U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[2U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[3U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[4U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[5U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[6U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[7U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[8U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[9U][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xaU][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xbU][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xcU][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xdU][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xeU][8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[0xfU][8U] = 0U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144][0U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v144;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145][1U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v145;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146][2U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v146;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147][3U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v147;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148][4U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v148;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149][5U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v149;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150][6U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v150;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151][7U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v151;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152][8U] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v152;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v153][0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v154][1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v155][2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v156][3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v157][4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v158][5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v159][6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v160][7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__VdlyDim1__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights__v161][8U] = 0U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0xaU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0xbU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0xcU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0xdU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0xeU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0xfU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x10U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x11U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x12U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x13U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x14U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x15U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x16U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x17U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x18U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x19U] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x1aU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x1bU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x1cU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x1dU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x1eU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0x1fU] = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[2U] = 0x1100000U;
    }
    if (__VdlySet__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[__VdlyDim0__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33] 
            = __VdlyVal__tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x__v33;
    }
    if (((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__reset) 
         | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr;
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
    if ((0x40U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
        if ((0x20U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
            if ((0x10U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            } else if ((8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                                = ((((- (IData)((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                 >> 0x1fU))) 
                                     << 0x15U) | (0x100000U 
                                                  & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                     >> 0xbU))) 
                                   | (((0xff000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn) 
                                       | (0x800U & 
                                          (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                           >> 9U))) 
                                      | (0x7feU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                   >> 0x14U))));
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0U;
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 2U;
                        } else {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                        }
                    } else {
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                    }
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                }
            } else if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                            = (((- (IData)((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                            >> 0x14U));
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0U;
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 2U;
                    } else {
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                    }
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                }
            } else if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                        = (((- (IData)((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                        >> 0x1fU))) 
                            << 0xdU) | (((0x1000U & 
                                          (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                           >> 0x13U)) 
                                         | (0x800U 
                                            & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                               << 4U))) 
                                        | ((0x7e0U 
                                            & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                               >> 0x14U)) 
                                           | (0x1eU 
                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                 >> 7U)))));
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                }
            } else {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            }
            if ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel = 1U;
                                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 1U;
                                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel = 1U;
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
        }
    } else {
        if ((0x20U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
            if ((0x10U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                } else if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                                = (0xfffff000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn);
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 3U;
                        } else {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                        }
                    } else {
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                    }
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                            ? ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                ? ((0x4000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                    ? ((0x2000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                        ? ((0x1000U 
                                            & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                            ? 2U : 3U)
                                        : ((0x1000U 
                                            & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                 >> 0x19U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x2000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                     ? ((0x1000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                         ? 9U : 8U)
                                     : ((0x1000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                   >> 0x19U))
                                                  ? 1U
                                                  : 0U))))
                                : 0xfU) : 0xfU);
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                }
                if ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            } else if ((8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            } else if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            } else if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                        = (((- (IData)((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                            >> 7U))));
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0U;
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                }
                if ((1U & (~ vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                }
            } else {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            }
        } else if ((0x10U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
            if ((8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
            } else if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                            = (0xfffff000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn);
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0U;
                    } else {
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                    }
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                }
            } else if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                        = (((- (IData)((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                        >> 0x14U));
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel 
                        = ((0x4000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                            ? ((0x2000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                ? ((0x1000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                    ? 2U : 3U) : ((0x1000U 
                                                   & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                                     >> 0x19U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x2000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                ? ((0x1000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                    ? 9U : 8U) : ((0x1000U 
                                                   & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)
                                                   ? 5U
                                                   : 0U)));
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                }
            } else {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
            }
            if ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                          >> 3U)))) {
                if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                } else if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
        } else {
            if ((8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            } else if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            } else if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm 
                        = (((- (IData)((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                        >> 0x14U));
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 1U;
                } else {
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
                }
            } else {
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = 0U;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = 0U;
            }
            if ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                      >> 5U)))) {
            if ((0x10U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                if ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                        if ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                            if ((1U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) {
                                vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1 
        = (((((((0x33U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                | (0x13U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
               | (3U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
              | (0x67U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
             | (0x23U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
            | (0x63U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))
            ? (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                        >> 0xfU)) : 0U);
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2 
        = ((((0x33U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
             | (0x23U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))) 
            | (0x63U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))
            ? (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                        >> 0x14U)) : 0U);
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
              >> 8U));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data 
        = ((4U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U])
            ? ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U])
                ? ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                    << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                 >> 8U)) : ((IData)(4U) 
                                            + ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
                                                << 0x18U) 
                                               | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] 
                                                  >> 8U))))
            : ((2U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U])
                ? ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                    << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                 >> 8U)) : ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[3U] 
                                             << 0x18U) 
                                            | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                               >> 8U))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0 
        = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite) 
           & (0U != (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                              >> 3U))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
        = __Vdly__tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U];
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
              >> 0xdU));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i 
        = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
            >> 1U) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                      >> 0xdU));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update 
        = (IData)(((0xc60U == (0xfe0U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])) 
                   & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                      >> 0x14U)));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall 
        = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
            >> 0x14U) & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                          >> 1U) & ((0U != (0x1fU & 
                                            (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                             >> 0x16U))) 
                                    & ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid) 
                                       & (((0U != (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1)) 
                                           & ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1) 
                                              == (0x1fU 
                                                  & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                                     >> 0x16U)))) 
                                          | ((0U != (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2)) 
                                             & ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2) 
                                                == 
                                                (0x1fU 
                                                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                                    >> 0x16U)))))))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid
           [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                     >> 0x16U))] & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag
                                    [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                              >> 0x16U))] 
                                    == (0x3ffffffU 
                                        & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                            << 6U) 
                                           | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                              >> 0x1aU)))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value 
        = ((2U == (3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                         >> 3U))) ? ((IData)(4U) + 
                                     ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                       << 0x13U) | 
                                      (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[4U] 
                                       >> 0xdU))) : 
           ((3U == (3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                          >> 3U))) ? ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                       << 0x13U) | 
                                      (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                       >> 0xdU)) : 
            ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
              << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                           >> 0xdU))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1 
        = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U] 
            << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U] 
                        >> 0x14U));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2 
        = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[3U] 
            << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                        >> 0x14U));
    if ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
           >> 8U) & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U]) 
         & (0U != (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                            >> 3U))))) {
        if (((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                       >> 3U)) == (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                            >> 0x11U)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data;
        }
        if (((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                       >> 3U)) == (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                            >> 0xcU)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data;
        }
    }
    if ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
           >> 2U) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                     >> 0xdU)) & (~ ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                      >> 1U) | (0U 
                                                == 
                                                (0x1fU 
                                                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                    >> 8U))))))) {
        if (((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                       >> 8U)) == (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                            >> 0x11U)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value;
        }
        if (((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                       >> 8U)) == (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                            >> 0xcU)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value;
        }
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i) {
        if ((0U == (7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                          >> 5U)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(1U) << (3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                 >> 0xdU))));
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((0xff000000U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                   << 0xbU)) | ((0xff0000U 
                                                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                    << 3U)) 
                                                | ((0xff00U 
                                                    & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                       >> 5U)) 
                                                   | (0xffU 
                                                      & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                         >> 0xdU)))));
        } else if ((1U == (7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                 >> 5U)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(3U) << (3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                 >> 0xdU))));
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((0xffff0000U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                   << 3U)) | (0xffffU 
                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                                 >> 0xdU)));
        } else if ((2U == (7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                 >> 5U)))) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(0xfU) << (3U & (
                                                   vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                   >> 0xdU))));
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                    << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                 >> 0xdU));
        }
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
        = ((8U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
            ? ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                            >> 0x14U)) : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1);
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b 
        = ((0x10U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
            ? ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                            >> 0x14U)) : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2);
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result 
        = ((0x800U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
            ? ((0x400U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                ? 0U : ((0x200U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                         ? 0U : ((0x100U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                                  ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                                     < vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b)
                                  : VL_LTS_III(32, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b))))
            : ((0x400U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                ? ((0x200U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                    ? ((0x100U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                        ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a, 
                                         (0x1fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b))
                        : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                           >> (0x1fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b)))
                    : ((0x100U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                        ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                           << (0x1fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b))
                        : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                           ^ vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b)))
                : ((0x200U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                    ? ((0x100U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                        ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                           | vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b)
                        : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                           & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b))
                    : ((0x100U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                        ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                           - vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b)
                        : ((0x63U == (0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                               >> 5U)))
                            ? (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                 << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x14U)) 
                               + ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                                   << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                               >> 0x14U)))
                            : ((0x67U == (0x7fU & (
                                                   vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                                   >> 5U)))
                                ? (0xfffffffeU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                                                  + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b))
                                : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                                   + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b)))))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq 
        = ((0x63U == (0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                               >> 5U))) && (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                                            == vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt 
        = ((0x63U == (0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                               >> 5U))) && (((6U == 
                                              (7U & 
                                               (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                                >> 0x1bU))) 
                                             | (7U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                                    >> 0x1bU))))
                                             ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                                                < vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b)
                                             : (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                                                  >> 0x1fU) 
                                                 > 
                                                 (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b 
                                                  >> 0x1fU)) 
                                                | (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a 
                                                     >> 0x1fU) 
                                                    >= 
                                                    (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b 
                                                     >> 0x1fU)) 
                                                   & ((0x7fffffffU 
                                                       & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a) 
                                                      < 
                                                      (0x7fffffffU 
                                                       & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b))))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken = 0U;
    if ((0x63U == (0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                            >> 5U)))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken 
            = (1U & ((0x20000000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                      ? ((0x10000000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                          ? ((0x8000000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                              ? (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt))
                              : (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt))
                          : ((0x8000000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                              ? (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt))
                              : (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt)))
                      : ((1U & (~ (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                   >> 0x1cU))) && (1U 
                                                   & ((0x8000000U 
                                                       & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U])
                                                       ? 
                                                      (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq))
                                                       : (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq))))));
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc 
        = ((1U & ((IData)(((0xc60U == (0xfe0U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])) 
                           & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken))) 
                  | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                     >> 5U))) ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result
            : ((IData)(4U) + ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                               << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                           >> 0x14U))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score = 0U;
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk2__DOT__j = 8U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                            [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                      >> 0x16U))][0U]);
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x1000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [1U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [1U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x2000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [2U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [2U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x4000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [3U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [3U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x8000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [4U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [4U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x10000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [5U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [5U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x20000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [6U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [6U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x40000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [7U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [7U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
            = ((0x80000U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [(0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                             >> 0x16U))]
                                   [8U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [
                                                             (0xfU 
                                                              & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                                                 >> 0x16U))]
                                                             [8U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_predicted_taken 
            = (1U & VL_LTS_III(32, 0U, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score));
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_predicted_taken = 0U;
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__should_train 
        = (1U & (((~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit)) 
                  | ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_predicted_taken) 
                     != (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken))) 
                 | (VL_LTES_III(32, 0xffffffe3U, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score) 
                    & VL_GTES_III(32, 0x1dU, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score))));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect 
        = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
            >> 0x14U) & (((0x63U == (0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                              >> 5U))) 
                          | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                             >> 5U)) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc 
                                        != ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[5U] 
                                             << 0xcU) 
                                            | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[4U] 
                                               >> 0x14U)))));
}

VL_INLINE_OPT void Vtb_fasttrack_pipeline___024root___nba_comb__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___nba_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn = 0U;
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__reset) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc = 0U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx 
            = (0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc 
                       >> 2U));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc;
        if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i) {
            vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
                = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [(0x3ffU & ((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                               << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                            >> 0xdU)) 
                             - (IData)(0x1000000U)) 
                            >> 2U))];
        }
    }
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__reset) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn = 0U;
    } else if (VL_LIKELY(((0x1000000U <= vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc) 
                          & (0x1001000U > ((IData)(3U) 
                                           + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc))))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                         - (IData)(0x1000000U)) >> 2U))];
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn = 0xdeadbeefU;
        VL_WRITEF_NX("IMEMORY: 00B read @0x%08x (mapped 0x%08x)\n",0,
                     32,vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc,
                     32,VL_SHIFTR_III(32,32,32, (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                                                 - (IData)(0x1000000U)), 2U));
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid
           [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag
              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
              == (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                  >> 6U)));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken 
        = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit) 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter
              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
              >> 1U));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_next_pc 
        = ((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken)
            ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target
           [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
            : ((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid
           [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag
              [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx] 
              == (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                  >> 6U)));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score = 0U;
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                            [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                            [0U]);
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk1__DOT__j = 8U;
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((1U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [1U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [1U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((2U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [2U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [2U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((4U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [3U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [3U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((8U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [4U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [4U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x10U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [5U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [5U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x20U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [6U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [6U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x40U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [7U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [7U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
            = ((0x80U & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr))
                ? (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                   + VL_EXTENDS_II(32,8, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                   [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                   [8U])) : (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score 
                                             - VL_EXTENDS_II(32,8, 
                                                             vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights
                                                             [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx]
                                                             [8U])));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken 
            = (1U & VL_LTS_III(32, 0U, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_score));
    } else {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken = 0U;
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data = 0U;
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__reset) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data = 0U;
    } else if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                            VL_SHIFTL_III(32,32,32, 
                                          (3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                 >> 0xdU)), 3U));
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data 
            = ((0x80U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                ? ((0x40U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((0x20U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                        ? (0xffffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                        : (0xffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                : ((0x40U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((0x20U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U])
                        ? (((- (IData)((1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 0xfU)))) 
                            << 0x10U) | (0xffffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                        : (((- (IData)((1U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 7U)))) 
                            << 8U) | (0xffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc 
        = ((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc);
    if ((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit) 
          & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit)) 
         & (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken))) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc 
            = vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target
            [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx];
    }
}

void Vtb_fasttrack_pipeline___024root___timing_resume(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h92c9c5a8__0.resume(
                                                   "@(negedge tb_fasttrack_pipeline.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_fasttrack_pipeline___024root___timing_commit(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h92c9c5a8__0.commit(
                                                   "@(negedge tb_fasttrack_pipeline.clk)");
    }
}

void Vtb_fasttrack_pipeline___024root___eval_triggers__act(Vtb_fasttrack_pipeline___024root* vlSelf);

bool Vtb_fasttrack_pipeline___024root___eval_phase__act(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_fasttrack_pipeline___024root___eval_triggers__act(vlSelf);
    Vtb_fasttrack_pipeline___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_fasttrack_pipeline___024root___timing_resume(vlSelf);
        Vtb_fasttrack_pipeline___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_fasttrack_pipeline___024root___eval_phase__nba(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_fasttrack_pipeline___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__nba(Vtb_fasttrack_pipeline___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__act(Vtb_fasttrack_pipeline___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_fasttrack_pipeline___024root___eval(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval\n"); );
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
            Vtb_fasttrack_pipeline___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("verif/tb_fasttrack_pipeline.sv", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_fasttrack_pipeline___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("verif/tb_fasttrack_pipeline.sv", 6, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_fasttrack_pipeline___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_fasttrack_pipeline___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_fasttrack_pipeline___024root___eval_debug_assertions(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
