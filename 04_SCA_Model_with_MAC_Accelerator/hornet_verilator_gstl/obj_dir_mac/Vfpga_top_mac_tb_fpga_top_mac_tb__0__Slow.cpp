// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_mac_tb.h for the primary calling header

#include "Vfpga_top_mac_tb__pch.h"

VL_ATTR_COLD void Vfpga_top_mac_tb_fpga_top_mac_tb___eval_static__TOP__fpga_top_mac_tb(Vfpga_top_mac_tb_fpga_top_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_tb_fpga_top_mac_tb___eval_static__TOP__fpga_top_mac_tb\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__cycle_count = 0ULL;
    vlSelfRef.__PVT__start_cycle = 0ULL;
    vlSelfRef.__PVT__software_cycles = 0ULL;
    vlSelfRef.__PVT__started = 0U;
    vlSelfRef.__PVT__completed = 0U;
}

VL_ATTR_COLD void Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb(Vfpga_top_mac_tb_fpga_top_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_tb_fpga_top_mac_tb___eval_initial__TOP__fpga_top_mac_tb\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__clk_i = 0U;
}

VL_ATTR_COLD void Vfpga_top_mac_tb_fpga_top_mac_tb___ctor_var_reset(Vfpga_top_mac_tb_fpga_top_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_mac_tb_fpga_top_mac_tb___ctor_var_reset\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__PVT__reset_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12763055357940243356ull);
    vlSelf->__PVT__clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908517815223722933ull);
    vlSelf->__PVT__rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1508712875672739244ull);
}
