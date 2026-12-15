// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_fasttrack_pipeline__Syms.h"


void Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_fasttrack_pipeline___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_chg_0\n"); );
    // Init
    Vtb_fasttrack_pipeline___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_fasttrack_pipeline___024root*>(voidSelf);
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0(Vtb_fasttrack_pipeline___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U] 
                     | vlSelfRef.__Vm_traceActivity
                     [2U]))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_fasttrack_pipeline__DOT__reset));
        bufp->chgIData(oldp+1,(vlSelfRef.tb_fasttrack_pipeline__DOT__halt_pc),32);
        bufp->chgIData(oldp+2,(vlSelfRef.tb_fasttrack_pipeline__DOT__expected_retired),32);
        bufp->chgBit(oldp+3,(vlSelfRef.tb_fasttrack_pipeline__DOT__seen_halt));
        bufp->chgIData(oldp+4,(vlSelfRef.tb_fasttrack_pipeline__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U] 
                     | vlSelfRef.__Vm_traceActivity
                     [5U]))) {
        bufp->chgIData(oldp+5,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc),32);
        bufp->chgIData(oldp+6,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetched_insn),32);
        bufp->chgIData(oldp+7,(((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc)),32);
        bufp->chgIData(oldp+8,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__mem_load_data),32);
        bufp->chgIData(oldp+9,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+10,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+11,(VL_SHIFTR_III(32,32,32, 
                                              (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc 
                                               - (IData)(0x1000000U)), 2U)),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+12,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_valid));
        bufp->chgIData(oldp+13,(vlSelfRef.tb_fasttrack_pipeline__DOT__retire_pc),32);
        bufp->chgIData(oldp+14,(vlSelfRef.tb_fasttrack_pipeline__DOT__cycles),32);
        bufp->chgIData(oldp+15,(vlSelfRef.tb_fasttrack_pipeline__DOT__retired),32);
        bufp->chgIData(oldp+16,(vlSelfRef.tb_fasttrack_pipeline__DOT__branches),32);
        bufp->chgIData(oldp+17,(vlSelfRef.tb_fasttrack_pipeline__DOT__misses),32);
        bufp->chgIData(oldp+18,(vlSelfRef.tb_fasttrack_pipeline__DOT__stalls),32);
        bufp->chgIData(oldp+19,(vlSelfRef.tb_fasttrack_pipeline__DOT__redirects),32);
        bufp->chgBit(oldp+20,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__branch_update));
        bufp->chgIData(oldp+21,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[7U] 
                                  << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[6U] 
                                              >> 0x14U))),32);
        bufp->chgIData(oldp+22,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_result),32);
        bufp->chgBit(oldp+23,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ex_branch_taken));
        bufp->chgCData(oldp+24,((0xffU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                          >> 0xcU))),8);
        bufp->chgBit(oldp+25,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect));
        bufp->chgIData(oldp+26,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc),32);
        bufp->chgBit(oldp+27,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall));
        bufp->chgIData(oldp+28,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pc),32);
        bufp->chgIData(oldp+29,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn),32);
        bufp->chgBit(oldp+30,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_valid));
        bufp->chgIData(oldp+31,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_pred_next),32);
        bufp->chgCData(oldp+32,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_history),8);
        bufp->chgCData(oldp+33,((0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)),7);
        bufp->chgCData(oldp+34,((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+35,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+36,((((0x23U != (0x7fU 
                                             & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                                  & (0x63U != (0x7fU 
                                               & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))
                                  ? (0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn 
                                              >> 7U))
                                  : 0U)),5);
        bufp->chgCData(oldp+37,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1),5);
        bufp->chgCData(oldp+38,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2),5);
        bufp->chgIData(oldp+39,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_imm),32);
        bufp->chgBit(oldp+40,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_pcsel));
        bufp->chgBit(oldp+41,(((0x33U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                               & (0x63U != (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
        bufp->chgBit(oldp+42,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_regwren));
        bufp->chgBit(oldp+43,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_rs1sel));
        bufp->chgBit(oldp+44,((3U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
        bufp->chgBit(oldp+45,((0x23U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn))));
        bufp->chgCData(oldp+46,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+47,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__c_alusel),4);
        bufp->chgIData(oldp+48,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2]),32);
        bufp->chgIData(oldp+50,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h9318a00b_0_0) 
                                  & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                               >> 3U)) 
                                     == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1)))
                                  ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                                  : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                 [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs1])),32);
        bufp->chgIData(oldp+51,((((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____VdfgRegularize_h9318a00b_0_0) 
                                  & ((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                               >> 3U)) 
                                     == (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2)))
                                  ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data
                                  : vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x
                                 [vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__d_rs2])),32);
        bufp->chgIData(oldp+52,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_data),32);
        bufp->chgBit(oldp+53,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__wb_regwrite));
        bufp->chgCData(oldp+54,((0x1fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                          >> 3U))),5);
        bufp->chgWData(oldp+55,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex),245);
        bufp->chgWData(oldp+63,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem),174);
        bufp->chgWData(oldp+69,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb),169);
        bufp->chgIData(oldp+75,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs1),32);
        bufp->chgIData(oldp+76,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fwd_rs2),32);
        bufp->chgIData(oldp+77,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_a),32);
        bufp->chgIData(oldp+78,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__alu_b),32);
        bufp->chgIData(oldp+79,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem_forward_value),32);
        bufp->chgBit(oldp+80,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                 >> 2U) & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[5U] 
                                           >> 0xdU)) 
                               & (~ ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                      >> 1U) | (0U 
                                                == 
                                                (0x1fU 
                                                 & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                                    >> 8U))))))));
        bufp->chgBit(oldp+81,(((0x6fU == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)) 
                               | (0x67U == (0x7fU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__ifid_insn)))));
        bufp->chgCData(oldp+82,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                       >> 0x1bU))),3);
        bufp->chgCData(oldp+83,((0x7fU & ((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                           << 2U) | 
                                          (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                           >> 0x1eU)))),7);
        bufp->chgCData(oldp+84,((0x7fU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                          >> 5U))),7);
        bufp->chgIData(oldp+85,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[2U] 
                                  << 0xcU) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[1U] 
                                              >> 0x14U))),32);
        bufp->chgCData(oldp+86,((0xfU & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__idex[0U] 
                                         >> 8U))),4);
        bufp->chgBit(oldp+87,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__breq));
        bufp->chgBit(oldp+88,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__execute1__DOT__brlt));
        bufp->chgBit(oldp+89,((1U & ((~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)) 
                                     | (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)))));
        bufp->chgIData(oldp+90,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch1__DOT__pc),32);
        bufp->chgBit(oldp+91,((1U & (~ (IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__load_use_stall)))));
        bufp->chgIData(oldp+92,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                  << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                               >> 0xdU))),32);
        bufp->chgIData(oldp+93,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                  << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[1U] 
                                               >> 0xdU))),32);
        bufp->chgCData(oldp+94,((7U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[0U] 
                                       >> 5U))),3);
        bufp->chgBit(oldp+95,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memren_i));
        bufp->chgBit(oldp+96,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT____Vcellinp__memory1__memwren_i));
        bufp->chgIData(oldp+97,((0xfffffffcU & (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                  << 0x13U) 
                                                 | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                    >> 0xdU)) 
                                                - (IData)(0x1000000U)))),32);
        bufp->chgIData(oldp+98,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+99,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+100,((((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                    << 0x13U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                 >> 0xdU)) 
                                  - (IData)(0x1000000U))),32);
        bufp->chgCData(oldp+101,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                        >> 0xdU))),2);
        bufp->chgIData(oldp+102,(VL_SHIFTR_III(32,32,32, 
                                               (0xfffffffcU 
                                                & (((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[3U] 
                                                     << 0x13U) 
                                                    | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__exmem[2U] 
                                                       >> 0xdU)) 
                                                   - (IData)(0x1000000U))), 2U)),32);
        bufp->chgIData(oldp+103,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+104,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[0]),32);
        bufp->chgIData(oldp+105,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[1]),32);
        bufp->chgIData(oldp+106,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[2]),32);
        bufp->chgIData(oldp+107,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[3]),32);
        bufp->chgIData(oldp+108,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[4]),32);
        bufp->chgIData(oldp+109,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[5]),32);
        bufp->chgIData(oldp+110,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[6]),32);
        bufp->chgIData(oldp+111,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[7]),32);
        bufp->chgIData(oldp+112,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[8]),32);
        bufp->chgIData(oldp+113,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[9]),32);
        bufp->chgIData(oldp+114,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[10]),32);
        bufp->chgIData(oldp+115,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[11]),32);
        bufp->chgIData(oldp+116,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[12]),32);
        bufp->chgIData(oldp+117,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[13]),32);
        bufp->chgIData(oldp+118,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[14]),32);
        bufp->chgIData(oldp+119,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[15]),32);
        bufp->chgIData(oldp+120,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[16]),32);
        bufp->chgIData(oldp+121,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[17]),32);
        bufp->chgIData(oldp+122,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[18]),32);
        bufp->chgIData(oldp+123,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[19]),32);
        bufp->chgIData(oldp+124,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[20]),32);
        bufp->chgIData(oldp+125,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[21]),32);
        bufp->chgIData(oldp+126,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[22]),32);
        bufp->chgIData(oldp+127,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[23]),32);
        bufp->chgIData(oldp+128,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[24]),32);
        bufp->chgIData(oldp+129,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[25]),32);
        bufp->chgIData(oldp+130,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[26]),32);
        bufp->chgIData(oldp+131,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[27]),32);
        bufp->chgIData(oldp+132,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[28]),32);
        bufp->chgIData(oldp+133,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[29]),32);
        bufp->chgIData(oldp+134,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[30]),32);
        bufp->chgIData(oldp+135,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__x[31]),32);
        bufp->chgIData(oldp+136,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__register_file1__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+137,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[5U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[4U] 
                                                >> 8U))),32);
        bufp->chgIData(oldp+138,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[3U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                                >> 8U))),32);
        bufp->chgIData(oldp+139,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[2U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                                >> 8U))),32);
        bufp->chgCData(oldp+140,((3U & (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                        >> 1U))),2);
        bufp->chgIData(oldp+141,(((vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[1U] 
                                   << 0x18U) | (vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memwb[0U] 
                                                >> 8U))),32);
    }
    bufp->chgBit(oldp+142,(vlSelfRef.tb_fasttrack_pipeline__DOT__clk));
    bufp->chgIData(oldp+143,(((IData)(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__redirect)
                               ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__actual_next_pc
                               : ((IData)(4U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__fetch_pc))),32);
    bufp->chgIData(oldp+144,(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
}

void Vtb_fasttrack_pipeline___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root__trace_cleanup\n"); );
    // Init
    Vtb_fasttrack_pipeline___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_fasttrack_pipeline___024root*>(voidSelf);
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
