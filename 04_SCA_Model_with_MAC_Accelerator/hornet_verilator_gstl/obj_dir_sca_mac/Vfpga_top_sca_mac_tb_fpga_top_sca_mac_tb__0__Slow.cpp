// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

VL_ATTR_COLD void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_static__TOP__fpga_top_sca_mac_tb(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_static__TOP__fpga_top_sca_mac_tb\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__cycle_count = 0ULL;
    vlSelfRef.__PVT__inference_start_cycle = 0ULL;
    vlSelfRef.__PVT__mac_busy_cycles = 0ULL;
    vlSelfRef.__PVT__mac_jobs = 0ULL;
    vlSelfRef.__PVT__op_mac_start = 0ULL;
    vlSelfRef.__PVT__inference_mac_start = 0ULL;
    vlSelfRef.__PVT__inference_jobs_start = 0ULL;
    vlSelfRef.__PVT__previous_busy = 0U;
    vlSelfRef.__PVT__stage = 0U;
    vlSelfRef.__PVT__sample_index = 0xffffffffU;
    vlSelfRef.__PVT__completed_samples = 0U;
    vlSelfRef.__PVT__correct_predictions = 0U;
    vlSelfRef.__PVT__waiting_sample = 0U;
    vlSelfRef.__PVT__waiting_prediction = 0U;
    vlSelfRef.__PVT__inference_running = 0U;
    vlSelfRef.__PVT__header_index = 0xffffffffU;
    vlSelfRef.__PVT__header_opcode = 0xffffffffU;
    vlSelfRef.__PVT__header_subgraph = 0xffffffffU;
    vlSelfRef.__PVT__header_total = 0U;
    vlSelfRef.__PVT__current_op = 0xffffffffU;
    vlSelfRef.__PVT__current_opcode = 0xffffffffU;
    vlSelfRef.__PVT__completed_ops = 0U;
    vlSelfRef.__PVT__active_op = 0U;
    vlSelfRef.__PVT__op_cycle_low = 0U;
    vlSelfRef.__PVT__op_cycle_high = 0U;
    vlSelfRef.__PVT__error_detected = 0U;
    vlSelfRef.__PVT__error_cycle = 0ULL;
}

VL_ATTR_COLD void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_initial__TOP__fpga_top_sca_mac_tb(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___eval_initial__TOP__fpga_top_sca_mac_tb\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__clk_i = 0U;
}

VL_ATTR_COLD void Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___ctor_var_reset(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb___ctor_var_reset\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__PVT__reset_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12763055357940243356ull);
    vlSelf->__PVT__clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908517815223722933ull);
    vlSelf->__PVT__rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1508712875672739244ull);
    vlSelf->__PVT__word_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5046483425475283146ull);
    vlSelf->__PVT__sig_index = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16914772158897172546ull);
}
