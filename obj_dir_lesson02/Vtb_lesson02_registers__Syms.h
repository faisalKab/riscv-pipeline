// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_LESSON02_REGISTERS__SYMS_H_
#define VERILATED_VTB_LESSON02_REGISTERS__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_lesson02_registers.h"

// INCLUDE MODULE CLASSES
#include "Vtb_lesson02_registers___024root.h"
#include "Vtb_lesson02_registers___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_lesson02_registers__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_lesson02_registers* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_lesson02_registers___024root TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_lesson02_registers;
    VerilatedScope __Vscope_tb_lesson02_registers__dut__memory1__ram;
    VerilatedScope __Vscope_tb_lesson02_registers__dut__memory1__ram__unnamedblk1;

    // CONSTRUCTORS
    Vtb_lesson02_registers__Syms(VerilatedContext* contextp, const char* namep, Vtb_lesson02_registers* modelp);
    ~Vtb_lesson02_registers__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
