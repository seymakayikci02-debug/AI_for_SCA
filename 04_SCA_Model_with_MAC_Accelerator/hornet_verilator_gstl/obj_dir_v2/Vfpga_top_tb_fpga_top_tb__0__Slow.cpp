// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_tb.h for the primary calling header

#include "Vfpga_top_tb__pch.h"

VL_ATTR_COLD void Vfpga_top_tb_fpga_top_tb___eval_static__TOP__fpga_top_tb(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___eval_static__TOP__fpga_top_tb\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__PVT__host_seconds__Vstatic__fd = 0;
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__PVT__host_seconds__Vstatic__status = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14304194822845501469ull);
    vlSelfRef.__PVT__host_seconds__Vstatic__seconds = 0.0;
}

VL_ATTR_COLD void Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___eval_initial__TOP__fpga_top_tb\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__cycle_count = 0ULL;
    vlSelfRef.__PVT__previous_cycle_count = 0ULL;
    vlSelfRef.__PVT__pc_change_count = 0ULL;
    vlSelfRef.__PVT__previous_pc_change_count = 0ULL;
    vlSelfRef.__PVT__last_pc_change_cycle = 0ULL;
    vlSelfRef.__PVT__data_bus_cycles = 0ULL;
    vlSelfRef.__PVT__previous_data_bus_cycles = 0ULL;
    vlSelfRef.__PVT__op_start_cycle = 0ULL;
    vlSelfRef.__PVT__current_pc = 0U;
    vlSelfRef.__PVT__previous_pc = 0U;
    vlSelfRef.__PVT__last_data_address = 0U;
    vlSelfRef.__PVT__stage = 0U;
    vlSelfRef.__PVT__op_cycle_low = 0U;
    vlSelfRef.__PVT__op_cycle_high = 0U;
    vlSelfRef.__PVT__op_inst_low = 0U;
    vlSelfRef.__PVT__op_inst_high = 0U;
    vlSelfRef.__PVT__sample_index = 0xffffffffU;
    vlSelfRef.__PVT__completed_samples = 0U;
    vlSelfRef.__PVT__header_index = 0xffffffffU;
    vlSelfRef.__PVT__header_opcode = 0xffffffffU;
    vlSelfRef.__PVT__header_subgraph = 0xffffffffU;
    vlSelfRef.__PVT__header_total = 0U;
    vlSelfRef.__PVT__current_op = 0xffffffffU;
    vlSelfRef.__PVT__current_opcode = 0xffffffffU;
    vlSelfRef.__PVT__completed_ops = 0U;
    vlSelfRef.__PVT__started_convs = 0U;
    vlSelfRef.__PVT__completed_convs = 0U;
    vlSelfRef.__PVT__active_op = 0U;
    vlSelfRef.__PVT__waiting_sample = 0U;
    vlSelfRef.__PVT__waiting_prediction = 0U;
    vlSelfRef.__PVT__host_warning = 0U;
    vlSelfRef.__PVT__current_host_time = -1.0;
    vlSelfRef.__PVT__start_host_time = -1.0;
    vlSelfRef.__PVT__last_report_time = -1.0;
    vlSelfRef.__PVT__simulation_speed = 0.0;
}

VL_ATTR_COLD void Vfpga_top_tb_fpga_top_tb___ctor_var_reset(Vfpga_top_tb_fpga_top_tb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vfpga_top_tb_fpga_top_tb___ctor_var_reset\n"); );
    Vfpga_top_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__PVT__reset_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12763055357940243356ull);
    vlSelf->__PVT__clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908517815223722933ull);
    vlSelf->__PVT__rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1508712875672739244ull);
    vlSelf->__PVT__cycle_count = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 812857792956672393ull);
    vlSelf->__PVT__previous_cycle_count = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11542735031804217212ull);
    vlSelf->__PVT__pc_change_count = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12009155135619066783ull);
    vlSelf->__PVT__previous_pc_change_count = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6409632941347275334ull);
    vlSelf->__PVT__last_pc_change_cycle = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 432878997063326133ull);
    vlSelf->__PVT__data_bus_cycles = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2405076829280504293ull);
    vlSelf->__PVT__previous_data_bus_cycles = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 8122676751903198459ull);
    vlSelf->__PVT__op_start_cycle = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5151010090961676741ull);
    vlSelf->__PVT__current_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15397944574740657099ull);
    vlSelf->__PVT__previous_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 186259651117156286ull);
    vlSelf->__PVT__last_data_address = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 798789177570752240ull);
    vlSelf->__PVT__stage = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1121995854092619491ull);
    vlSelf->__PVT__word_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5046483425475283146ull);
    vlSelf->__PVT__op_cycle_low = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9162953006511153908ull);
    vlSelf->__PVT__op_cycle_high = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7077255025380850071ull);
    vlSelf->__PVT__op_inst_low = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15088476143540206858ull);
    vlSelf->__PVT__op_inst_high = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13796858484968930123ull);
    vlSelf->__PVT__sig_index = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16914772158897172546ull);
    vlSelf->__PVT__sample_index = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4567569567299524364ull);
    vlSelf->__PVT__completed_samples = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13740849671191871639ull);
    vlSelf->__PVT__header_index = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10264693452466108700ull);
    vlSelf->__PVT__header_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14562007011187223584ull);
    vlSelf->__PVT__header_subgraph = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15349422064006591662ull);
    vlSelf->__PVT__header_total = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1545989346066969826ull);
    vlSelf->__PVT__current_op = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17400920489621546564ull);
    vlSelf->__PVT__current_opcode = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16388496217514484402ull);
    vlSelf->__PVT__completed_ops = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9393454024539764734ull);
    vlSelf->__PVT__started_convs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8702986991374151374ull);
    vlSelf->__PVT__completed_convs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16905109699951395419ull);
    vlSelf->__PVT__record_offset = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5264147373081895347ull);
    vlSelf->__PVT__active_op = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 613303740030867972ull);
    vlSelf->__PVT__waiting_sample = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12728332491686485184ull);
    vlSelf->__PVT__waiting_prediction = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7452470506041249041ull);
    vlSelf->__PVT__host_warning = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12498970153861768136ull);
    vlSelf->__PVT__current_host_time = 0;
    vlSelf->__PVT__start_host_time = 0;
    vlSelf->__PVT__last_report_time = 0;
    vlSelf->__PVT__simulation_speed = 0;
}
