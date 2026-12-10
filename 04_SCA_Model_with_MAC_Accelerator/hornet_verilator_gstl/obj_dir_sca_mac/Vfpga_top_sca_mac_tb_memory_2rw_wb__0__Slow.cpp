// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

VL_ATTR_COLD void Vfpga_top_sca_mac_tb_memory_2rw_wb___ctor_var_reset(Vfpga_top_sca_mac_tb_memory_2rw_wb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vfpga_top_sca_mac_tb_memory_2rw_wb___ctor_var_reset\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__PVT__port0_wb_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10866812709073124230ull);
    vlSelf->__PVT__port0_wb_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3323091836870686980ull);
    vlSelf->__PVT__port0_wb_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9675685645980566527ull);
    vlSelf->__PVT__port0_wb_adr_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13886795131927088655ull);
    vlSelf->__PVT__port0_wb_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15010881403388258514ull);
    vlSelf->__PVT__port0_wb_sel_i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14982756964947318286ull);
    vlSelf->__PVT__port0_wb_stall_o = 0U;
    ;
    vlSelf->__PVT__port0_wb_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15948074060716812206ull);
    vlSelf->__PVT__port0_wb_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11185162498764861456ull);
    vlSelf->__PVT__port0_wb_err_o = 0U;
    ;
    vlSelf->__PVT__port0_wb_rst_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10253466246961079240ull);
    vlSelf->__PVT__port0_wb_clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14652743423545390222ull);
    vlSelf->__PVT__port1_wb_cyc_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7238772622404662407ull);
    vlSelf->__PVT__port1_wb_stb_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13247224641775727616ull);
    vlSelf->__PVT__port1_wb_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 131322857594603766ull);
    vlSelf->__PVT__port1_wb_adr_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17694123160291446622ull);
    vlSelf->__PVT__port1_wb_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6375225723897883923ull);
    vlSelf->__PVT__port1_wb_sel_i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16005922088455686470ull);
    vlSelf->__PVT__port1_wb_stall_o = 0U;
    ;
    vlSelf->__PVT__port1_wb_ack_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6219026821853334995ull);
    vlSelf->__PVT__port1_wb_dat_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11489247490176818903ull);
    vlSelf->__PVT__port1_wb_err_o = 0U;
    ;
    vlSelf->__PVT__port1_wb_rst_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12910556974885423333ull);
    vlSelf->__PVT__port1_wb_clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2668442038908888598ull);
    for (int __Vi0 = 0; __Vi0 < 134217728; ++__Vi0) {
        vlSelf->mem[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4032165174000709208ull);
    }
    vlSelf->__PVT__port0_ack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17525120854072000489ull);
    vlSelf->__PVT__port1_ack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 353081366885315194ull);
}
