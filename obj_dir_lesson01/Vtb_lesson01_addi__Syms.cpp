// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_lesson01_addi__pch.h"
#include "Vtb_lesson01_addi.h"
#include "Vtb_lesson01_addi___024root.h"
#include "Vtb_lesson01_addi___024unit.h"

// FUNCTIONS
Vtb_lesson01_addi__Syms::~Vtb_lesson01_addi__Syms()
{
}

Vtb_lesson01_addi__Syms::Vtb_lesson01_addi__Syms(VerilatedContext* contextp, const char* namep, Vtb_lesson01_addi* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(188);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_lesson01_addi.configure(this, name(), "tb_lesson01_addi", "tb_lesson01_addi", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_lesson01_addi__dut__memory1__ram.configure(this, name(), "tb_lesson01_addi.dut.memory1.ram", "ram", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_lesson01_addi__dut__memory1__ram__unnamedblk1.configure(this, name(), "tb_lesson01_addi.dut.memory1.ram.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
