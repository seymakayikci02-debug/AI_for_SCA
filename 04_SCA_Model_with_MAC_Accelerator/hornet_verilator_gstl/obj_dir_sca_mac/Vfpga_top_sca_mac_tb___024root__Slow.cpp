// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

void Vfpga_top_sca_mac_tb___024root___ctor_var_reset(Vfpga_top_sca_mac_tb___024root* vlSelf);

Vfpga_top_sca_mac_tb___024root::Vfpga_top_sca_mac_tb___024root(Vfpga_top_sca_mac_tb__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vfpga_top_sca_mac_tb___024root___ctor_var_reset(this);
}

void Vfpga_top_sca_mac_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vfpga_top_sca_mac_tb___024root::~Vfpga_top_sca_mac_tb___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
