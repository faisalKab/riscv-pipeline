// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_LESSON03_TRACE__SYMS_H_
#define VERILATED_VTB_LESSON03_TRACE__SYMS_H_  // guard

#include "verilated.h"
#include "verilated_vcd_c.h"

// INCLUDE MODEL CLASS

#include "Vtb_lesson03_trace.h"

// INCLUDE MODULE CLASSES
#include "Vtb_lesson03_trace___024root.h"
#include "Vtb_lesson03_trace___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_lesson03_trace__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_lesson03_trace* const __Vm_modelp;
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumperp
    VerilatedVcdC* __Vm_dumperp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  /// Trace class for $dump*
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_lesson03_trace___024root   TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_lesson03_trace;
    VerilatedScope __Vscope_tb_lesson03_trace__check_final;
    VerilatedScope __Vscope_tb_lesson03_trace__dut__memory1__ram;
    VerilatedScope __Vscope_tb_lesson03_trace__dut__memory1__ram__unnamedblk1;
    VerilatedScope __Vscope_tb_lesson03_trace__print_completed_instruction;

    // CONSTRUCTORS
    Vtb_lesson03_trace__Syms(VerilatedContext* contextp, const char* namep, Vtb_lesson03_trace* modelp);
    ~Vtb_lesson03_trace__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
