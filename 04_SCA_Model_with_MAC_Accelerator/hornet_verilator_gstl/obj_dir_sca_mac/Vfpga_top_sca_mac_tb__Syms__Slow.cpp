// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vfpga_top_sca_mac_tb__pch.h"

Vfpga_top_sca_mac_tb__Syms::Vfpga_top_sca_mac_tb__Syms(VerilatedContext* contextp, const char* namep, Vfpga_top_sca_mac_tb* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(1869);
    // Setup sub module instances
    TOP__fpga_top_sca_mac_tb.ctor(this, "fpga_top_sca_mac_tb");
    TOP__fpga_top_sca_mac_tb__uut.ctor(this, "fpga_top_sca_mac_tb.uut");
    TOP__fpga_top_sca_mac_tb__uut__memory.ctor(this, "fpga_top_sca_mac_tb.uut.memory");
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.fpga_top_sca_mac_tb = &TOP__fpga_top_sca_mac_tb;
    TOP__fpga_top_sca_mac_tb.uut = &TOP__fpga_top_sca_mac_tb__uut;
    TOP__fpga_top_sca_mac_tb__uut.memory = &TOP__fpga_top_sca_mac_tb__uut__memory;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__fpga_top_sca_mac_tb.__Vconfigure(true);
    TOP__fpga_top_sca_mac_tb__uut.__Vconfigure(true);
    TOP__fpga_top_sca_mac_tb__uut__memory.__Vconfigure(true);
    // Setup scopes
    __Vscopep_fpga_top_sca_mac_tb__uut__memory = new VerilatedScope{this, "fpga_top_sca_mac_tb.uut.memory", "memory", "<null>", 0, VerilatedScope::SCOPE_OTHER};
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_fpga_top_sca_mac_tb__uut__memory->varInsert("mem", &(TOP__fpga_top_sca_mac_tb__uut__memory.mem), false, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW, 1, 1 ,0,134217727 ,31,0);
}

Vfpga_top_sca_mac_tb__Syms::~Vfpga_top_sca_mac_tb__Syms() {
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_fpga_top_sca_mac_tb__uut__memory, __Vscopep_fpga_top_sca_mac_tb__uut__memory = nullptr);
    // Tear down sub module instances
    TOP__fpga_top_sca_mac_tb__uut__memory.dtor();
    TOP__fpga_top_sca_mac_tb__uut.dtor();
    TOP__fpga_top_sca_mac_tb.dtor();
}
