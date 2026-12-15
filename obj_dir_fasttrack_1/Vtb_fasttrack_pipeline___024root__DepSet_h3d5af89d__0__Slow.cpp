// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_fasttrack_pipeline.h for the primary calling header

#include "Vtb_fasttrack_pipeline__pch.h"
#include "Vtb_fasttrack_pipeline__Syms.h"
#include "Vtb_fasttrack_pipeline___024root.h"

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_initial__TOP(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x483d2573U;
    __Vtemp_1[1U] = 0x5f504154U;
    __Vtemp_1[2U] = 0x4d454dU;
    if (VL_LIKELY(VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(3, __Vtemp_1), 
                                       vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path))) {
        VL_READMEM_N(true, 32, 1000, 0, VL_CVT_PACK_STR_NN(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path)
                     ,  &(vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory)
                     , 0, ~0ULL);
    } else {
        VL_WRITEF_NX("[%0t] %%Fatal: main_memory.sv:63: Assertion failed in %Ntb_fasttrack_pipeline.dut.memory1.ram.unnamedblk1: MEM_PATH not provided\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("code/main_memory.sv", 63, "", false);
    }
    vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0U;
    while (VL_GTS_III(32, 0x400U, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)) {
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__main_memory[(0x3ffU 
                                                                                & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)] 
            = (VL_GTS_III(32, 0x3e8U, vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)
                ? ((0x3e7U >= (0x3ffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i))
                    ? vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__temp_memory
                   [(0x3ffU & vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i)]
                    : 0U) : 0U);
        vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i 
            = ((IData)(1U) + vlSelfRef.tb_fasttrack_pipeline__DOT__dut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i);
    }
    VL_WRITEF_NX("MEMORY: Loaded program\n",0);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___dump_triggers__stl(Vtb_fasttrack_pipeline___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_fasttrack_pipeline___024root___eval_triggers__stl(Vtb_fasttrack_pipeline___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_fasttrack_pipeline__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_fasttrack_pipeline___024root___eval_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered.set(0U, (IData)(vlSelfRef.__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_fasttrack_pipeline___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
