// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_lesson03_trace__pch.h"
#include "Vtb_lesson03_trace.h"
#include "Vtb_lesson03_trace___024root.h"
#include "Vtb_lesson03_trace___024unit.h"

// FUNCTIONS
Vtb_lesson03_trace__Syms::~Vtb_lesson03_trace__Syms()
{
#ifdef VM_TRACE
    if (__Vm_dumping) _traceDumpClose();
#endif  // VM_TRACE
}

void Vtb_lesson03_trace__Syms::_traceDump() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumperp->dump(VL_TIME_Q());
}

void Vtb_lesson03_trace__Syms::_traceDumpOpen() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    if (VL_UNLIKELY(!__Vm_dumperp)) {
        __Vm_dumperp = new VerilatedVcdC();
        __Vm_modelp->trace(__Vm_dumperp, 0, 0);
        std::string dumpfile = _vm_contextp__->dumpfileCheck();
        __Vm_dumperp->open(dumpfile.c_str());
        __Vm_dumping = true;
    }
}

void Vtb_lesson03_trace__Syms::_traceDumpClose() {
    const VerilatedLockGuard lock(__Vm_dumperMutex);
    __Vm_dumping = false;
    VL_DO_CLEAR(delete __Vm_dumperp, __Vm_dumperp = nullptr);
}

Vtb_lesson03_trace__Syms::Vtb_lesson03_trace__Syms(VerilatedContext* contextp, const char* namep, Vtb_lesson03_trace* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(480);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_lesson03_trace.configure(this, name(), "tb_lesson03_trace", "tb_lesson03_trace", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_lesson03_trace__check_final.configure(this, name(), "tb_lesson03_trace.check_final", "check_final", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_lesson03_trace__dut__memory1__ram.configure(this, name(), "tb_lesson03_trace.dut.memory1.ram", "ram", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_lesson03_trace__dut__memory1__ram__unnamedblk1.configure(this, name(), "tb_lesson03_trace.dut.memory1.ram.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_lesson03_trace__print_completed_instruction.configure(this, name(), "tb_lesson03_trace.print_completed_instruction", "print_completed_instruction", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
