// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_lesson01_addi.h for the primary calling header

#include "Vtb_lesson01_addi__pch.h"
#include "Vtb_lesson01_addi__Syms.h"
#include "Vtb_lesson01_addi___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_lesson01_addi___024root___eval_initial__TOP__Vtiming__0(Vtb_lesson01_addi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson01_addi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson01_addi___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    co_await vlSelfRef.__VdlySched.delay(0x2ee0ULL, 
                                         nullptr, "verif/tb_lesson01_addi.sv", 
                                         21);
    vlSelfRef.tb_lesson01_addi__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_lesson01_addi.sv", 
                                         25);
    VL_WRITEF_NX("BEFORE:\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\n",0,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__e_res)));
    if (VL_UNLIKELY((5U != (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__d_rd)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson01_addi.sv:36: Assertion failed in %Ntb_lesson01_addi: FAIL: Wrong destination register\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_lesson01_addi.sv", 36, "", false);
    }
    if (VL_UNLIKELY((0xcU != ((2U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                               ? ((1U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                                   ? vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__igen_imm
                                   : ((IData)(4U) + vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__pc))
                               : ((1U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                                   ? vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__m_data_o
                                   : vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__e_res))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson01_addi.sv:39: Assertion failed in %Ntb_lesson01_addi: FAIL: Wrong writeback value\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_lesson01_addi.sv", 39, "", false);
    }
    co_await vlSelfRef.__VtrigSched_h6b2d05e4__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson01_addi.clk)", 
                                                         "verif/tb_lesson01_addi.sv", 
                                                         42);
    VL_WRITEF_NX("\nAFTER:\nPC       = %x\nINSN     = %x\nRD       = %0#\nIMM      = %x\nALU A    = %x\nALU B    = %x\nWRITEBACK= %x\nx5       = %x\n",0,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__pc,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__f_insn,
                 5,(IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__d_rd),
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__igen_imm,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__alu_A,
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__alu_B,
                 32,((2U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                      ? ((1U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__igen_imm
                          : ((IData)(4U) + vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__pc))
                      : ((1U & (IData)(vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__c_wbsel))
                          ? vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__m_data_o
                          : vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__e_res)),
                 32,vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__register_file1__DOT__x
                 [5U]);
    if (VL_UNLIKELY((0xcU != vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__register_file1__DOT__x
                     [5U]))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson01_addi.sv:55: Assertion failed in %Ntb_lesson01_addi: FAIL: x5 should equal 12\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_lesson01_addi.sv", 55, "", false);
    }
    if (VL_UNLIKELY((0x1000004U != vlSelfRef.tb_lesson01_addi__DOT__dut__DOT__pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson01_addi.sv:58: Assertion failed in %Ntb_lesson01_addi: FAIL: PC should advance by 4\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("verif/tb_lesson01_addi.sv", 58, "", false);
    }
    VL_WRITEF_NX("PASS: ADDI and PC update\n",0);
    VL_FINISH_MT("verif/tb_lesson01_addi.sv", 61, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_lesson01_addi___024root___dump_triggers__act(Vtb_lesson01_addi___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_lesson01_addi___024root___eval_triggers__act(Vtb_lesson01_addi___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson01_addi__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson01_addi___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_lesson01_addi__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson01_addi__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_lesson01_addi__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson01_addi__DOT__clk__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson01_addi__DOT__clk__0 
        = vlSelfRef.tb_lesson01_addi__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_lesson01_addi___024root___dump_triggers__act(vlSelf);
    }
#endif
}
