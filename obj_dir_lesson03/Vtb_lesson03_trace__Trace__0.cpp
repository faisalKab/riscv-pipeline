// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_lesson03_trace__Syms.h"


void Vtb_lesson03_trace___024root__trace_chg_0_sub_0(Vtb_lesson03_trace___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_lesson03_trace___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson03_trace___024root__trace_chg_0\n"); );
    // Init
    Vtb_lesson03_trace___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_lesson03_trace___024root*>(voidSelf);
    Vtb_lesson03_trace__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_lesson03_trace___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_lesson03_trace___024root__trace_chg_0_sub_0(Vtb_lesson03_trace___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_lesson03_trace__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson03_trace___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_lesson03_trace__DOT__reset));
        bufp->chgIData(oldp+1,(vlSelfRef.tb_lesson03_trace__DOT__old_pc),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb_lesson03_trace__DOT__old_insn),32);
        bufp->chgIData(oldp+3,(vlSelfRef.tb_lesson03_trace__DOT__old_wb),32);
        bufp->chgIData(oldp+4,(vlSelfRef.tb_lesson03_trace__DOT__old_addr),32);
        bufp->chgIData(oldp+5,(vlSelfRef.tb_lesson03_trace__DOT__old_store_data),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_lesson03_trace__DOT__predicted_next_pc),32);
        bufp->chgCData(oldp+7,(vlSelfRef.tb_lesson03_trace__DOT__old_rd),5);
        bufp->chgBit(oldp+8,(vlSelfRef.tb_lesson03_trace__DOT__old_regwrite));
        bufp->chgBit(oldp+9,(vlSelfRef.tb_lesson03_trace__DOT__old_memread));
        bufp->chgBit(oldp+10,(vlSelfRef.tb_lesson03_trace__DOT__old_memwrite));
        bufp->chgBit(oldp+11,(vlSelfRef.tb_lesson03_trace__DOT__old_redirect));
        bufp->chgIData(oldp+12,(vlSelfRef.tb_lesson03_trace__DOT__unnamedblk1__DOT__cycle),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [5U]))) {
        bufp->chgIData(oldp+13,(((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch)
                                  ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_pc
                                  : ((IData)(4U) + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_pc))),32);
        bufp->chgBit(oldp+14,(((IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren) 
                               | ((3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)) 
                                  | (0x23U == (0x7fU 
                                               & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))))));
        bufp->chgIData(oldp+15,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_pc),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn),32);
        bufp->chgBit(oldp+18,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__jump_branch));
        bufp->chgCData(oldp+19,((0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)),7);
        bufp->chgCData(oldp+20,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__d_rd),5);
        bufp->chgCData(oldp+21,((((((((0x33U == (0x7fU 
                                                 & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)) 
                                      | (0x13U == (0x7fU 
                                                   & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                     | (3U == (0x7fU 
                                               & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                    | (0x67U == (0x7fU 
                                                 & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                   | (0x23U == (0x7fU 
                                                & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                  | (0x63U == (0x7fU 
                                               & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)))
                                  ? (0x1fU & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn 
                                              >> 0xfU))
                                  : 0U)),5);
        bufp->chgCData(oldp+22,(((((0x33U == (0x7fU 
                                              & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)) 
                                   | (0x23U == (0x7fU 
                                                & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                  | (0x63U == (0x7fU 
                                               & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)))
                                  ? (0x1fU & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn 
                                              >> 0x14U))
                                  : 0U)),5);
        bufp->chgCData(oldp+23,((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+24,((7U & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+25,((0x1fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm)),5);
        bufp->chgIData(oldp+26,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm),32);
        bufp->chgBit(oldp+27,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_pcsel));
        bufp->chgBit(oldp+28,(((0x33U != (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)) 
                               & (0x63U != (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)))));
        bufp->chgBit(oldp+29,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+30,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+31,((3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))));
        bufp->chgBit(oldp+32,((0x23U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))));
        bufp->chgCData(oldp+33,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+34,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_alusel),4);
        bufp->chgIData(oldp+35,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__alu_A),32);
        bufp->chgIData(oldp+36,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__alu_B),32);
        bufp->chgIData(oldp+37,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__r_rs2data),32);
        bufp->chgIData(oldp+38,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res),32);
        bufp->chgBit(oldp+39,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_brtaken));
        bufp->chgIData(oldp+40,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o),32);
        bufp->chgIData(oldp+41,(((2U & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                  ? ((1U & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                      ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__igen_imm
                                      : ((IData)(4U) 
                                         + vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc))
                                  : ((1U & (IData)(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__c_wbsel))
                                      ? vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__m_data_o
                                      : vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res))),32);
        bufp->chgBit(oldp+42,(((0x6fU == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)) 
                               | (0x67U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)))));
        bufp->chgBit(oldp+43,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_alu1__DOT__breq));
        bufp->chgBit(oldp+44,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_alu1__DOT__brlt));
        bufp->chgIData(oldp+45,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+46,((0xfffffffcU & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res 
                                                - (IData)(0x1000000U)))),32);
        bufp->chgIData(oldp+47,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+48,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+49,((vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res 
                                 - (IData)(0x1000000U))),32);
        bufp->chgCData(oldp+50,((3U & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res)),2);
        bufp->chgIData(oldp+51,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+52,(VL_SHIFTR_III(32,32,32, 
                                              (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__pc 
                                               - (IData)(0x1000000U)), 2U)),32);
        bufp->chgIData(oldp+53,(VL_SHIFTR_III(32,32,32, 
                                              (0xfffffffcU 
                                               & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__e_res 
                                                  - (IData)(0x1000000U))), 2U)),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgIData(oldp+54,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__fetch1__DOT__pc),32);
        bufp->chgIData(oldp+55,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+56,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[0]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[1]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[2]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[3]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[4]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[5]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[6]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[7]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[8]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[9]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[10]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[11]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[12]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[13]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[14]),32);
        bufp->chgIData(oldp+71,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[15]),32);
        bufp->chgIData(oldp+72,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[16]),32);
        bufp->chgIData(oldp+73,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[17]),32);
        bufp->chgIData(oldp+74,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[18]),32);
        bufp->chgIData(oldp+75,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[19]),32);
        bufp->chgIData(oldp+76,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[20]),32);
        bufp->chgIData(oldp+77,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[21]),32);
        bufp->chgIData(oldp+78,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[22]),32);
        bufp->chgIData(oldp+79,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[23]),32);
        bufp->chgIData(oldp+80,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[24]),32);
        bufp->chgIData(oldp+81,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[25]),32);
        bufp->chgIData(oldp+82,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[26]),32);
        bufp->chgIData(oldp+83,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[27]),32);
        bufp->chgIData(oldp+84,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[28]),32);
        bufp->chgIData(oldp+85,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[29]),32);
        bufp->chgIData(oldp+86,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[30]),32);
        bufp->chgIData(oldp+87,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x[31]),32);
        bufp->chgIData(oldp+88,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i),32);
    }
    bufp->chgBit(oldp+89,(vlSelfRef.tb_lesson03_trace__DOT__clk));
    bufp->chgIData(oldp+90,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__register_file1__DOT__x
                            [(((((((0x33U == (0x7fU 
                                              & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)) 
                                   | (0x13U == (0x7fU 
                                                & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                  | (3U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                 | (0x67U == (0x7fU 
                                              & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                                | (0x23U == (0x7fU 
                                             & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn))) 
                               | (0x63U == (0x7fU & vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn)))
                               ? (0x1fU & (vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__f_insn 
                                           >> 0xfU))
                               : 0U)]),32);
    bufp->chgIData(oldp+91,(vlSelfRef.tb_lesson03_trace__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
}

void Vtb_lesson03_trace___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_lesson03_trace___024root__trace_cleanup\n"); );
    // Init
    Vtb_lesson03_trace___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_lesson03_trace___024root*>(voidSelf);
    Vtb_lesson03_trace__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
