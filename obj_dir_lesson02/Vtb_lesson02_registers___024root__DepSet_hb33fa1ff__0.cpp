// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_lesson02_registers.h for the primary calling header

#include "Vtb_lesson02_registers__pch.h"
#include "Vtb_lesson02_registers___024root.h"

VL_ATTR_COLD void Vtb_lesson02_registers___024root___eval_initial__TOP(Vtb_lesson02_registers___024root* vlSelf);
VlCoroutine Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__0(Vtb_lesson02_registers___024root* vlSelf);
VlCoroutine Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__1(Vtb_lesson02_registers___024root* vlSelf);

void Vtb_lesson02_registers___024root___eval_initial(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_lesson02_registers___024root___eval_initial__TOP(vlSelf);
    Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson02_registers__DOT__clk__0 
        = vlSelfRef.tb_lesson02_registers__DOT__clk;
}

VL_INLINE_OPT VlCoroutine Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__0(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VdlySched.delay(0x2ee0ULL, 
                                         nullptr, "verif/tb_lesson02_registers.sv", 
                                         18);
    vlSelfRef.tb_lesson02_registers__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_lesson02_registers.sv", 
                                         21);
    VL_WRITEF_NX("cycle count: %11d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    vlSelfRef.tb_lesson02_registers__DOT__i = ((IData)(1U) 
                                               + vlSelfRef.tb_lesson02_registers__DOT__i);
    co_await vlSelfRef.__VtrigSched_hfd9930a8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson02_registers.clk)", 
                                                         "verif/tb_lesson02_registers.sv", 
                                                         38);
    VL_WRITEF_NX("\ncycle count: %11d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n------------------\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    vlSelfRef.tb_lesson02_registers__DOT__i = ((IData)(1U) 
                                               + vlSelfRef.tb_lesson02_registers__DOT__i);
    co_await vlSelfRef.__VtrigSched_hfd9930a8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson02_registers.clk)", 
                                                         "verif/tb_lesson02_registers.sv", 
                                                         38);
    VL_WRITEF_NX("\ncycle count: %11d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n------------------\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    vlSelfRef.tb_lesson02_registers__DOT__i = ((IData)(1U) 
                                               + vlSelfRef.tb_lesson02_registers__DOT__i);
    co_await vlSelfRef.__VtrigSched_hfd9930a8__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson02_registers.clk)", 
                                                         "verif/tb_lesson02_registers.sv", 
                                                         38);
    VL_WRITEF_NX("\ncycle count: %11d\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\nx6       = %x\nx7       = %x\n------------------\n",0,
                 32,vlSelfRef.tb_lesson02_registers__DOT__i,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [5U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [6U],32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
                 [7U]);
    VL_FINISH_MT("verif/tb_lesson02_registers.sv", 54, "");
}

VL_INLINE_OPT VlCoroutine Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__1(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "verif/tb_lesson02_registers.sv", 
                                             9);
        vlSelfRef.tb_lesson02_registers__DOT__clk = 
            (1U & (~ (IData)(vlSelfRef.tb_lesson02_registers__DOT__clk)));
    }
}

void Vtb_lesson02_registers___024root___act_comb__TOP__0(Vtb_lesson02_registers___024root* vlSelf);

void Vtb_lesson02_registers___024root___eval_act(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((6ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_lesson02_registers___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_lesson02_registers___024root___act_comb__TOP__0(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_lesson02_registers__DOT__dut__DOT__c_pcsel;
    tb_lesson02_registers__DOT__dut__DOT__c_pcsel = 0;
    CData/*0:0*/ tb_lesson02_registers__DOT__dut__DOT__c_rs1sel;
    tb_lesson02_registers__DOT__dut__DOT__c_rs1sel = 0;
    CData/*3:0*/ tb_lesson02_registers__DOT__dut__DOT__c_alusel;
    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0;
    CData/*0:0*/ tb_lesson02_registers__DOT__dut__DOT__e_brtaken;
    tb_lesson02_registers__DOT__dut__DOT__e_brtaken = 0;
    IData/*31:0*/ tb_lesson02_registers__DOT__dut__DOT__r_rs2data;
    tb_lesson02_registers__DOT__dut__DOT__r_rs2data = 0;
    CData/*0:0*/ tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__breq;
    tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__breq = 0;
    CData/*0:0*/ tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__brlt;
    tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__brlt = 0;
    IData/*31:0*/ tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_to_con_data;
    tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    // Body
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn = 0U;
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc 
        = ((IData)(vlSelfRef.tb_lesson02_registers__DOT__reset)
            ? 0U : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__fetch1__DOT__pc);
    if (vlSelfRef.tb_lesson02_registers__DOT__reset) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn = 0U;
    } else if (VL_LIKELY(((0x1000000U <= vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc) 
                          & (0x1001000U > ((IData)(3U) 
                                           + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))))) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
            = vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffU & ((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc 
                         - (IData)(0x1000000U)) >> 2U))];
    } else {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn = 0xdeadbeefU;
        VL_WRITEF_NX("IMEMORY: 00B read @0x%08x (mapped 0x%08x)\n",0,
                     32,vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc,
                     32,VL_SHIFTR_III(32,32,32, (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc 
                                                 - (IData)(0x1000000U)), 2U));
    }
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd 
        = (((0x23U != (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) 
            & (0x63U != (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)))
            ? (0x1fU & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                        >> 7U)) : 0U);
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 0U;
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
    tb_lesson02_registers__DOT__dut__DOT__c_pcsel = 0U;
    tb_lesson02_registers__DOT__dut__DOT__c_rs1sel = 0U;
    if ((0x40U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
        if ((0x20U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
            if ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                          >> 4U)))) {
                if ((8U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 1U;
                                tb_lesson02_registers__DOT__dut__DOT__c_pcsel = 1U;
                                tb_lesson02_registers__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                } else if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 1U;
                            tb_lesson02_registers__DOT__dut__DOT__c_pcsel = 1U;
                        }
                    }
                }
            }
            if ((0x10U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            } else if ((8U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 2U;
                            tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0U;
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                                = ((((- (IData)((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                 >> 0x1fU))) 
                                     << 0x15U) | (0x100000U 
                                                  & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                     >> 0xbU))) 
                                   | (((0xff000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn) 
                                       | (0x800U & 
                                          (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                           >> 9U))) 
                                      | (0x7feU & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                   >> 0x14U))));
                        } else {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                            tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                        }
                    } else {
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                        tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 2U;
                        tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0U;
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                            = (((- (IData)((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                            >> 0x14U));
                    } else {
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                        tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((1U & (~ vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                }
                if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0U;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0xdU) | (((0x1000U & 
                                          (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                           >> 0x13U)) 
                                         | (0x800U 
                                            & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                               << 4U))) 
                                        | ((0x7e0U 
                                            & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                               >> 0x14U)) 
                                           | (0x1eU 
                                              & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                 >> 7U)))));
                } else {
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            }
        } else {
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
            tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
        }
    } else {
        if ((0x20U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
            if ((0x10U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
                if ((8U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                } else if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 3U;
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                                = (0xfffff000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn);
                        } else {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                        }
                    } else {
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                    }
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                } else {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel 
                        = ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                            ? ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                ? ((0x4000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                    ? ((0x2000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                        ? ((0x1000U 
                                            & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                            ? 2U : 3U)
                                        : ((0x1000U 
                                            & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                            ? ((0x20U 
                                                == 
                                                (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                 >> 0x19U))
                                                ? 7U
                                                : 6U)
                                            : 4U)) : 
                                   ((0x2000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                     ? ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                         ? 9U : 8U)
                                     : ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                         ? 5U : ((0x20U 
                                                  == 
                                                  (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                   >> 0x19U))
                                                  ? 1U
                                                  : 0U))))
                                : 0xfU) : 0xfU);
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else if ((8U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            } else if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((1U & (~ vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                }
                if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0U;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                            >> 7U))));
                } else {
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            }
        } else if ((0x10U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
            if ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                          >> 3U)))) {
                if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                } else if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 1U;
                    }
                }
            }
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
            if ((8U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0U;
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                            = (0xfffff000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn);
                    } else {
                        tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                    }
                } else {
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel 
                        = ((0x4000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                            ? ((0x2000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                ? ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                    ? 2U : 3U) : ((0x1000U 
                                                   & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                                   ? 
                                                  ((0x20U 
                                                    == 
                                                    (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                     >> 0x19U))
                                                    ? 7U
                                                    : 6U)
                                                   : 4U))
                            : ((0x2000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                ? ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                    ? 9U : 8U) : ((0x1000U 
                                                   & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                                   ? 5U
                                                   : 0U)));
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                        >> 0x14U));
                } else {
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else {
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            }
        } else {
            if ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren = 1U;
                        }
                    }
                }
            }
            if ((8U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            } else if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 1U;
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0U;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                        >> 0x14U));
                } else {
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                    tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel = 0U;
                tb_lesson02_registers__DOT__dut__DOT__c_alusel = 0xfU;
                vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm = 0U;
            }
        }
        if ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                      >> 5U)))) {
            if ((0x10U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                if ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                        if ((2U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                            if ((1U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) {
                                tb_lesson02_registers__DOT__dut__DOT__c_rs1sel = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    tb_lesson02_registers__DOT__dut__DOT__r_rs2data 
        = vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
        [((((0x33U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) 
            | (0x23U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) 
           | (0x63U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)))
           ? (0x1fU & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                       >> 0x14U)) : 0U)];
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
        = ((IData)(tb_lesson02_registers__DOT__dut__DOT__c_rs1sel)
            ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc
            : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x
           [(((((((0x33U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) 
                  | (0x13U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) 
                 | (3U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) 
                | (0x67U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) 
               | (0x23U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) 
              | (0x63U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)))
              ? (0x1fU & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                          >> 0xfU)) : 0U)]);
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B 
        = (((0x33U != (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) 
            & (0x63U != (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)))
            ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
            : tb_lesson02_registers__DOT__dut__DOT__r_rs2data);
    tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__breq 
        = ((0x63U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) 
           && (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
               == vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B));
    tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__brlt 
        = ((0x63U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)) 
           && (((6U == (7U & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                              >> 0xcU))) | (7U == (7U 
                                                   & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                                      >> 0xcU))))
                ? (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                   < vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B)
                : (((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                     >> 0x1fU) > (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B 
                                  >> 0x1fU)) | (((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                                                  >> 0x1fU) 
                                                 >= 
                                                 (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B 
                                                  >> 0x1fU)) 
                                                & ((0x7fffffffU 
                                                    & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A) 
                                                   < 
                                                   (0x7fffffffU 
                                                    & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B))))));
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res 
        = ((8U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
            ? ((4U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                ? 0U : ((2U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                         ? 0U : ((1U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                                  ? (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                                     < vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B)
                                  : VL_LTS_III(32, vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A, vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B))))
            : ((4U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                ? ((2U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                    ? ((1U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                        ? VL_SHIFTRS_III(32,32,5, vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A, 
                                         (0x1fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B))
                        : (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                           >> (0x1fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B)))
                    : ((1U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                        ? (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                           << (0x1fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B))
                        : (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                           ^ vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B)))
                : ((2U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                    ? ((1U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                        ? (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                           | vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B)
                        : (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                           & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B))
                    : ((1U & (IData)(tb_lesson02_registers__DOT__dut__DOT__c_alusel))
                        ? (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                           - vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B)
                        : ((0x63U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))
                            ? (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc 
                               + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm)
                            : ((0x67U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))
                                ? (0xfffffffeU & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                                                  + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B))
                                : (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_A 
                                   + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__alu_B)))))));
    tb_lesson02_registers__DOT__dut__DOT__e_brtaken = 0U;
    if ((0x63U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) {
        tb_lesson02_registers__DOT__dut__DOT__e_brtaken 
            = (1U & ((0x4000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                      ? ((0x2000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                          ? ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                              ? (~ (IData)(tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__brlt))
                              : (IData)(tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__brlt))
                          : ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                              ? (~ (IData)(tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__brlt))
                              : (IData)(tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__brlt)))
                      : ((1U & (~ (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                   >> 0xdU))) && (1U 
                                                  & ((0x1000U 
                                                      & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                                                      ? 
                                                     (~ (IData)(tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__breq))
                                                      : (IData)(tb_lesson02_registers__DOT__dut__DOT__e_alu1__DOT__breq))))));
    }
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if ((0x23U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) {
        if ((0U == (7U & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                          >> 0xcU)))) {
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((tb_lesson02_registers__DOT__dut__DOT__r_rs2data 
                    << 0x18U) | ((0xff0000U & (tb_lesson02_registers__DOT__dut__DOT__r_rs2data 
                                               << 0x10U)) 
                                 | ((0xff00U & (tb_lesson02_registers__DOT__dut__DOT__r_rs2data 
                                                << 8U)) 
                                    | (0xffU & tb_lesson02_registers__DOT__dut__DOT__r_rs2data))));
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(1U) << (3U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)));
        } else if ((1U == (7U & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                 >> 0xcU)))) {
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = ((tb_lesson02_registers__DOT__dut__DOT__r_rs2data 
                    << 0x10U) | (0xffffU & tb_lesson02_registers__DOT__dut__DOT__r_rs2data));
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(3U) << (3U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)));
        } else if ((2U == (7U & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn 
                                 >> 0xcU)))) {
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                = tb_lesson02_registers__DOT__dut__DOT__r_rs2data;
            vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(0xfU) << (3U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res)));
        }
    }
    tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__jump_branch 
        = ((IData)(tb_lesson02_registers__DOT__dut__DOT__c_pcsel) 
           | (IData)(tb_lesson02_registers__DOT__dut__DOT__e_brtaken));
    tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o = 0U;
    if (vlSelfRef.tb_lesson02_registers__DOT__reset) {
        tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o = 0U;
    } else if ((3U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) {
        tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_to_con_data 
            = vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffU & ((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res 
                         - (IData)(0x1000000U)) >> 2U))];
        tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_to_con_data, 
                            VL_SHIFTL_III(32,32,32, 
                                          (3U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res), 3U));
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o 
            = ((0x4000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                ? ((0x2000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                    ? tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                        ? (0xffffU & tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                        : (0xffU & tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                : ((0x2000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                    ? tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((0x1000U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn)
                        ? (((- (IData)((1U & (tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 0xfU)))) 
                            << 0x10U) | (0xffffU & tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                        : (((- (IData)((1U & (tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 7U)))) 
                            << 8U) | (0xffU & tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
    vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_pc 
        = ((IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res
            : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc);
}

void Vtb_lesson02_registers___024root___nba_sequent__TOP__0(Vtb_lesson02_registers___024root* vlSelf);

void Vtb_lesson02_registers___024root___eval_nba(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_lesson02_registers___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_lesson02_registers___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_lesson02_registers___024root___nba_sequent__TOP__0(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    SData/*9:0*/ __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    SData/*9:0*/ __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    SData/*9:0*/ __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    SData/*9:0*/ __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v0;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v0 = 0;
    IData/*31:0*/ __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33;
    __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    CData/*4:0*/ __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33;
    __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    CData/*0:0*/ __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33 = 0;
    // Body
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v0 = 0U;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33 = 0U;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    if (vlSelfRef.tb_lesson02_registers__DOT__reset) {
        __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v0 = 1U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__fetch1__DOT__pc = 0x1000000U;
    } else {
        if (((IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_regwren) 
             & (0U != (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd)))) {
            __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33 
                = ((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                    ? ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                        ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__igen_imm
                        : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__pc))
                    : ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__c_wbsel))
                        ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__m_data_o
                        : vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res));
            __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33 
                = vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__d_rd;
            __VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33 = 1U;
        }
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__fetch1__DOT__pc 
            = ((IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__jump_branch)
                ? vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_pc
                : ((IData)(4U) + vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_pc));
    }
    if ((0x23U == (0x7fU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__f_insn))) {
        if ((1U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0xffU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x3ffU & ((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0xffU & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                            >> 8U));
            __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x3ffU & ((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0xffU & (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                            >> 0x10U));
            __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x3ffU & ((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x3ffU & ((vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__e_res 
                              - (IData)(0x1000000U)) 
                             >> 2U));
            __VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (__VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0xaU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0xbU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0xcU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0xdU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0xeU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0xfU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x10U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x11U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x12U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x13U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x14U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x15U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x16U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x17U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x18U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x19U] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x1aU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x1bU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x1cU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x1dU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x1eU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[0x1fU] = 0U;
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[2U] = 0x1100000U;
    }
    if (__VdlySet__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x[__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33] 
            = __VdlyVal__tb_lesson02_registers__DOT__dut__DOT__register_file1__DOT__x__v33;
    }
    if (__VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x10U));
    }
    if (__VdlySet__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0xffffffU & vlSelfRef.tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__tb_lesson02_registers__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x18U));
    }
}

void Vtb_lesson02_registers___024root___timing_resume(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hfd9930a8__0.resume(
                                                   "@(negedge tb_lesson02_registers.clk)");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_lesson02_registers___024root___timing_commit(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hfd9930a8__0.commit(
                                                   "@(negedge tb_lesson02_registers.clk)");
    }
}

void Vtb_lesson02_registers___024root___eval_triggers__act(Vtb_lesson02_registers___024root* vlSelf);

bool Vtb_lesson02_registers___024root___eval_phase__act(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<3> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_lesson02_registers___024root___eval_triggers__act(vlSelf);
    Vtb_lesson02_registers___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_lesson02_registers___024root___timing_resume(vlSelf);
        Vtb_lesson02_registers___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_lesson02_registers___024root___eval_phase__nba(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_lesson02_registers___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_lesson02_registers___024root___dump_triggers__nba(Vtb_lesson02_registers___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_lesson02_registers___024root___dump_triggers__act(Vtb_lesson02_registers___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_lesson02_registers___024root___eval(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval\n"); );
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
            Vtb_lesson02_registers___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("verif/tb_lesson02_registers.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_lesson02_registers___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("verif/tb_lesson02_registers.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_lesson02_registers___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_lesson02_registers___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_lesson02_registers___024root___eval_debug_assertions(Vtb_lesson02_registers___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson02_registers__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson02_registers___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
