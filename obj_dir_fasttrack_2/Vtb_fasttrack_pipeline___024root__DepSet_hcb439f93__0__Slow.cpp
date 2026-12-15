// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_fasttrack_pipeline.h for the primary calling header

#include "Vtb_fasttrack_pipeline__pch.h"
#include "Vtb_fasttrack_pipeline___024root.h"

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_static__TOP(Vtb_fasttrack_pipeline___024root* vlSelf);
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root____Vm_traceActivitySetAll(Vtb_fasttrack_pipeline___024root* vlSelf);

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_static(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_fasttrack_pipeline___024root___eval_static__TOP(vlSelf);
    Vtb_fasttrack_pipeline___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_static__TOP(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_fasttrack_pipeline__DOT__clk = 0U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__reset = 1U;
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc = 0x1000000U;
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_final(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__stl(Vtb_fasttrack_pipeline___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_fasttrack_pipeline___024root___eval_phase__stl(Vtb_fasttrack_pipeline___024root* vlSelf);

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_settle(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_fasttrack_pipeline___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("verif/tb_fasttrack_pipeline.sv", 6, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_fasttrack_pipeline___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__stl(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___stl_sequent__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf);

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_stl(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_fasttrack_pipeline___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_fasttrack_pipeline___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___stl_sequent__TOP__0(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update 
        = (IData)(((0xc60U == (0xfe0U & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U])) 
                   & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                      >> 0x14U)));
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
              >> 8U));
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
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i 
        = (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
           & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
              >> 0xdU));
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
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i 
        = ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
            >> 1U) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                      >> 0xdU));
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
    if (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk2__DOT__j = 8U;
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

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_triggers__stl(Vtb_fasttrack_pipeline___024root* vlSelf);

VL_ATTR_COLD bool Vtb_fasttrack_pipeline___024root___eval_phase__stl(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_fasttrack_pipeline___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_fasttrack_pipeline___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__act(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_fasttrack_pipeline.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_fasttrack_pipeline.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__nba(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_fasttrack_pipeline.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_fasttrack_pipeline.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root____Vm_traceActivitySetAll(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
}

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___ctor_var_reset(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_fasttrack_pipeline__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__reset = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__retire_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__retire_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__cycles = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__retired = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__branches = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__misses = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__stalls = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__redirects = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__halt_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__expected_retired = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__seen_halt = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__predicted_next_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__branch_update = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__redirect = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__btb_next_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__btb_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__btb_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__perc_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__perc_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__perc_score = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history = VL_RAND_RESET_I(8);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1 = VL_RAND_RESET_I(5);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2 = VL_RAND_RESET_I(5);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__d_imm = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel = VL_RAND_RESET_I(2);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel = VL_RAND_RESET_I(4);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__wb_data = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(245, vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__idex);
    VL_RAND_RESET_W(174, vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__exmem);
    VL_RAND_RESET_W(169, vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memwb);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1 = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2 = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__alu_a = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__alu_b = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__ex_result = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h3ec39087_0_0 = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__insn_o = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__shamt_o = VL_RAND_RESET_I(5);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__decode1__DOT__imm_o = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = VL_RAND_RESET_I(4);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_valid[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_tag[__Vi0] = VL_RAND_RESET_I(26);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_target[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__entry_counter[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__lookup_idx = VL_RAND_RESET_I(4);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_btb__DOT__btb__DOT__unnamedblk1__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_valid[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__entry_tag[__Vi0] = VL_RAND_RESET_I(26);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 9; ++__Vi1) {
            vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__weights[__Vi0][__Vi1] = VL_RAND_RESET_I(8);
        }
    }
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__ghr = VL_RAND_RESET_I(8);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_hit = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_score = VL_RAND_RESET_I(32);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__update_predicted_taken = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__should_train = VL_RAND_RESET_I(1);
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk1__DOT__j = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk2__DOT__j = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk3__DOT__unnamedblk4__DOT__j = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk5__DOT__j = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT__unnamedblk6__DOT__j = 0;
    vlSelf->tb_fasttrack_pipeline__DOT__dut__DOT__with_perceptron__DOT__perceptron__DOT____Vlvbound_hf0947481__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__tb_fasttrack_pipeline__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
