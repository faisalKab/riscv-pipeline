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
    std::string __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect;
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
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<3>/*95:0*/ __Vtemp_7;
    VlWide<3>/*95:0*/ __Vtemp_10;
    VlWide<3>/*95:0*/ __Vtemp_13;
    VlWide<3>/*95:0*/ __Vtemp_16;
    VlWide<3>/*95:0*/ __Vtemp_19;
    VlWide<3>/*95:0*/ __Vtemp_22;
    VlWide<3>/*95:0*/ __Vtemp_25;
    VlWide<3>/*95:0*/ __Vtemp_28;
    VlWide<3>/*95:0*/ __Vtemp_31;
    VlWide<3>/*95:0*/ __Vtemp_34;
    VlWide<3>/*95:0*/ __Vtemp_37;
    VlWide<3>/*95:0*/ __Vtemp_40;
    VlWide<3>/*95:0*/ __Vtemp_43;
    VlWide<3>/*95:0*/ __Vtemp_46;
    VlWide<3>/*95:0*/ __Vtemp_49;
    VlWide<3>/*95:0*/ __Vtemp_52;
    VlWide<3>/*95:0*/ __Vtemp_55;
    VlWide<3>/*95:0*/ __Vtemp_58;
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
                                         78);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.tb_lesson03_trace__DOT__reset = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "verif/tb_lesson03_trace.sv", 
                                         80);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_4[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_4[1U] = 0x42522054U;
            __Vtemp_4[2U] = 0U;
        } else {
            __Vtemp_4[1U] = 0x4f542054U;
            __Vtemp_4[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_4);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 2U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_7[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_7[1U] = 0x42522054U;
            __Vtemp_7[2U] = 0U;
        } else {
            __Vtemp_7[1U] = 0x4f542054U;
            __Vtemp_7[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_7);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 3U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_10[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_10[1U] = 0x42522054U;
            __Vtemp_10[2U] = 0U;
        } else {
            __Vtemp_10[1U] = 0x4f542054U;
            __Vtemp_10[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_10);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 4U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_13[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_13[1U] = 0x42522054U;
            __Vtemp_13[2U] = 0U;
        } else {
            __Vtemp_13[1U] = 0x4f542054U;
            __Vtemp_13[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_13);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 5U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_16[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_16[1U] = 0x42522054U;
            __Vtemp_16[2U] = 0U;
        } else {
            __Vtemp_16[1U] = 0x4f542054U;
            __Vtemp_16[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_16);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 6U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_19[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_19[1U] = 0x42522054U;
            __Vtemp_19[2U] = 0U;
        } else {
            __Vtemp_19[1U] = 0x4f542054U;
            __Vtemp_19[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_19);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 7U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_22[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_22[1U] = 0x42522054U;
            __Vtemp_22[2U] = 0U;
        } else {
            __Vtemp_22[1U] = 0x4f542054U;
            __Vtemp_22[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_22);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 8U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_25[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_25[1U] = 0x42522054U;
            __Vtemp_25[2U] = 0U;
        } else {
            __Vtemp_25[1U] = 0x4f542054U;
            __Vtemp_25[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_25);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 9U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_28[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_28[1U] = 0x42522054U;
            __Vtemp_28[2U] = 0U;
        } else {
            __Vtemp_28[1U] = 0x4f542054U;
            __Vtemp_28[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_28);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xaU;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_31[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_31[1U] = 0x42522054U;
            __Vtemp_31[2U] = 0U;
        } else {
            __Vtemp_31[1U] = 0x4f542054U;
            __Vtemp_31[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_31);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xbU;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_34[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_34[1U] = 0x42522054U;
            __Vtemp_34[2U] = 0U;
        } else {
            __Vtemp_34[1U] = 0x4f542054U;
            __Vtemp_34[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_34);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xcU;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_37[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_37[1U] = 0x42522054U;
            __Vtemp_37[2U] = 0U;
        } else {
            __Vtemp_37[1U] = 0x4f542054U;
            __Vtemp_37[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_37);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xdU;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_40[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_40[1U] = 0x42522054U;
            __Vtemp_40[2U] = 0U;
        } else {
            __Vtemp_40[1U] = 0x4f542054U;
            __Vtemp_40[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_40);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xeU;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_43[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_43[1U] = 0x42522054U;
            __Vtemp_43[2U] = 0U;
        } else {
            __Vtemp_43[1U] = 0x4f542054U;
            __Vtemp_43[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_43);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0xfU;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_46[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_46[1U] = 0x42522054U;
            __Vtemp_46[2U] = 0U;
        } else {
            __Vtemp_46[1U] = 0x4f542054U;
            __Vtemp_46[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_46);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x10U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_49[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_49[1U] = 0x42522054U;
            __Vtemp_49[2U] = 0U;
        } else {
            __Vtemp_49[1U] = 0x4f542054U;
            __Vtemp_49[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_49);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x11U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_52[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_52[1U] = 0x42522054U;
            __Vtemp_52[2U] = 0U;
        } else {
            __Vtemp_52[1U] = 0x4f542054U;
            __Vtemp_52[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_52);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x12U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_55[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_55[1U] = 0x42522054U;
            __Vtemp_55[2U] = 0U;
        } else {
            __Vtemp_55[1U] = 0x4f542054U;
            __Vtemp_55[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_55);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
                                                         104);
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number = 0x13U;
    __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
        std::string{"-"};
    if (vlSelfRef.tb_lesson03_trace__DOT__old_memwrite) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("STORE [%08x] = %08x",0,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_addr,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_store_data) ;
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_memread) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("LOAD x%0# = %08x",0,
                               5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    } else if ((0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__old_insn))) {
        __Vtemp_58[0U] = 0x414b454eU;
        if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
            __Vtemp_58[1U] = 0x42522054U;
            __Vtemp_58[2U] = 0U;
        } else {
            __Vtemp_58[1U] = 0x4f542054U;
            __Vtemp_58[2U] = 0x4252204eU;
        }
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_CVT_PACK_STR_NW(3, __Vtemp_58);
    } else if (vlSelfRef.tb_lesson03_trace__DOT__old_redirect) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect = 
            std::string{"JUMP"};
    } else if (((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd)))) {
        __Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect 
            = VL_SFORMATF_N_NX("x%0# = %08x",0,5,vlSelfRef.tb_lesson03_trace__DOT__old_rd,
                               32,vlSelfRef.tb_lesson03_trace__DOT__old_wb) ;
    }
    VL_WRITEF_NX("%02d | %08x | %08x | %08x | %@\n",0,
                 32,__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__cycle_number,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                 32,vlSelfRef.tb_lesson03_trace__DOT__old_insn,
                 32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                 -1,&(__Vtask_tb_lesson03_trace__DOT__print_completed_instruction__0__effect));
    if (VL_UNLIKELY((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                     != vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:54: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Wrong next PC after %08x: got %08x, expected %08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     32,vlSelfRef.tb_lesson03_trace__DOT__old_pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc,
                     32,vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 54, "", false);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite) 
                      & (0U != (IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd))) 
                     & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                        [vlSelfRef.tb_lesson03_trace__DOT__old_rd] 
                        != vlSelfRef.tb_lesson03_trace__DOT__old_wb)))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:60: Assertion failed in %Ntb_lesson03_trace.print_completed_instruction: Register x%0# did not capture writeback\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     5,(IData)(vlSelfRef.tb_lesson03_trace__DOT__old_rd));
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 60, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__1__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__1__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__1__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__2__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__2__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__2__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__3__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__3__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__3__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__4__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__4__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__4__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__5__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__5__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__5__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__6__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__6__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__6__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__7__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__7__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__7__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__8__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__8__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__8__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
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
        VL_WRITEF_NX("[%0t] %%Fatal: tb_lesson03_trace.sv:69: Assertion failed in %Ntb_lesson03_trace.check_final: FAIL %-16@ got=%08x expected=%08x\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name(),
                     -1,&(__Vtask_tb_lesson03_trace__DOT__check_final__9__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__9__actual,
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__9__expected);
        VL_STOP_MT("verif/tb_lesson03_trace.sv", 69, "", false);
    } else {
        VL_WRITEF_NX("PASS %-16@ = %08x\n",0,-1,&(__Vtask_tb_lesson03_trace__DOT__check_final__9__name),
                     32,__Vtask_tb_lesson03_trace__DOT__check_final__9__actual);
    }
    VL_WRITEF_NX("\nSUCCESS: Lesson 3 trace and final checks passed.\n",0);
    VL_FINISH_MT("verif/tb_lesson03_trace.sv", 119, "");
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
