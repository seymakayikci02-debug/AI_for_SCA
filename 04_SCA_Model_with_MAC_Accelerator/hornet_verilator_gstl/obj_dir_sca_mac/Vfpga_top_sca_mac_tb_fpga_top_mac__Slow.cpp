// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

void Vfpga_top_sca_mac_tb_fpga_top_mac___ctor_var_reset(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf);

Vfpga_top_sca_mac_tb_fpga_top_mac::Vfpga_top_sca_mac_tb_fpga_top_mac() = default;
Vfpga_top_sca_mac_tb_fpga_top_mac::~Vfpga_top_sca_mac_tb_fpga_top_mac() = default;

void Vfpga_top_sca_mac_tb_fpga_top_mac::ctor(Vfpga_top_sca_mac_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vfpga_top_sca_mac_tb_fpga_top_mac___ctor_var_reset(this);
}

void Vfpga_top_sca_mac_tb_fpga_top_mac::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vfpga_top_sca_mac_tb_fpga_top_mac::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
