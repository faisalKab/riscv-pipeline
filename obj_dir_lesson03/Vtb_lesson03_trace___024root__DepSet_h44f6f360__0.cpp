// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_lesson03_trace.h for the primary calling header

#include "Vtb_lesson03_trace__pch.h"
#include "Vtb_lesson03_trace__Syms.h"
#include "Vtb_lesson03_trace___024root.h"

VL_INLINE_OPT VlCoroutine Vtb_lesson03_trace___024root___eval_initial__TOP__Vtiming__0(Vtb_lesson03_trace___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson03_trace__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson03_trace___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__1__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__1__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__1__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__1__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__1__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__2__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__2__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__2__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__2__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__2__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__3__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__3__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__3__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__3__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__3__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__4__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__4__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__4__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__4__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__4__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__5__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__5__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__5__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__5__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__5__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__6__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__6__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__6__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__6__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__6__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__7__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__7__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__7__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__7__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__7__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__8__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__8__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__8__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__8__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__8__expected = 0;
    std::string __Vtask_tb_lesson03_trace__DOT__check_final__9__name;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__9__actual;
    __Vtask_tb_lesson03_trace__DOT__check_final__9__actual = 0;
    IData/*31:0*/ __Vtask_tb_lesson03_trace__DOT__check_final__9__expected;
    __Vtask_tb_lesson03_trace__DOT__check_final__9__expected = 0;
    VlWide<5>/*159:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x72616365U;
    __Vtemp_1[2U] = 0x30335f74U;
    __Vtemp_1[3U] = 0x73736f6eU;
    __Vtemp_1[4U] = 0x6c65U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(5, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__VdlySched.delay(0x2ee0ULL, 
                                         nullptr, "verif/tb_lesson03_trace.sv", 
                                         64);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_lesson03_trace__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_lesson03_trace.sv", 
                                         66);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    VL_WRITEF_NX("\nCYCLE  EXECUTED-PC  INSTRUCTION  PC-AFTER  PC-CHANGE\n----------------------------------------------------\n",0);
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 1U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 2U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 2U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 3U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 3U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 4U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 4U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 5U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 5U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 6U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 6U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 7U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 7U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 8U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 8U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 9U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 9U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0xaU;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xaU;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0xbU;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xbU;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0xcU;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xcU;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0xdU;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xdU;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0xeU;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xeU;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0xfU;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xfU;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0x10U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x10U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0x11U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x11U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0x12U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x12U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc 
        = ((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
            ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res
            : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc));
    vlSelfRef.tb_lesson03_trace__DOT__old_wb = ((2U 
                                                 & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                 ? 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                                  : 
                                                 ((IData)(4U) 
                                                  + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                                 : 
                                                ((1U 
                                                  & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                                  : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res));
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0x13U;
    vlSelfRef.tb_lesson03_trace__DOT__old_pc = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    vlSelfRef.tb_lesson03_trace__DOT__old_insn = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn;
    vlSelfRef.tb_lesson03_trace__DOT__old_rd = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd;
    vlSelfRef.tb_lesson03_trace__DOT__old_addr = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res;
    vlSelfRef.tb_lesson03_trace__DOT__old_store_data 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data;
    vlSelfRef.tb_lesson03_trace__DOT__old_regwrite 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren;
    vlSelfRef.tb_lesson03_trace__DOT__old_memread = 
        (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_memwrite 
        = (0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn));
    vlSelfRef.tb_lesson03_trace__DOT__old_redirect 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch;
    co_await vlSelfRef.__VtrigSched_h8115322d__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_lesson03_trace.clk)", 
                                                         "verif/tb_lesson03_trace.sv", 
                                                         90);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x13U;
    VL_WRITEF_NX("%2d     %08x  %08x  %08x  %s\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 64,((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_redirect)
                      ? 0x7265646972656374ULL : 0x6e657874202b3420ULL));
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                     & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))))) {
        VL_WRITEF_NX("        REGISTER: x%0# <- %08x (actual %08x)\n",0,
                     5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                     [vlSelfRef.tb_lesson03_trace__DOT__old_rd]);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite)) {
        VL_WRITEF_NX("        STORE:    MEM[%08x] <- %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data);
    }
    if (VL_UNLIKELY(vlSelfRef.tb_lesson03_trace__DOT__old_memread)) {
        VL_WRITEF_NX("        LOAD:     MEM[%08x] -> %08x\n",0,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_wb);
    }
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:40: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 40, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:46: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 46, "", false);
    }
    vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle = 0x14U;
    VL_WRITEF_NX("\nFINAL STATE CHECKS\n",0);
    __Vtask_tb_lesson03_trace__DOT__check_final__1__expected = 0U;
    __Vtask_tb_lesson03_trace__DOT__check_final__1__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
        [5U];
    __Vtask_tb_lesson03_trace__DOT__check_final__1__name = 
        std::string{"x5 counter"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__1__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__1__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__1__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__1__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__1__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__1__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__1__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__2__expected = 6U;
    __Vtask_tb_lesson03_trace__DOT__check_final__2__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
        [6U];
    __Vtask_tb_lesson03_trace__DOT__check_final__2__name = 
        std::string{"x6 sum"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__2__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__2__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__2__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__2__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__2__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__2__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__2__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__3__expected = 6U;
    __Vtask_tb_lesson03_trace__DOT__check_final__3__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
        [8U];
    __Vtask_tb_lesson03_trace__DOT__check_final__3__name = 
        std::string{"x8 loaded"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__3__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__3__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__3__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__3__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__3__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__3__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__3__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__4__expected = 1U;
    __Vtask_tb_lesson03_trace__DOT__check_final__4__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
        [9U];
    __Vtask_tb_lesson03_trace__DOT__check_final__4__name = 
        std::string{"x9 status"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__4__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__4__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__4__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__4__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__4__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__4__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__4__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__5__expected = 0x1000000U;
    __Vtask_tb_lesson03_trace__DOT__check_final__5__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
        [0xaU];
    __Vtask_tb_lesson03_trace__DOT__check_final__5__name = 
        std::string{"x10 base"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__5__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__5__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__5__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__5__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__5__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__5__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__5__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__6__expected = 7U;
    __Vtask_tb_lesson03_trace__DOT__check_final__6__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
        [0xbU];
    __Vtask_tb_lesson03_trace__DOT__check_final__6__name = 
        std::string{"x11 final"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__6__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__6__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__6__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__6__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__6__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__6__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__6__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__7__expected = 0x1000030U;
    __Vtask_tb_lesson03_trace__DOT__check_final__7__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
        [1U];
    __Vtask_tb_lesson03_trace__DOT__check_final__7__name = 
        std::string{"x1 return"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__7__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__7__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__7__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__7__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__7__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__7__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__7__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__8__expected = 6U;
    __Vtask_tb_lesson03_trace__DOT__check_final__8__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory
        [0x40U];
    __Vtask_tb_lesson03_trace__DOT__check_final__8__name = 
        std::string{"RAM[64]"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__8__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__8__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__8__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__8__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__8__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__8__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__8__actual);
    }
    __Vtask_tb_lesson03_trace__DOT__check_final__9__expected = 0x1000038U;
    __Vtask_tb_lesson03_trace__DOT__check_final__9__actual 
        = vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc;
    __Vtask_tb_lesson03_trace__DOT__check_final__9__name = 
        std::string{"final PC"};
    if (VL_UNLIKELY((__Vtask_tb_lesson03_trace__DOT__check_final__9__actual 
                     != __Vtask_tb_lesson03_trace__DOT__check_final__9__expected))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:55: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__9__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__9__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__9__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 55, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__9__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__9__actual);
    }
    VL_WRITEF_NX("\nSUCCESS: Lesson 3 trace and final checks passed.\n",0);
    VL_FINISH_MT("verif/tb_lesson03_trace.sv", 105, "");
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_lesson03_trace___024root___dump_triggers__act(Vtb_lesson03_trace___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_lesson03_trace___024root___eval_triggers__act(Vtb_lesson03_trace___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson03_trace__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson03_trace___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_lesson03_trace__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson03_trace__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_lesson03_trace__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson03_trace__DOT__clk__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_lesson03_trace__DOT__clk__0 
        = vlSelfRef.tb_lesson03_trace__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_lesson03_trace___024root___dump_triggers__act(vlSelf);
    }
#endif
}
