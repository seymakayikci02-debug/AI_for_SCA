// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___ctor_var_reset(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf);

Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb::Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb() = default;
Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb::~Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb() = default;

void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb::ctor(Vfpga_top_sca_mac_tb__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___ctor_var_reset(this);
}

void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
