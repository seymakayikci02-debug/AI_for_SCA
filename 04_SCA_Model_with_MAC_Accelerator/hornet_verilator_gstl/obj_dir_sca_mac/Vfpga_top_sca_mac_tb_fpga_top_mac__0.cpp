// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

void Vfpga_top_sca_mac_tb_fpga_top_mac___eval_initial__TOP__fpga_top_sca_mac_tb__uut(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___eval_initial__TOP__fpga_top_sca_mac_tb__uut\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__overflow_fast = 0U;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__overflow_fast = 0U;
    vlSelfRef.__PVT__wb_sel_i[0U] = 0x0fU;
    vlSelfRef.__PVT__wb_dat_i[0U] = 0U;
    vlSelfRef.__PVT__clk_i = 0U;
}

VlCoroutine Vfpga_top_sca_mac_tb_fpga_top_mac___eval_initial__TOP__fpga_top_sca_mac_tb__uut__Vtiming__0(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___eval_initial__TOP__fpga_top_sca_mac_tb__uut__Vtiming__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSymsp->TOP.__VdlySched.delay(0x00000000000061a8ULL, 
                                                nullptr, 
                                                "clk_wiz_0_sim.v", 
                                                13);
        vlSelfRef.__PVT__clk_i = (1U & (~ (IData)(vlSelfRef.__PVT__clk_i)));
    }
    co_return;
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___act_comb__TOP__fpga_top_sca_mac_tb__uut__0(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___act_comb__TOP__fpga_top_sca_mac_tb__uut__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__gpio__DOT__rst = ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__reset_i) 
                                       & (IData)(vlSelfRef.__PVT__loader_reset));
}

extern const VlUnpacked<SData/*9:0*/, 64> Vfpga_top_sca_mac_tb__ConstPool__TABLE_haa8ae2cc_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hd0b9145b_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_he17e50a8_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h1dd145b7_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h0c36a12f_0;
extern const VlUnpacked<CData/*1:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hb020f7b9_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_he6d19cbc_0;
extern const VlUnpacked<CData/*2:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h2ffcc8bc_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc4bd8540_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h7ec50ce2_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h0a0ae88f_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h1d07cfb0_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hb7fa90dc_0;
extern const VlUnpacked<CData/*1:0*/, 512> Vfpga_top_sca_mac_tb__ConstPool__TABLE_ha6ee446b_0;

void Vfpga_top_sca_mac_tb_fpga_top_mac___act_sequent__TOP__fpga_top_sca_mac_tb__uut__0(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___act_sequent__TOP__fpga_top_sca_mac_tb__uut__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B = 0;
    IData/*23:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalB;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalB = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignalingA;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignalingA = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_done;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_done = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big = 0;
    IData/*27:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig = 0;
    IData/*27:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less = 0;
    IData/*27:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand = 0;
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_exp;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_exp = 0;
    CData/*1:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out = 0;
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_exp;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_exp = 0;
    IData/*22:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_sig;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_sig = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B = 0;
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted = 0;
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted = 0;
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O = 0;
    IData/*27:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__out_sig;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__out_sig = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__ofFromProNorm;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__ofFromProNorm = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__lcz__DOT__zINT;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__lcz__DOT__zINT = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow = 0;
    IData/*25:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_proNorm_sig;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_proNorm_sig = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_mul;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_mul = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_mul;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_mul = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_start;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_start = 0;
    IData/*26:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_sig;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_sig = 0;
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_exp;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_exp = 0;
    CData/*7:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_final_norm;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_final_norm = 0;
    CData/*1:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mux_muldiv_sqrt_out_sel;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mux_muldiv_sqrt_out_sel = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__invalid_fast;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__invalid_fast = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB = 0;
    IData/*26:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_A__DOT__zINT;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_A__DOT__zINT = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_B__DOT__zINT;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_B__DOT__zINT = 0;
    QData/*49:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__zeroCount;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__zeroCount = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__lcz__DOT__zINT;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__lcz__DOT__zINT = 0;
    QData/*54:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_before_round;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_before_round = 0;
    IData/*31:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_after_round;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_after_round = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__round_out;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__round_out = 0;
    IData/*31:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A = 0;
    QData/*62:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__round_out;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__round_out = 0;
    SData/*8:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    SData/*8:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*6:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    CData/*7:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*6:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    SData/*8:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    CData/*7:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*7:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    CData/*5:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*7:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    __VdfgRegularize_h6e95ff9d_0_0 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_4;
    __VdfgRegularize_h6e95ff9d_0_4 = 0;
    QData/*50:0*/ __VdfgRegularize_h6e95ff9d_0_10;
    __VdfgRegularize_h6e95ff9d_0_10 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_14;
    __VdfgRegularize_h6e95ff9d_0_14 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_17;
    __VdfgRegularize_h6e95ff9d_0_17 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_18;
    __VdfgRegularize_h6e95ff9d_0_18 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_26;
    __VdfgRegularize_h6e95ff9d_0_26 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_28;
    __VdfgRegularize_h6e95ff9d_0_28 = 0;
    CData/*1:0*/ __VdfgRegularize_h6e95ff9d_0_30;
    __VdfgRegularize_h6e95ff9d_0_30 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_33;
    __VdfgRegularize_h6e95ff9d_0_33 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_35;
    __VdfgRegularize_h6e95ff9d_0_35 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_36;
    __VdfgRegularize_h6e95ff9d_0_36 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_37;
    __VdfgRegularize_h6e95ff9d_0_37 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_48;
    __VdfgRegularize_h6e95ff9d_0_48 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_50;
    __VdfgRegularize_h6e95ff9d_0_50 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_56;
    __VdfgRegularize_h6e95ff9d_0_56 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_57;
    __VdfgRegularize_h6e95ff9d_0_57 = 0;
    // Body
    if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX;
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_A;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_B;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__final_sign 
        = ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2)) 
           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
              >> 0x0000001fU));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA 
        = (IData)(((0x7f800000U == (0x7f800000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)) 
                   & (0U != (0x007fffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA 
        = (IData)((0U == (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA 
        = (IData)(((0U == (0x7f800000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)) 
                   & (0U != (0x007fffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted 
        = ((0U == (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                  >> 0x00000017U)))
            ? 1U : (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                   >> 0x00000017U)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[0U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 0x0000000cU)) 
                          * (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                            >> 0x0000000cU))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[0U] 
        = (0x00000fffU & ((0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B) 
                          * (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                            >> 0x0000000cU))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[1U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                          >> 6U)) * 
                          (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 0x0000000cU))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[0U] 
        = (0x00000fffU & ((0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A) 
                          * (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                            >> 0x0000000cU))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[2U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 6U)) * 
                          (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                          >> 0x0000000cU))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[0U] 
        = (0x00000fffU & ((0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A) 
                          * (0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[1U] 
        = (0x00000fffU & ((0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A) 
                          * (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                            >> 6U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[2U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 6U)) * 
                          (0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[3U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 6U)) * 
                          (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                          >> 6U))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 = (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                 ^ vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B);
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB 
        = (IData)((0x7f800000U == (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB 
        = (IData)(((0x7f800000U == (0x7f800000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)) 
                   & (0U != (0x007fffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted 
        = ((0U == (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                  >> 0x00000017U)))
            ? 1U : (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                   >> 0x00000017U)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB 
        = (IData)((0U == (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalB 
        = (IData)(((0U == (0x7f800000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)) 
                   & (0U != (0x007fffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))));
    if ((1U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2))) {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40 = 
            (- (IData)((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                 >> 0x0000001fU)))));
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A;
    } else if ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                >> 0x0000001fU)) {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40 = 0x80000000U;
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
            = ((IData)(1U) + (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A));
    } else {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40 = 0x7fffffffU;
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__shamt 
        = (0x0000001fU & ((IData)(0x1fU) - (((0x00000010U 
                                              & ((~ 
                                                  (0U 
                                                   != 
                                                   (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                    >> 0x00000010U))) 
                                                 << 4U)) 
                                             | ((8U 
                                                 & (((~ 
                                                      (0U 
                                                       != 
                                                       (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                        >> 0x00000018U))) 
                                                     & ((~ 
                                                         (0U 
                                                          != 
                                                          (0x000000ffU 
                                                           & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                              >> 8U)))) 
                                                        | (0U 
                                                           != 
                                                           (0x000000ffU 
                                                            & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                               >> 0x00000010U))))) 
                                                    << 3U)) 
                                                | ((0U 
                                                    != 
                                                    (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                     >> 0x00000018U))
                                                    ? 
                                                   ((4U 
                                                     & ((~ 
                                                         ((~ 
                                                           (0U 
                                                            != 
                                                            (0x0000000fU 
                                                             & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                >> 0x00000018U)))) 
                                                          | (0U 
                                                             != 
                                                             (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                              >> 0x0000001cU)))) 
                                                        << 2U)) 
                                                    | ((0U 
                                                        != 
                                                        (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                         >> 0x0000001cU))
                                                        ? 
                                                       (((2U 
                                                          & ((~ 
                                                              (0U 
                                                               != 
                                                               (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                >> 0x0000001eU))) 
                                                             << 1U)) 
                                                         | ((~ 
                                                             (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                              >> 0x0000001fU)) 
                                                            & (0x20000000U 
                                                               != 
                                                               (0x60000000U 
                                                                & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                        & (- (IData)(
                                                                     (0U 
                                                                      != 
                                                                      (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                       >> 0x0000001cU)))))
                                                        : 
                                                       (((2U 
                                                          & ((~ 
                                                              (0U 
                                                               != 
                                                               (3U 
                                                                & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                   >> 0x0000001aU)))) 
                                                             << 1U)) 
                                                         | ((~ 
                                                             (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                              >> 0x0000001bU)) 
                                                            & (0x02000000U 
                                                               != 
                                                               (0x06000000U 
                                                                & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                        & (- (IData)(
                                                                     (0U 
                                                                      != 
                                                                      (0x0000000fU 
                                                                       & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                          >> 0x00000018U))))))))
                                                    : 
                                                   ((0U 
                                                     != 
                                                     (0x000000ffU 
                                                      & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                         >> 0x00000010U)))
                                                     ? 
                                                    ((4U 
                                                      & ((~ 
                                                          ((~ 
                                                            (0U 
                                                             != 
                                                             (0x0000000fU 
                                                              & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                 >> 0x00000010U)))) 
                                                           | (0U 
                                                              != 
                                                              (0x0000000fU 
                                                               & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                  >> 0x00000014U))))) 
                                                         << 2U)) 
                                                     | ((0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                             >> 0x00000014U)))
                                                         ? 
                                                        (((2U 
                                                           & ((~ 
                                                               (0U 
                                                                != 
                                                                (3U 
                                                                 & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                    >> 0x00000016U)))) 
                                                              << 1U)) 
                                                          | ((~ 
                                                              (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                               >> 0x00000017U)) 
                                                             & (0x00200000U 
                                                                != 
                                                                (0x00600000U 
                                                                 & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x0000000fU 
                                                                        & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                           >> 0x00000014U))))))
                                                         : 
                                                        (((2U 
                                                           & ((~ 
                                                               (0U 
                                                                != 
                                                                (3U 
                                                                 & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                    >> 0x00000012U)))) 
                                                              << 1U)) 
                                                          | ((~ 
                                                              (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                               >> 0x00000013U)) 
                                                             & (0x00020000U 
                                                                != 
                                                                (0x00060000U 
                                                                 & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                         & (- (IData)(
                                                                      (0U 
                                                                       != 
                                                                       (0x0000000fU 
                                                                        & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                           >> 0x00000010U))))))))
                                                     : 
                                                    ((0U 
                                                      != 
                                                      (0x000000ffU 
                                                       & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                          >> 8U)))
                                                      ? 
                                                     ((4U 
                                                       & ((~ 
                                                           ((~ 
                                                             (0U 
                                                              != 
                                                              (0x0000000fU 
                                                               & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                  >> 8U)))) 
                                                            | (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                   >> 0x0000000cU))))) 
                                                          << 2U)) 
                                                      | ((0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                              >> 0x0000000cU)))
                                                          ? 
                                                         (((2U 
                                                            & ((~ 
                                                                (0U 
                                                                 != 
                                                                 (3U 
                                                                  & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                     >> 0x0000000eU)))) 
                                                               << 1U)) 
                                                           | ((~ 
                                                               (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                >> 0x0000000fU)) 
                                                              & (0x00002000U 
                                                                 != 
                                                                 (0x00006000U 
                                                                  & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                          & (- (IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x0000000fU 
                                                                         & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                            >> 0x0000000cU))))))
                                                          : 
                                                         (((2U 
                                                            & ((~ 
                                                                (0U 
                                                                 != 
                                                                 (3U 
                                                                  & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                     >> 0x0000000aU)))) 
                                                               << 1U)) 
                                                           | ((~ 
                                                               (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                >> 0x0000000bU)) 
                                                              & (0x00000200U 
                                                                 != 
                                                                 (0x00000600U 
                                                                  & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                          & (- (IData)(
                                                                       (0U 
                                                                        != 
                                                                        (0x0000000fU 
                                                                         & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                            >> 8U))))))))
                                                      : 
                                                     (((4U 
                                                        & ((~ 
                                                            ((~ 
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A))) 
                                                             | (0U 
                                                                != 
                                                                (0x0000000fU 
                                                                 & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                    >> 4U))))) 
                                                           << 2U)) 
                                                       | ((0U 
                                                           != 
                                                           (0x0000000fU 
                                                            & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                               >> 4U)))
                                                           ? 
                                                          (((2U 
                                                             & ((~ 
                                                                 (0U 
                                                                  != 
                                                                  (3U 
                                                                   & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                      >> 6U)))) 
                                                                << 1U)) 
                                                            | ((~ 
                                                                (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                 >> 7U)) 
                                                               & (0x00000020U 
                                                                  != 
                                                                  (0x00000060U 
                                                                   & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                           & (- (IData)(
                                                                        (0U 
                                                                         != 
                                                                         (0x0000000fU 
                                                                          & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                             >> 4U))))))
                                                           : 
                                                          (((2U 
                                                             & ((~ 
                                                                 (0U 
                                                                  != 
                                                                  (3U 
                                                                   & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                      >> 2U)))) 
                                                                << 1U)) 
                                                            | ((~ 
                                                                (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
                                                                 >> 3U)) 
                                                               & (2U 
                                                                  != 
                                                                  (6U 
                                                                   & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))) 
                                                           & (- (IData)(
                                                                        (0U 
                                                                         != 
                                                                         (0x0000000fU 
                                                                          & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A))))))) 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x000000ffU 
                                                                     & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)))))))))) 
                                            | (- (IData)(
                                                         (1U 
                                                          & (~ 
                                                             (0U 
                                                              != __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A))))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignalingA 
        = ((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
               >> 0x00000016U)) & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA));
    if ((4U == (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                               >> 0x00000018U)))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A 
            = (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                              >> 0x00000017U));
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B 
            = (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                              >> 0x00000017U));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A 
            = (0x000000ffU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA)
                               ? 1U : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                       >> 0x00000017U)));
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B 
            = (0x000000ffU & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalB)
                               ? 1U : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                       >> 0x00000017U)));
    }
    __VdfgRegularize_h6e95ff9d_0_50 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
                                       | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O 
        = (1U & ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
                  ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                     >> 0x0000001fU) : (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                                        >> 0x0000001fU)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_49 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                                                 | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O 
        = (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted) 
            >= (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted))
            ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted)
            : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal 
        = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted) 
           == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big 
        = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted) 
           > (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__divByZero_fast 
        = ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
           && ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
               && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA)
                    ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                        ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                        : ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA))) 
                           && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))))));
    __VdfgRegularize_h6e95ff9d_0_36 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
                                       & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB));
    __VdfgRegularize_h6e95ff9d_0_48 = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                                       | (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalB));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift 
        = (((QData)((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A)) 
            << 0x0000001fU) >> (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__shamt));
    __Vtableidx13 = ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA) 
                       << 5U) | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignalingA) 
                                  << 4U) | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) 
                                            << 3U))) 
                     | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
                         << 2U) | ((2U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 0x0000001eU)) 
                                   | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__classifier_out 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_haa8ae2cc_0
        [__Vtableidx13];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling 
        = (((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                >> 0x00000016U)) & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)) 
           | (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignalingA));
    if ((0x01000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)) {
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B 
            = (1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                        >> 0x0000001fU)));
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                        ? (((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                >> 0x0000001fU)) & 
                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                             >> 0x0000001fU)) ? 0U : 0x80000000U)
                        : (((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                             >> 0x0000001fU) & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                   >> 0x0000001fU)))
                            ? 0x80000000U : 0U)) : 
                   ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                     ? (((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                             >> 0x0000001fU)) << 0x0000001fU) 
                        | (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                     : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                         ? (0x00400000U | (0x7f800000U 
                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                         : (((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                 >> 0x0000001fU)) << 0x0000001fU) 
                            | (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                   && ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                       && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                           && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))));
        } else if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A
                    : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                        ? (((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                             ^ vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B) 
                            >> 0x0000001fU) ? ((0x80000000U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A) 
                                               | (0x7fffffffU 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                            : 0x7fc00000U) : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                               ? (0x00400000U 
                                                  | (0x7f800000U 
                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                                               : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                   || (1U & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                              ? (~ ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                     ^ vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B) 
                                    >> 0x0000001fU))
                              : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                                 && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)))));
        } else if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = (0x00400000U | (0x7f800000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A
                    : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                        ? (((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                >> 0x0000001fU)) << 0x0000001fU) 
                           | (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                            ? (0x00400000U | (0x7f800000U 
                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                            : 0U)));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                   && ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                       && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                           && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))));
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__mux_fastres_sel 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
               || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA) 
                   || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) 
                       || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                           || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB) 
                               || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB))))));
    } else {
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B 
            = (1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                     >> 0x0000001fU));
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                        ? ((1U & ((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                      >> 0x0000001fU)) 
                                  & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                        >> 0x0000001fU))))
                            ? 0U : 0x80000000U) : (
                                                   ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B) 
                                                    >> 0x0000001fU)
                                                    ? 0x80000000U
                                                    : 0U))
                    : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                        ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                            ? (0x00400000U | (0x7f800000U 
                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                            : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                   && ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                       && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                           && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))));
        } else if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A
                    : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                        ? (((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                             ^ vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B) 
                            >> 0x0000001fU) ? 0x7fc00000U
                            : ((0x80000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A) 
                               | (0x7fffffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                            ? (0x00400000U | (0x7f800000U 
                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                            : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                   || (1U & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                              ? ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                  ^ vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B) 
                                 >> 0x0000001fU) : 
                             ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                              && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)))));
        } else if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = (0x00400000U | (0x7f800000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res 
                = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A
                    : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                        ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                            ? (0x00400000U | (0x7f800000U 
                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B))
                            : 0U)));
            __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast 
                = ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                   && ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                       && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                           && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))));
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__mux_fastres_sel 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
               || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA) 
                   || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) 
                       || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                           || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB) 
                               || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB))))));
    }
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_sig 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA)
            ? ((3U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                ? ((0x07fffff8U & ((IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_norm_sig 
                                            >> 0x00000014U)) 
                                   << 3U)) | ((6U & 
                                               ((IData)(
                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                         >> 0x00000012U)) 
                                                << 1U)) 
                                              | (0U 
                                                 != 
                                                 (0x0003ffffU 
                                                  & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig)))))
                : ((0x07fffffeU & ((IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_norm_sig 
                                            >> 0x00000012U)) 
                                   << 1U)) | (0U != 
                                              (0x0003ffffU 
                                               & VL_SHIFTL_III(18,18,6, (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig), (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__lzc_for_subnorm))))))
            : ((0x07fffffeU & ((IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                        >> 0x00000012U)) 
                               << 1U)) | (0U != (0x0003ffffU 
                                                 & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig)))));
    if ((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
               || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA) 
                   || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) 
                       || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                           || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB) 
                               || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fastres 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA)
                ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                       << 0x0000001fU) : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                                           ? 0x7fc00000U
                                           : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                               ? (0x00400000U 
                                                  | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B) 
                                                     << 0x00000017U))
                                               : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                                  << 0x0000001fU))))
                : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                    ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                        ? 0x7fc00000U : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                                          ? (0x7f800000U 
                                             | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                                << 0x0000001fU))
                                          : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                              ? (0x00400000U 
                                                 | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B) 
                                                    << 0x00000017U))
                                              : (0x7f800000U 
                                                 | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                                    << 0x0000001fU)))))
                    : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                        ? (0x00400000U | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                          << 0x00000017U))
                        : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                            ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                               << 0x0000001fU) : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                                                   ? 
                                                  (0x7f800000U 
                                                   | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                                      << 0x0000001fU))
                                                   : 
                                                  ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                                    ? 
                                                   (0x00400000U 
                                                    | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B) 
                                                       << 0x00000017U))
                                                    : 0U))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp_handler__DOT__sqrt_temp = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp 
            = (0x000001ffU & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                               + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B)) 
                              - (IData)(0x007fU)));
    } else if ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
               || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA) 
                   || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) 
                       || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                           || ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB) 
                               || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fastres 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA)
                ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                    ? 0x7fc00000U : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                                      ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                         << 0x0000001fU)
                                      : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                          ? (0x00400000U 
                                             | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B) 
                                                << 0x00000017U))
                                          : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                             << 0x0000001fU))))
                : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                    ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                        ? (0x7f800000U | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                          << 0x0000001fU))
                        : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                            ? 0x7fc00000U : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                              ? (0x00400000U 
                                                 | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B) 
                                                    << 0x00000017U))
                                              : (0x7f800000U 
                                                 | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                                    << 0x0000001fU)))))
                    : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                        ? (0x00400000U | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                          << 0x00000017U))
                        : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB)
                            ? (0x7f800000U | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                              << 0x0000001fU))
                            : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB)
                                ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                   << 0x0000001fU) : 
                               ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                 ? (0x00400000U | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B) 
                                                   << 0x00000017U))
                                 : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                    << 0x0000001fU)))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp_handler__DOT__sqrt_temp = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp 
            = (0x000001ffU & (((IData)(0x007fU) + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A)) 
                              - (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B)));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp 
            = ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
               && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
                   || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA) 
                       || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) 
                           || (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                               >> 0x0000001fU)))));
        if ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fastres 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA)
                    ? (0x80000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)
                    : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                        ? ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                            >> 0x0000001fU) ? 0x7fc00000U
                            : (0x7f800000U | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                                              << 0x0000001fU)))
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                            ? (0x00400000U | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                              << 0x00000017U))
                            : ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                >> 0x0000001fU) ? 0x7fc00000U
                                : 0U))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp_handler__DOT__sqrt_temp 
                = (0x000001ffU & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                   - (IData)(0x0000007fU)) 
                                  >> 1U));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA)
                    ? 0x00000040U : (0x000001ffU & 
                                     ((IData)(0x0000007fU) 
                                      + (0x000000ffU 
                                         & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp_handler__DOT__sqrt_temp)))));
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fastres = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp_handler__DOT__sqrt_temp = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp = 0U;
        }
    }
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_exp 
        = (0x000000ffU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA)
                           ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                              - (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__lzc_for_subnorm))
                           : (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
        = ((0x00800000U & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_50)) 
                           << 0x00000017U)) | (0x007fffffU 
                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A));
    __Vtableidx9 = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                     << 6U) | ((0x00000038U & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_sig 
                                               << 3U)) 
                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_round_out 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hd0b9145b_0
        [__Vtableidx9];
    __VdfgRegularize_h6e95ff9d_0_26 = (1U & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big)
                                              ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                 >> 0x0000001fU)
                                              : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B)));
    __Vtableidx10 = ((((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op) 
                         << 3U) | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp) 
                                   << 2U)) | ((0x0000000eU 
                                               & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                   >> 0x0000001cU) 
                                                  & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) 
                                                     << 1U))) 
                                              | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_rdy))) 
                      << 4U) | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_rdy) 
                                 << 3U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__current_state)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_start 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_he17e50a8_0
        [__Vtableidx10];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_start 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h1dd145b7_0
        [__Vtableidx10];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__reg_muldiv_sqrt_en 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h0c36a12f_0
        [__Vtableidx10];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mux_muldiv_sqrt_out_sel 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hb020f7b9_0
        [__Vtableidx10];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_done 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_he6d19cbc_0
        [__Vtableidx10];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__next_state 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h2ffcc8bc_0
        [__Vtableidx10];
    __VdfgRegularize_h6e95ff9d_0_35 = (0U != ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                              ^ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
        = ((0x00800000U & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_48)) 
                           << 0x00000017U)) | (0x007fffffU 
                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B));
    if (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal) {
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less 
            = (1U & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O 
            = (1U & ((__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                      == vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A)
                      ? ((0x01000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                          ? ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                              >> 0x0000001fU) ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                 >> 0x0000001fU)
                              : (2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                          : ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                              >> 0x0000001fU) ? (2U 
                                                 == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                              : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                 >> 0x0000001fU))) : 
                     ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                       > __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B)
                       ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                          >> 0x0000001fU) : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B))));
    } else {
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less 
            = (1U & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big)
                      ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B)
                      : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                         >> 0x0000001fU)));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O 
            = (1U & (IData)(__VdfgRegularize_h6e95ff9d_0_26));
    }
    __Vtableidx12 = ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__final_sign) 
                       << 7U) | (0x00000070U & ((IData)(
                                                        (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift 
                                                         >> 6U)) 
                                                << 4U))) 
                     | (((0U != (0x0000003fU & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift))) 
                         << 3U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__round_out 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc4bd8540_0
        [__Vtableidx12];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[2U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                          >> 0x0000000cU)) 
                          * (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                            >> 0x00000012U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[2U] 
        = (0x00000fffU & ((0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B) 
                          * (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                            >> 0x00000012U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[3U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                          >> 6U)) * 
                          (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                          >> 0x00000012U))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_before_round 
        = VL_SHIFTR_QQI(55,55,32, ((QData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A)) 
                                   << 0x0000001fU), 
                        ((IData)(0x0000001fU) - VL_EXTENDS_II(32,8, 
                                                              (0x000000ffU 
                                                               & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                                                  - (IData)(0x7fU))))));
    __VdfgRegularize_h6e95ff9d_0_17 = (0U != (0x0000000fU 
                                              & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                                  >> 0x00000015U) 
                                                 | (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                    >> 0x00000011U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__next_state 
        = ((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state))
            ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_start)
                ? 1U : 0U) : ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state))
                               ? 2U : ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state))
                                        ? ((0x2cU != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr))
                                            ? 2U : 0U)
                                        : 0U)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Rin_en 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state) 
           || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_start));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q_en 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state) 
           || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_start));
    if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__start_count 
            = (0x31U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__next_state 
            = (0x31U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__start_count 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_start;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__next_state 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_start;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_done_EX 
        = (IData)(((vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                    >> 0x0000001dU) & ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)) 
                                       | (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_done))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow 
        = ((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
            ? (0x0000007fU >= ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                               + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B)))
            : ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
               && (((IData)(0x0000007fU) + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A)) 
                   <= (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_mul 
        = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow) 
           || ((1U & (~ (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                 >> 0x2fU)))) && (1U 
                                                  & (~ (IData)(
                                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                >> 0x2eU))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_mul 
        = (1U & (((IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                           >> 0x0000002fU)) & (0x000000ffU 
                                               == ((IData)(1U) 
                                                   + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)))) 
                 | ((~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow)) 
                    & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                        >> 8U) | (0x000000ffU == (0x000000ffU 
                                                  & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[1U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 0x0000000cU)) 
                          * (0x0000003fU & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                            >> 0x00000012U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[3U] 
        = (0x00000fffU & ((0x0000003fU & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                          >> 0x00000012U)) 
                          * (0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                            >> 0x00000012U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[1U] 
        = (0x00000fffU & ((0x0000003fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A) 
                          * (0x0000003fU & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                            >> 0x00000012U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[3U] 
        = (0x00000fffU & ((0x0000003fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                          >> 6U)) * 
                          (0x0000003fU & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                          >> 0x00000012U))));
    __VdfgRegularize_h6e95ff9d_0_37 = (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                       > __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B);
    __VdfgRegularize_h6e95ff9d_0_14 = (0U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                              ^ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig 
        = (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal)
             ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A
             : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big)
                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A
                 : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B)) 
           << 3U);
    __VdfgRegularize_h6e95ff9d_0_10 = VL_SHIFTR_QQI(51,51,8, 
                                                    ((QData)((IData)(
                                                                     ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal)
                                                                       ? __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B
                                                                       : 
                                                                      ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big)
                                                                        ? __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B
                                                                        : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A)))) 
                                                     << 0x00000017U), 
                                                    (0x000000ffU 
                                                     & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big)
                                                         ? 
                                                        ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted) 
                                                         - (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted))
                                                         : 
                                                        ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_B_adjusted) 
                                                         - (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_A_adjusted)))));
    __VdfgRegularize_h6e95ff9d_0_18 = (0U != (0x0000000fU 
                                              & ((__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                                  >> 0x00000015U) 
                                                 | (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                    >> 0x00000011U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__after_round 
        = (0x01ffffffU & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__round_out) 
                          + (0x00ffffffU & (IData)(
                                                   (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift 
                                                    >> 8U)))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__invalid_fast 
        = ((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
            ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA)
                ? ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                   && ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB) 
                       || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                           && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))))
                : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                    ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                       || ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                           && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                               && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))))
                    : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                        ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)
                        : ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                           && ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                               && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                                   && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)))))))
            : ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
                ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA)
                    ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
                       || ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                           && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                               && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))))
                    : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                        ? ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                           && ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB) 
                               || ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                                   && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling))))
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                            ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)
                            : ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB))) 
                               && ((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfB))) 
                                   && ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
                                       && (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)))))))
                : ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
                   && ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA))) 
                       && (1U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                                  ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                     >> 0x0000001fU)
                                  : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                                      ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)
                                      : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                         >> 0x0000001fU))))))));
    __Vtableidx5 = ((((((~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override) 
                            >> 1U)) | (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling)) 
                       & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_49)) 
                      << 8U) | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling) 
                                << 7U)) | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__invalid_fast) 
                                            << 6U) 
                                           | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast) 
                                               << 5U) 
                                              | (0x0000001fU 
                                                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                    >> 0x00000018U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_invalid 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h7ec50ce2_0
        [__Vtableidx5];
    __Vtableidx11 = ((((8U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                              >> 0x0000001cU)) | (7U 
                                                  & (IData)(
                                                            (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_before_round 
                                                             >> 0x00000015U)))) 
                      << 4U) | (((0U != (0x001fffffU 
                                         & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_before_round))) 
                                 << 3U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__round_out 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc4bd8540_0
        [__Vtableidx11];
    __VdfgRegularize_h6e95ff9d_0_56 = (1U & (~ (IData)(
                                                       ((0U 
                                                         != 
                                                         (0x0001fe00U 
                                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)) 
                                                        | (IData)(__VdfgRegularize_h6e95ff9d_0_17)))));
    __Vtableidx14 = ((0x000000f8U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                     >> 0x00000015U)) 
                     | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_done_EX) 
                         << 2U) | ((2U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                          >> 0x0000001cU)) 
                                   | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__current_state))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h0a0ae88f_0
        [__Vtableidx14];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_AB_en 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h0a0ae88f_0
        [__Vtableidx14];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__next_state 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h1d07cfb0_0
        [__Vtableidx14];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_stall_EX 
        = ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_done_EX)) 
           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
              >> 0x0000001dU));
    if (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__shift_amount 
            = (0x000000ffU & ((IData)(2U) + (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp))));
        if ((0x2fU < (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__shift_amount))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp = 0ULL;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky 
                = (0U != vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig);
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
                = (0x00007fffffffffffULL & VL_SHIFTR_QQI(47,48,8, vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig, (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__shift_amount)));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky 
                = (0U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                          & (VL_SHIFTL_QQI(48,48,8, 1ULL, (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__shift_amount)) 
                             - 1ULL)));
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__ExpTemp 
            = ((1U & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
                              >> 0x2eU))) ? 1U : 0U);
    } else if ((1U & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                              >> 0x2fU)))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__ExpTemp 
            = (0x000001ffU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
            = (0x00007fffffffffffULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                        >> 1U));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky 
            = (1U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig));
    } else if ((1U & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                              >> 0x2eU)))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
            = (0x00007fffffffffffULL & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig);
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__ExpTemp 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky 
            = (1U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp));
    } else if (((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)) 
                | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                   <= (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__zeroCount)))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
            = (0x00007fffffffffffULL & VL_SHIFTL_QQI(48,48,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig, 
                                                     ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                                                      - (IData)(1U))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__ExpTemp = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky 
            = (1U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
            = (0x00007fffffffffffULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                        << (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__zeroCount)));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__ExpTemp 
            = (0x000001ffU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                              - (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__zeroCount)));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky 
            = (1U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp));
    }
    __VdfgRegularize_h6e95ff9d_0_30 = ((2U & ((IData)(
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
                                                       >> 0x00000016U)) 
                                              << 1U)) 
                                       | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky) 
                                          | (0U != 
                                             (0x003fffffU 
                                              & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_equal 
        = (1U & ((~ ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                      >> 0x0000001fU) | ((IData)(__VdfgRegularize_h6e95ff9d_0_35) 
                                         | (IData)(__VdfgRegularize_h6e95ff9d_0_14)))) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_36)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A_big 
        = (1U & ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                  >> 0x0000001fU) ? (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                        >> 0x0000001fU))
                  : ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                      >> 0x0000001fU) ? ((0U != (0x000000ffU 
                                                 & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                                                    >> 0x00000017U)))
                                          ? ((0x000000ffU 
                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                 >> 0x00000017U)) 
                                             > (0x000000ffU 
                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                   >> 0x00000017U)))
                                          : ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_14)) 
                                             | (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                                > vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A)))
                      : ((0U != (0x000000ffU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                                                >> 0x00000017U)))
                          ? ((0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                             >> 0x00000017U)) 
                             > (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                               >> 0x00000017U)))
                          : ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_14)) 
                             | (IData)(__VdfgRegularize_h6e95ff9d_0_37))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_less 
        = (1U & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_36)) 
                 & ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                     >> 0x0000001fU) ? ((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                            >> 0x0000001fU)) 
                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                           >> 0x0000001fU))
                     : ((IData)(__VdfgRegularize_h6e95ff9d_0_35)
                         ? ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                             >> 0x0000001fU) ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                                > (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B))
                             : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                < (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B)))
                         : ((IData)(__VdfgRegularize_h6e95ff9d_0_14) 
                            & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                >> 0x0000001fU) ? (IData)(__VdfgRegularize_h6e95ff9d_0_37)
                                : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                   < __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B)))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted 
        = (0x0fffffffU & ((0U != (0x001fffffU & (IData)(__VdfgRegularize_h6e95ff9d_0_10)))
                           ? (1U | (0x0ffffffeU & ((IData)(
                                                           (__VdfgRegularize_h6e95ff9d_0_10 
                                                            >> 0x00000015U)) 
                                                   << 1U)))
                           : (IData)((__VdfgRegularize_h6e95ff9d_0_10 
                                      >> 0x00000014U))));
    __VdfgRegularize_h6e95ff9d_0_57 = (1U & (~ (IData)(
                                                       ((0U 
                                                         != 
                                                         (0x0001fe00U 
                                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)) 
                                                        | (IData)(__VdfgRegularize_h6e95ff9d_0_18)))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_after_round 
        = ((IData)((__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_before_round 
                    >> 0x00000017U)) + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__round_out));
    if ((1U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_cvt_to_int 
            = VL_LTS_III(32, 0x0000001fU, VL_EXTENDS_II(32,8, 
                                                        (0x000000ffU 
                                                         & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                                            - (IData)(0x7fU)))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__final_out 
            = (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_after_round 
               & (- (IData)((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                      >> 0x0000001fU))))));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_cvt_to_int 
            = VL_LTES_III(32, 0x0000001fU, VL_EXTENDS_II(32,8, 
                                                         (0x000000ffU 
                                                          & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                                             - (IData)(0x7fU)))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__final_out 
            = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                >> 0x0000001fU) ? ((IData)(1U) + (~ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_after_round))
                : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__int_after_round);
    }
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_A__DOT__zINT 
        = (((IData)(__VdfgRegularize_h6e95ff9d_0_56) 
            << 4U) | ((8U & (((~ (IData)(__VdfgRegularize_h6e95ff9d_0_17)) 
                              & ((~ (0U != (0x000000ffU 
                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                               >> 1U)))) 
                                 | (0U != (0x000000ffU 
                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                              >> 9U))))) 
                             << 3U)) | ((IData)(__VdfgRegularize_h6e95ff9d_0_17)
                                         ? ((4U & (
                                                   (~ 
                                                    ((~ 
                                                      (0U 
                                                       != 
                                                       (0x0000000fU 
                                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                           >> 0x00000011U)))) 
                                                     | (0U 
                                                        != 
                                                        (0x0000000fU 
                                                         & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                                            >> 0x00000015U))))) 
                                                   << 2U)) 
                                            | (3U & 
                                               ((0U 
                                                 != 
                                                 (0x0000000fU 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                                     >> 0x00000015U)))
                                                 ? 
                                                ((~ 
                                                  (((0U 
                                                     != 
                                                     (3U 
                                                      & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                                         >> 0x00000017U))) 
                                                    << 1U) 
                                                   | ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                       >> 0x00000016U) 
                                                      & (IData)(__VdfgRegularize_h6e95ff9d_0_50)))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                                                   >> 0x00000015U))))))
                                                 : 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                            >> 0x00000013U)))) 
                                                      << 1U)) 
                                                  | ((~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                       >> 0x00000014U)) 
                                                     & (0x00040000U 
                                                        != 
                                                        (0x000c0000U 
                                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                   >> 0x00000011U)))))))))
                                         : ((0U != 
                                             (0x000000ffU 
                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                 >> 9U)))
                                             ? ((4U 
                                                 & ((~ 
                                                     ((~ 
                                                       (0U 
                                                        != 
                                                        (0x0000000fU 
                                                         & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                            >> 9U)))) 
                                                      | (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                             >> 0x0000000dU))))) 
                                                    << 2U)) 
                                                | ((0U 
                                                    != 
                                                    (0x0000000fU 
                                                     & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                        >> 0x0000000dU)))
                                                    ? 
                                                   (((2U 
                                                      & ((~ 
                                                          (0U 
                                                           != 
                                                           (3U 
                                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                               >> 0x0000000fU)))) 
                                                         << 1U)) 
                                                     | ((~ 
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                          >> 0x00000010U)) 
                                                        & (0x00004000U 
                                                           != 
                                                           (0x0000c000U 
                                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))) 
                                                    & (- (IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x0000000fU 
                                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                      >> 0x0000000dU))))))
                                                    : 
                                                   (((2U 
                                                      & ((~ 
                                                          (0U 
                                                           != 
                                                           (3U 
                                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                               >> 0x0000000bU)))) 
                                                         << 1U)) 
                                                     | ((~ 
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                          >> 0x0000000cU)) 
                                                        & (0x00000400U 
                                                           != 
                                                           (0x00000c00U 
                                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))) 
                                                    & (- (IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x0000000fU 
                                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                      >> 9U))))))))
                                             : (((4U 
                                                  & ((~ 
                                                      ((~ 
                                                        (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                             >> 1U)))) 
                                                       | (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                              >> 5U))))) 
                                                     << 2U)) 
                                                 | ((0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                         >> 5U)))
                                                     ? 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                >> 7U)))) 
                                                          << 1U)) 
                                                      | ((~ 
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                           >> 8U)) 
                                                         & (0x00000040U 
                                                            != 
                                                            (0x000000c0U 
                                                             & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                       >> 5U))))))
                                                     : 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                >> 3U)))) 
                                                          << 1U)) 
                                                      | ((~ 
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                           >> 4U)) 
                                                         & (4U 
                                                            != 
                                                            (0x0000000cU 
                                                             & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                       >> 1U)))))))) 
                                                & (- (IData)(
                                                             (0U 
                                                              != 
                                                              (0x000000ffU 
                                                               & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                  >> 1U))))))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_53 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_stall_EX) 
                                                 | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__muldiv_stall_EX));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_proNorm_sig 
        = (((0x03fffffcU & ((IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
                                     >> 0x00000017U)) 
                            << 2U)) | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow)
                                        ? (IData)(__VdfgRegularize_h6e95ff9d_0_30)
                                        : ((1U & (IData)(
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                          >> 0x0000002fU)))
                                            ? ((2U 
                                                & ((IData)(
                                                           (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                            >> 0x00000017U)) 
                                                   << 1U)) 
                                               | (IData)(
                                                         (0ULL 
                                                          != 
                                                          (0x00000000007fffffULL 
                                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))
                                            : ((1U 
                                                & (IData)(
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                           >> 0x0000002eU)))
                                                ? (
                                                   (2U 
                                                    & ((IData)(
                                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                >> 0x00000016U)) 
                                                       << 1U)) 
                                                   | (0U 
                                                      != 
                                                      (0x003fffffU 
                                                       & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))
                                                : (IData)(__VdfgRegularize_h6e95ff9d_0_30))))) 
           & (- (IData)((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_mul))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand 
        = (0x0fffffffU & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less)
                           ? ((IData)(1U) + (~ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted))
                           : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_B__DOT__zINT 
        = (((IData)(__VdfgRegularize_h6e95ff9d_0_57) 
            << 4U) | ((8U & (((~ (IData)(__VdfgRegularize_h6e95ff9d_0_18)) 
                              & ((~ (0U != (0x000000ffU 
                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                               >> 1U)))) 
                                 | (0U != (0x000000ffU 
                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                              >> 9U))))) 
                             << 3U)) | ((IData)(__VdfgRegularize_h6e95ff9d_0_18)
                                         ? ((4U & (
                                                   (~ 
                                                    ((~ 
                                                      (0U 
                                                       != 
                                                       (0x0000000fU 
                                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                           >> 0x00000011U)))) 
                                                     | (0U 
                                                        != 
                                                        (0x0000000fU 
                                                         & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                                            >> 0x00000015U))))) 
                                                   << 2U)) 
                                            | (3U & 
                                               ((0U 
                                                 != 
                                                 (0x0000000fU 
                                                  & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                                     >> 0x00000015U)))
                                                 ? 
                                                ((~ 
                                                  (((0U 
                                                     != 
                                                     (3U 
                                                      & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                                         >> 0x00000017U))) 
                                                    << 1U) 
                                                   | ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                       >> 0x00000016U) 
                                                      & (IData)(__VdfgRegularize_h6e95ff9d_0_48)))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                                                   >> 0x00000015U))))))
                                                 : 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                            >> 0x00000013U)))) 
                                                      << 1U)) 
                                                  | ((~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                       >> 0x00000014U)) 
                                                     & (0x00040000U 
                                                        != 
                                                        (0x000c0000U 
                                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                   >> 0x00000011U)))))))))
                                         : ((0U != 
                                             (0x000000ffU 
                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                 >> 9U)))
                                             ? ((4U 
                                                 & ((~ 
                                                     ((~ 
                                                       (0U 
                                                        != 
                                                        (0x0000000fU 
                                                         & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                            >> 9U)))) 
                                                      | (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                             >> 0x0000000dU))))) 
                                                    << 2U)) 
                                                | ((0U 
                                                    != 
                                                    (0x0000000fU 
                                                     & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                        >> 0x0000000dU)))
                                                    ? 
                                                   (((2U 
                                                      & ((~ 
                                                          (0U 
                                                           != 
                                                           (3U 
                                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                               >> 0x0000000fU)))) 
                                                         << 1U)) 
                                                     | ((~ 
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                          >> 0x00000010U)) 
                                                        & (0x00004000U 
                                                           != 
                                                           (0x0000c000U 
                                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))) 
                                                    & (- (IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x0000000fU 
                                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                      >> 0x0000000dU))))))
                                                    : 
                                                   (((2U 
                                                      & ((~ 
                                                          (0U 
                                                           != 
                                                           (3U 
                                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                               >> 0x0000000bU)))) 
                                                         << 1U)) 
                                                     | ((~ 
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                          >> 0x0000000cU)) 
                                                        & (0x00000400U 
                                                           != 
                                                           (0x00000c00U 
                                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))) 
                                                    & (- (IData)(
                                                                 (0U 
                                                                  != 
                                                                  (0x0000000fU 
                                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                      >> 9U))))))))
                                             : (((4U 
                                                  & ((~ 
                                                      ((~ 
                                                        (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                             >> 1U)))) 
                                                       | (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                              >> 5U))))) 
                                                     << 2U)) 
                                                 | ((0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                         >> 5U)))
                                                     ? 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                >> 7U)))) 
                                                          << 1U)) 
                                                      | ((~ 
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                           >> 8U)) 
                                                         & (0x00000040U 
                                                            != 
                                                            (0x000000c0U 
                                                             & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                       >> 5U))))))
                                                     : 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                >> 3U)))) 
                                                          << 1U)) 
                                                      | ((~ 
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                           >> 4U)) 
                                                         & (4U 
                                                            != 
                                                            (0x0000000cU 
                                                             & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                       >> 1U)))))))) 
                                                & (- (IData)(
                                                             (0U 
                                                              != 
                                                              (0x000000ffU 
                                                               & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                                  >> 1U))))))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA 
        = (0x0000001fU & (((IData)(__VdfgRegularize_h6e95ff9d_0_56) 
                           & (~ (0U != (0x000000ffU 
                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                           >> 1U)))))
                           ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_A__DOT__zINT) 
                              + (3U & (~ (2U | (1U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))))
                           : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_A__DOT__zINT)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX 
        = (1U & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_53) 
                 | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem) 
                    | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush))));
    __Vtableidx7 = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                     << 6U) | ((0x00000038U & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_proNorm_sig 
                                               << 3U)) 
                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_round_out 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hb7fa90dc_0
        [__Vtableidx7];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__out_sig 
        = (0x0fffffffU & (((1U & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal)
                                   ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                      >> 0x0000001fU)
                                   : (IData)(__VdfgRegularize_h6e95ff9d_0_26)))
                            ? ((IData)(1U) + (~ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig))
                            : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig) 
                          + __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB 
        = (0x0000001fU & (((IData)(__VdfgRegularize_h6e95ff9d_0_57) 
                           & (~ (0U != (0x000000ffU 
                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                           >> 1U)))))
                           ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_B__DOT__zINT) 
                              + (3U & (~ (2U | (1U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)))))
                           : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_B__DOT__zINT)));
    vlSelfRef.core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT____Vcellinp__row_0____pinNumber1 
        = ((0x0003fffffffffffeULL & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_R 
                                      & (- (QData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_Rin_sel)))) 
                                     << 1U)) | (QData)((IData)(
                                                               ((0x31U 
                                                                 >= 
                                                                 (0x0000003fU 
                                                                  & ((IData)(0x31U) 
                                                                     - (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_A_sel)))) 
                                                                & (IData)(
                                                                          ((0x0003ffffffffffffULL 
                                                                            & VL_SHIFTL_QQI(50,50,32, (QData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A)), 
                                                                                ((IData)(0x0000001aU) 
                                                                                + 
                                                                                ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA) 
                                                                                - (IData)(1U))))) 
                                                                           >> 
                                                                           (0x0000003fU 
                                                                            & ((IData)(0x31U) 
                                                                               - (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_A_sel)))))))));
    vlSelfRef.__PVT__wb_we_i = (((((2U & ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX)) 
                                          << 1U)) | 
                                   (1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX)))) 
                                  << 5U) | (((2U & 
                                              ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX)) 
                                               << 1U)) 
                                             | (1U 
                                                & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX)))) 
                                            << 3U)) 
                                | ((4U & ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX)) 
                                          << 2U)) | 
                                   (2U & ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX)) 
                                          << 1U))));
    vlSelfRef.__PVT__core0__DOT__data_req_o = (1U & 
                                               ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX)) 
                                                | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__L)));
    __VdfgRegularize_h6e95ff9d_0_0 = ((1U & (((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                               >> 0x0000001fU) 
                                              & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B)) 
                                             | ((__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__out_sig 
                                                 >> 0x0000001bU) 
                                                & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                    >> 0x0000001fU) 
                                                   | (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B)))))
                                       ? ((IData)(1U) 
                                          + (~ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__out_sig))
                                       : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__out_sig);
    __VdfgRegularize_h6e95ff9d_0_33 = ((0U != (0x00ffffffU 
                                               & VL_SHIFTL_III(24,24,32, (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q), 
                                                               ((IData)(0x00000018U) 
                                                                - (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB))))) 
                                       | (0U != vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_R));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
        = (0x0003ffffffffffffULL & VL_SHIFTL_QQI(50,50,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q, 
                                                 ((IData)(0x00000018U) 
                                                  - (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT__row_0__DOT__r_temp 
        = (0x0007ffffffffffffULL & (vlSelfRef.core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT____Vcellinp__row_0____pinNumber1 
                                    - (QData)((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B))));
    vlSelfRef.__Vcellinp__mtime_regs__wb_stb_i = ((IData)(vlSelfRef.__PVT__core0__DOT__data_req_o) 
                                                  & ((0x10008000U 
                                                      <= vlSelfRef.__PVT__core0__DOT__data_addr_o) 
                                                     & (0x1000800fU 
                                                        >= vlSelfRef.__PVT__core0__DOT__data_addr_o)));
    vlSelfRef.__Vcellinp__uart0__wb_stb_i = ((IData)(vlSelfRef.__PVT__core0__DOT__data_req_o) 
                                             & ((0x10008010U 
                                                 <= vlSelfRef.__PVT__core0__DOT__data_addr_o) 
                                                & (0x10008013U 
                                                   >= vlSelfRef.__PVT__core0__DOT__data_addr_o)));
    vlSelfRef.__Vcellinp__loader0__wb_stb_i = ((IData)(vlSelfRef.__PVT__core0__DOT__data_req_o) 
                                               & ((0x10008014U 
                                                   <= vlSelfRef.__PVT__core0__DOT__data_addr_o) 
                                                  & (0x10008014U 
                                                     >= vlSelfRef.__PVT__core0__DOT__data_addr_o)));
    vlSelfRef.__Vcellinp__gpio__wb_stb_i = ((IData)(vlSelfRef.__PVT__core0__DOT__data_req_o) 
                                            & ((0x10008020U 
                                                <= vlSelfRef.__PVT__core0__DOT__data_addr_o) 
                                               & (0x10008023U 
                                                  >= vlSelfRef.__PVT__core0__DOT__data_addr_o)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__data_req_o) 
           & ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned)) 
              & ((IData)(((4U == (6U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem))) 
                          & (0U != (3U & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX)))) 
                 | (IData)(((2U == (6U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem))) 
                            & (3U == (3U & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX)))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__ofFromProNorm 
        = ((0x000000ffU == ((IData)(1U) + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O))) 
           & (__VdfgRegularize_h6e95ff9d_0_0 >> 0x0000001bU));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__lcz__DOT__zINT 
        = ((0x00000010U & ((~ (0U != (0x0000ffffU & 
                                      (__VdfgRegularize_h6e95ff9d_0_0 
                                       >> 0x0000000bU)))) 
                           << 4U)) | ((8U & (((~ (0U 
                                                  != 
                                                  (0x000000ffU 
                                                   & (__VdfgRegularize_h6e95ff9d_0_0 
                                                      >> 0x00000013U)))) 
                                              & ((~ 
                                                  (0U 
                                                   != 
                                                   (0x000000ffU 
                                                    & (__VdfgRegularize_h6e95ff9d_0_0 
                                                       >> 3U)))) 
                                                 | (0U 
                                                    != 
                                                    (0x000000ffU 
                                                     & (__VdfgRegularize_h6e95ff9d_0_0 
                                                        >> 0x0000000bU))))) 
                                             << 3U)) 
                                      | ((0U != (0x000000ffU 
                                                 & (__VdfgRegularize_h6e95ff9d_0_0 
                                                    >> 0x00000013U)))
                                          ? ((4U & 
                                              ((~ (
                                                   (~ 
                                                    (0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (__VdfgRegularize_h6e95ff9d_0_0 
                                                         >> 0x00000013U)))) 
                                                   | (0U 
                                                      != 
                                                      (0x0000000fU 
                                                       & (__VdfgRegularize_h6e95ff9d_0_0 
                                                          >> 0x00000017U))))) 
                                               << 2U)) 
                                             | ((0U 
                                                 != 
                                                 (0x0000000fU 
                                                  & (__VdfgRegularize_h6e95ff9d_0_0 
                                                     >> 0x00000017U)))
                                                 ? 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (__VdfgRegularize_h6e95ff9d_0_0 
                                                            >> 0x00000019U)))) 
                                                      << 1U)) 
                                                  | ((~ 
                                                      (__VdfgRegularize_h6e95ff9d_0_0 
                                                       >> 0x0000001aU)) 
                                                     & (0x01000000U 
                                                        != 
                                                        (0x03000000U 
                                                         & __VdfgRegularize_h6e95ff9d_0_0)))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                   >> 0x00000017U))))))
                                                 : 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (__VdfgRegularize_h6e95ff9d_0_0 
                                                            >> 0x00000015U)))) 
                                                      << 1U)) 
                                                  | ((~ 
                                                      (__VdfgRegularize_h6e95ff9d_0_0 
                                                       >> 0x00000016U)) 
                                                     & (0x00100000U 
                                                        != 
                                                        (0x00300000U 
                                                         & __VdfgRegularize_h6e95ff9d_0_0)))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                   >> 0x00000013U))))))))
                                          : ((0U != 
                                              (0x000000ffU 
                                               & (__VdfgRegularize_h6e95ff9d_0_0 
                                                  >> 0x0000000bU)))
                                              ? ((4U 
                                                  & ((~ 
                                                      ((~ 
                                                        (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (__VdfgRegularize_h6e95ff9d_0_0 
                                                             >> 0x0000000bU)))) 
                                                       | (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (__VdfgRegularize_h6e95ff9d_0_0 
                                                              >> 0x0000000fU))))) 
                                                     << 2U)) 
                                                 | ((0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (__VdfgRegularize_h6e95ff9d_0_0 
                                                         >> 0x0000000fU)))
                                                     ? 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                >> 0x00000011U)))) 
                                                          << 1U)) 
                                                      | ((~ 
                                                          (__VdfgRegularize_h6e95ff9d_0_0 
                                                           >> 0x00000012U)) 
                                                         & (0x00010000U 
                                                            != 
                                                            (0x00030000U 
                                                             & __VdfgRegularize_h6e95ff9d_0_0)))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                       >> 0x0000000fU))))))
                                                     : 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                >> 0x0000000dU)))) 
                                                          << 1U)) 
                                                      | ((~ 
                                                          (__VdfgRegularize_h6e95ff9d_0_0 
                                                           >> 0x0000000eU)) 
                                                         & (0x00001000U 
                                                            != 
                                                            (0x00003000U 
                                                             & __VdfgRegularize_h6e95ff9d_0_0)))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                       >> 0x0000000bU))))))))
                                              : (((4U 
                                                   & ((~ 
                                                       ((~ 
                                                         (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (__VdfgRegularize_h6e95ff9d_0_0 
                                                              >> 3U)))) 
                                                        | (0U 
                                                           != 
                                                           (0x0000000fU 
                                                            & (__VdfgRegularize_h6e95ff9d_0_0 
                                                               >> 7U))))) 
                                                      << 2U)) 
                                                  | ((0U 
                                                      != 
                                                      (0x0000000fU 
                                                       & (__VdfgRegularize_h6e95ff9d_0_0 
                                                          >> 7U)))
                                                      ? 
                                                     (((2U 
                                                        & ((~ 
                                                            (0U 
                                                             != 
                                                             (3U 
                                                              & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                 >> 9U)))) 
                                                           << 1U)) 
                                                       | ((~ 
                                                           (__VdfgRegularize_h6e95ff9d_0_0 
                                                            >> 0x0000000aU)) 
                                                          & (0x00000100U 
                                                             != 
                                                             (0x00000300U 
                                                              & __VdfgRegularize_h6e95ff9d_0_0)))) 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x0000000fU 
                                                                     & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                        >> 7U))))))
                                                      : 
                                                     (((2U 
                                                        & ((~ 
                                                            (0U 
                                                             != 
                                                             (3U 
                                                              & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                 >> 5U)))) 
                                                           << 1U)) 
                                                       | ((~ 
                                                           (__VdfgRegularize_h6e95ff9d_0_0 
                                                            >> 6U)) 
                                                          & (0x00000010U 
                                                             != 
                                                             (0x00000030U 
                                                              & __VdfgRegularize_h6e95ff9d_0_0)))) 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x0000000fU 
                                                                     & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                        >> 3U)))))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x000000ffU 
                                                                & (__VdfgRegularize_h6e95ff9d_0_0 
                                                                   >> 3U))))))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig 
        = ((0x07fffffeU & ((IData)((__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                    >> 0x00000018U)) 
                           << 1U)) | (IData)(__VdfgRegularize_h6e95ff9d_0_33));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__lcz__DOT__zINT 
        = ((0x00000010U & ((~ (0U != (0x0000ffffU & (IData)(
                                                            (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                             >> 0x00000022U))))) 
                           << 4U)) | ((8U & (((~ (0U 
                                                  != 
                                                  (0x000000ffU 
                                                   & (IData)(
                                                             (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                              >> 0x0000002aU))))) 
                                              & ((~ 
                                                  (0U 
                                                   != 
                                                   (0x000000ffU 
                                                    & (IData)(
                                                              (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                               >> 0x0000001aU))))) 
                                                 | (0U 
                                                    != 
                                                    (0x000000ffU 
                                                     & (IData)(
                                                               (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                >> 0x00000022U)))))) 
                                             << 3U)) 
                                      | ((0U != (0x000000ffU 
                                                 & (IData)(
                                                           (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                            >> 0x0000002aU))))
                                          ? ((4U & 
                                              ((~ (
                                                   (~ 
                                                    (0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                 >> 0x0000002aU))))) 
                                                   | (0U 
                                                      != 
                                                      (0x0000000fU 
                                                       & (IData)(
                                                                 (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                  >> 0x0000002eU)))))) 
                                               << 2U)) 
                                             | ((0U 
                                                 != 
                                                 (0x0000000fU 
                                                  & (IData)(
                                                            (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                             >> 0x0000002eU))))
                                                 ? 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                    >> 0x00000030U))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                               >> 0x00000031U)) 
                                                             & (0x0000800000000000ULL 
                                                                != 
                                                                (0x0001800000000000ULL 
                                                                 & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                           >> 0x0000002eU)))))))
                                                 : 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                    >> 0x0000002cU))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                               >> 0x0000002dU)) 
                                                             & (0x0000080000000000ULL 
                                                                != 
                                                                (0x0000180000000000ULL 
                                                                 & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                           >> 0x0000002aU)))))))))
                                          : ((0U != 
                                              (0x000000ffU 
                                               & (IData)(
                                                         (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                          >> 0x00000022U))))
                                              ? ((4U 
                                                  & ((~ 
                                                      ((~ 
                                                        (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (IData)(
                                                                    (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                     >> 0x00000022U))))) 
                                                       | (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (IData)(
                                                                     (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                      >> 0x00000026U)))))) 
                                                     << 2U)) 
                                                 | ((0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                 >> 0x00000026U))))
                                                     ? 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                        >> 0x00000028U))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                   >> 0x00000029U)) 
                                                                 & (0x0000008000000000ULL 
                                                                    != 
                                                                    (0x0000018000000000ULL 
                                                                     & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                               >> 0x00000026U)))))))
                                                     : 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                        >> 0x00000024U))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                   >> 0x00000025U)) 
                                                                 & (0x0000000800000000ULL 
                                                                    != 
                                                                    (0x0000001800000000ULL 
                                                                     & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                               >> 0x00000022U)))))))))
                                              : (((4U 
                                                   & ((~ 
                                                       ((~ 
                                                         (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (IData)(
                                                                     (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                      >> 0x0000001aU))))) 
                                                        | (0U 
                                                           != 
                                                           (0x0000000fU 
                                                            & (IData)(
                                                                      (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                       >> 0x0000001eU)))))) 
                                                      << 2U)) 
                                                  | ((0U 
                                                      != 
                                                      (0x0000000fU 
                                                       & (IData)(
                                                                 (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                  >> 0x0000001eU))))
                                                      ? 
                                                     (((2U 
                                                        & ((~ 
                                                            (0U 
                                                             != 
                                                             (3U 
                                                              & (IData)(
                                                                        (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                         >> 0x00000020U))))) 
                                                           << 1U)) 
                                                       | (IData)(
                                                                 ((~ 
                                                                   (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                    >> 0x00000021U)) 
                                                                  & (0x0000000080000000ULL 
                                                                     != 
                                                                     (0x0000000180000000ULL 
                                                                      & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted))))) 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x0000000fU 
                                                                     & (IData)(
                                                                               (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                                >> 0x0000001eU)))))))
                                                      : 
                                                     (((2U 
                                                        & ((~ 
                                                            (0U 
                                                             != 
                                                             (3U 
                                                              & (IData)(
                                                                        (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                         >> 0x0000001cU))))) 
                                                           << 1U)) 
                                                       | (IData)(
                                                                 ((~ 
                                                                   (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                    >> 0x0000001dU)) 
                                                                  & (0x0000000008000000ULL 
                                                                     != 
                                                                     (0x0000000018000000ULL 
                                                                      & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted))))) 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x0000000fU 
                                                                     & (IData)(
                                                                               (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                                >> 0x0000001aU))))))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x000000ffU 
                                                                & (IData)(
                                                                          (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                           >> 0x0000001aU)))))))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount 
        = (0x0000001fU & ((1U & ((~ (0U != (0x0000ffffU 
                                            & (__VdfgRegularize_h6e95ff9d_0_0 
                                               >> 0x0000000bU)))) 
                                 & (~ (0U != (0x000000ffU 
                                              & (__VdfgRegularize_h6e95ff9d_0_0 
                                                 >> 3U))))))
                           ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__lcz__DOT__zINT) 
                              + ((2U & ((~ (0U != (3U 
                                                   & (__VdfgRegularize_h6e95ff9d_0_0 
                                                      >> 1U)))) 
                                        << 1U)) | (
                                                   (~ 
                                                    (__VdfgRegularize_h6e95ff9d_0_0 
                                                     >> 2U)) 
                                                   & (1U 
                                                      != 
                                                      (3U 
                                                       & __VdfgRegularize_h6e95ff9d_0_0)))))
                           : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__lcz__DOT__zINT)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__zeroCount 
        = (0x0000001fU & ((1U & ((~ (0U != (0x0000ffffU 
                                            & (IData)(
                                                      (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                       >> 0x00000022U))))) 
                                 & (~ (0U != (0x000000ffU 
                                              & (IData)(
                                                        (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                         >> 0x0000001aU)))))))
                           ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__lcz__DOT__zINT) 
                              + ((2U & ((~ (0U != (3U 
                                                   & (IData)(
                                                             (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                              >> 0x00000018U))))) 
                                        << 1U)) | (1U 
                                                   & ((~ (IData)(
                                                                 (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                  >> 0x00000019U))) 
                                                      & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_33)) 
                                                         | (IData)(
                                                                   (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__Q_adjusted 
                                                                    >> 0x00000018U)))))))
                           : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__lcz__DOT__zINT)));
    if (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount 
            = (0x000000ffU & ((IData)(2U) + ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)) 
                                             + ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA) 
                                                - (IData)(1U)))));
        if ((0x1bU < (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky 
                = (0U != __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig);
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp 
                = VL_SHIFTR_III(27,27,8, __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig, (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky 
                = (0U != (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig 
                          & (VL_SHIFTL_III(32,32,8, (IData)(1U), (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount)) 
                             - (IData)(1U))));
        }
        if ((0x04000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp)) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp = 1U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow = 0U;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow = 1U;
        }
    } else if (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA) 
                > (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount 
            = (0x000000ffU & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA) 
                              - (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)));
        if ((0x1bU < (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky 
                = (0U != __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig);
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp 
                = VL_SHIFTR_III(27,27,8, __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig, (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky 
                = (0U != (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig 
                          & (VL_SHIFTL_III(32,32,8, (IData)(1U), (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount)) 
                             - (IData)(1U))));
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow = 1U;
    } else if ((0x04000000U & __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp 
            = __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp 
            = (0x000001ffU & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                               + ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB) 
                                  - (IData)(1U))) - 
                              ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA) 
                               - (IData)(1U))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky 
            = (1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp);
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow = 0U;
    } else if (((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp)) 
                | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                   <= (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__zeroCount)))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp 
            = (0x07ffffffU & VL_SHIFTL_III(27,27,32, __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig, 
                                           ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                                            - (IData)(1U))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky 
            = (1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp);
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow = 1U;
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp 
            = (0x07ffffffU & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__div_out_sig 
                              << (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__zeroCount)));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp 
            = (0x000001ffU & ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp) 
                                - (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__zeroCount)) 
                               + ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB) 
                                  - (IData)(1U))) - 
                              ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetA) 
                               - (IData)(1U))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky 
            = (1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp);
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow = 0U;
    }
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_exp 
        = (0x000000ffU & ((0x08000000U & __VdfgRegularize_h6e95ff9d_0_0)
                           ? ((IData)(1U) + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O))
                           : ((0x04000000U & __VdfgRegularize_h6e95ff9d_0_0)
                               ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O)
                               : (((1U == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O)) 
                                   | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O) 
                                      <= (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount)))
                                   ? 0U : ((0x1bU == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount))
                                            ? 0U : 
                                           ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O) 
                                            - (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount)))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig 
        = (((0x07fffffcU & (((0x08000000U & __VdfgRegularize_h6e95ff9d_0_0)
                              ? VL_SHIFTR_III(25,25,32, 
                                              (0x01ffffffU 
                                               & (__VdfgRegularize_h6e95ff9d_0_0 
                                                  >> 3U)), 1U)
                              : ((0x04000000U & __VdfgRegularize_h6e95ff9d_0_0)
                                  ? (__VdfgRegularize_h6e95ff9d_0_0 
                                     >> 3U) : (((1U 
                                                 == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O)) 
                                                | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O) 
                                                   <= (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount)))
                                                ? (
                                                   (2U 
                                                    == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O))
                                                    ? 
                                                   (__VdfgRegularize_h6e95ff9d_0_0 
                                                    >> 2U)
                                                    : 
                                                   VL_SHIFTL_III(25,25,32, 
                                                                 (__VdfgRegularize_h6e95ff9d_0_0 
                                                                  >> 3U), 
                                                                 ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O) 
                                                                  - (IData)(1U))))
                                                : (
                                                   (0x1bU 
                                                    == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount))
                                                    ? 
                                                   VL_SHIFTL_III(25,25,32, 
                                                                 (__VdfgRegularize_h6e95ff9d_0_0 
                                                                  >> 1U), 
                                                                 ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount) 
                                                                  - (IData)(2U)))
                                                    : 
                                                   ((1U 
                                                     == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount))
                                                     ? 
                                                    VL_SHIFTL_III(25,25,32, 
                                                                  (__VdfgRegularize_h6e95ff9d_0_0 
                                                                   >> 2U), 
                                                                  ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount) 
                                                                   - (IData)(1U)))
                                                     : 
                                                    VL_SHIFTL_III(25,25,32, 
                                                                  (__VdfgRegularize_h6e95ff9d_0_0 
                                                                   >> 1U), 
                                                                  ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount) 
                                                                   - (IData)(2U)))))))) 
                            << 2U)) | (3U & ((0x08000000U 
                                              & __VdfgRegularize_h6e95ff9d_0_0)
                                              ? ((2U 
                                                  & (__VdfgRegularize_h6e95ff9d_0_0 
                                                     >> 2U)) 
                                                 | (0U 
                                                    != 
                                                    (7U 
                                                     & __VdfgRegularize_h6e95ff9d_0_0)))
                                              : ((0U 
                                                  == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount))
                                                  ? 
                                                 ((2U 
                                                   & (__VdfgRegularize_h6e95ff9d_0_0 
                                                      >> 1U)) 
                                                  | (0U 
                                                     != 
                                                     (3U 
                                                      & __VdfgRegularize_h6e95ff9d_0_0)))
                                                  : 
                                                 ((- (IData)(
                                                             (1U 
                                                              == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount)))) 
                                                  & __VdfgRegularize_h6e95ff9d_0_0))))) 
           & (- (IData)((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__ofFromProNorm))))));
    __Vtableidx6 = ((((0U == __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand) 
                      << 8U) | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less) 
                                 << 7U) | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O) 
                                           << 6U))) 
                    | ((0x00000038U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig 
                                       << 3U)) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_ha6ee446b_0
        [__Vtableidx6];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__of 
        = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__ofFromProNorm) 
           | ((0x000000ffU == ((IData)(1U) + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_exp))) 
              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig 
                 >> 0x0000001aU)));
    __Vtableidx8 = ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                      << 7U) | (0x00000070U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp 
                                               << 3U))) 
                    | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky) 
                        << 3U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_round_out 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc4bd8540_0
        [__Vtableidx8];
    if ((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_temp 
            = __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_mul;
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp 
            = (0x000000ffU & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__ExpTemp));
        __VdfgRegularize_h6e95ff9d_0_4 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_round_out) 
                                          + (0x00ffffffU 
                                             & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_proNorm_sig 
                                                >> 2U)));
    } else if ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_temp 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow;
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp 
            = (0x000000ffU & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp));
        __VdfgRegularize_h6e95ff9d_0_4 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_round_out) 
                                          + (0x00ffffffU 
                                             & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp 
                                                >> 3U)));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_temp 
            = ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
               & ((~ (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_norm_sig 
                              >> 0x0000002bU))) & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA)));
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp 
            = (0x000000ffU & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_exp) 
                              & (- (IData)((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))))));
        __VdfgRegularize_h6e95ff9d_0_4 = ((- (IData)(
                                                     (2U 
                                                      == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)))) 
                                          & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_round_out) 
                                             + (0x00ffffffU 
                                                & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_sig 
                                                   >> 3U))));
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_add 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__mux_fastres_sel)
            ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__overflow_fast)
            : (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__of));
    if ((0x04000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig)) {
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_sig 
            = (0x007fffffU & ((- (IData)((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__of))))) 
                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig 
                                 >> 3U)));
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_exp 
            = (0x000000ffU & (((IData)(1U) + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_exp)) 
                              | (- (IData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__of)))));
    } else {
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_sig 
            = (0x007fffffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig 
                              >> 2U));
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_exp 
            = (0x000000ffU & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_exp));
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__underflow_mds 
        = ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp)) 
           & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_temp));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__uf 
        = (1U & ((~ (((0U != (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig 
                                    >> 0x00000019U))) 
                      & ((0U != (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_exp)) 
                         | (0U != __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_sig))) 
                     | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__of))) 
                 | ((1U & (~ (__VdfgRegularize_h6e95ff9d_0_0 
                              >> 0x0000001bU))) && 
                    ((1U & (~ (__VdfgRegularize_h6e95ff9d_0_0 
                               >> 0x0000001aU))) && 
                     ((1U == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O)) 
                      | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__exp_O) 
                         <= (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__add_sub_normalizer__DOT__zeroCount)))))));
    __VdfgRegularize_h6e95ff9d_0_28 = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O) 
                                        << 0x0000001fU) 
                                       | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_exp) 
                                           << 0x00000017U) 
                                          | __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__final_sig));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_final_norm 
        = (((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
             ? (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_mul)
             : ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
                & ((~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow)) 
                   & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp) 
                       >> 8U) | (0xfeU < (0x000000ffU 
                                          & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp))))))) 
           | ((0x000000ffU == ((IData)(1U) + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp))) 
              & (__VdfgRegularize_h6e95ff9d_0_4 >> 0x00000018U)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11 = ((2U 
                                                  & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out))
                                                  ? 
                                                 (__VdfgRegularize_h6e95ff9d_0_28 
                                                  - 
                                                  (1U 
                                                   & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out)))
                                                  : 
                                                 (__VdfgRegularize_h6e95ff9d_0_28 
                                                  + 
                                                  (1U 
                                                   & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_mds 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp)
            ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__overflow_fast)
            : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_final_norm));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt 
        = (((0U == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mux_muldiv_sqrt_out_sel)) 
            | (1U == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mux_muldiv_sqrt_out_sel)))
            ? (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                << 0x0000001fU) | ((0x7f800000U & (
                                                   (((0x01000000U 
                                                      & __VdfgRegularize_h6e95ff9d_0_4)
                                                      ? 
                                                     ((IData)(1U) 
                                                      + (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp))
                                                      : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp)) 
                                                    | (- (IData)((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_final_norm)))) 
                                                   << 0x00000017U)) 
                                   | (0x007fffffU & 
                                      ((((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op)) 
                                         & ((0U == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__proNorm_exp)) 
                                            & (__VdfgRegularize_h6e95ff9d_0_4 
                                               >> 0x00000017U)))
                                         ? (__VdfgRegularize_h6e95ff9d_0_4 
                                            >> 1U) : 
                                        ((0x01000000U 
                                          & __VdfgRegularize_h6e95ff9d_0_4)
                                          ? (__VdfgRegularize_h6e95ff9d_0_4 
                                             >> 1U)
                                          : __VdfgRegularize_h6e95ff9d_0_4)) 
                                       & (- (IData)(
                                                    (1U 
                                                     & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_final_norm)))))))))
            : ((- (IData)((2U == (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mux_muldiv_sqrt_out_sel)))) 
               & (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_exp) 
                   << 0x0000001bU) | __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_sig)));
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___act_sequent__TOP__fpga_top_sca_mac_tb__uut__1(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___act_sequent__TOP__fpga_top_sca_mac_tb__uut__1\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __PVT__valid;
    __PVT__valid = 0;
    IData/*31:0*/ __PVT__k;
    __PVT__k = 0;
    // Body
    vlSelfRef.__PVT__wb_stb_i = (1U | (((((((IData)(vlSelfRef.__PVT__core0__DOT__data_req_o) 
                                            & ((0x20000000U 
                                                <= vlSelfRef.__PVT__core0__DOT__data_addr_o) 
                                               & (0x200027ffU 
                                                  >= vlSelfRef.__PVT__core0__DOT__data_addr_o))) 
                                           << 3U) | 
                                          ((IData)(vlSelfRef.__Vcellinp__gpio__wb_stb_i) 
                                           << 2U)) 
                                         | (((IData)(vlSelfRef.__Vcellinp__loader0__wb_stb_i) 
                                             << 1U) 
                                            | (IData)(vlSelfRef.__Vcellinp__uart0__wb_stb_i))) 
                                        << 3U) | (((IData)(vlSelfRef.__Vcellinp__mtime_regs__wb_stb_i) 
                                                   << 2U) 
                                                  | ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_stb_i) 
                                                     << 1U))));
    vlSelfRef.__PVT__wb_cyc_i = (1U | ((0x00000078U 
                                        & ((- (IData)((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i))) 
                                           << 3U)) 
                                       | (6U & ((- (IData)((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i))) 
                                                << 1U))));
    __PVT__valid = 0U;
    __PVT__k = 1U;
    while ((VL_GTS_III(32, 7U, __PVT__k) & (~ (IData)(__PVT__valid)))) {
        if (((6U >= (7U & __PVT__k)) && (1U & ((IData)(vlSelfRef.__PVT__r_stb) 
                                               >> (7U 
                                                   & __PVT__k))))) {
            vlSelfRef.__PVT__r_data_wb_dat_i = ((6U 
                                                 >= 
                                                 (7U 
                                                  & __PVT__k))
                                                 ? vlSelfRef.__PVT__wb_dat_o
                                                [(7U 
                                                  & __PVT__k)]
                                                 : 0U);
            __PVT__valid = 1U;
            vlSelfRef.__PVT__r_data_wb_stall_i = 0U;
            vlSelfRef.__PVT__r_data_wb_err_i = 0U;
            vlSelfRef.__PVT__r_data_wb_ack_i = ((6U 
                                                 >= 
                                                 (7U 
                                                  & __PVT__k)) 
                                                && (1U 
                                                    & (((((((IData)(vlSelfRef.__Vcellout__mac0__wb_ack_o) 
                                                            << 3U) 
                                                           | (((IData)(vlSelfRef.__PVT__gpio__DOT__stb) 
                                                               & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i)) 
                                                              << 2U)) 
                                                          | ((((IData)(vlSelfRef.__PVT__loader0__DOT__stb) 
                                                               & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i)) 
                                                              << 1U) 
                                                             | ((IData)(vlSelfRef.__PVT__uart0__DOT__stb) 
                                                                & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i)))) 
                                                         << 3U) 
                                                        | ((((IData)(vlSelfRef.__PVT__mtime_regs__DOT__stb) 
                                                             & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i)) 
                                                            << 2U) 
                                                           | (((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_ack) 
                                                               << 1U) 
                                                              | (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port0_ack)))) 
                                                       >> 
                                                       (7U 
                                                        & __PVT__k))));
        } else {
            vlSelfRef.__PVT__r_data_wb_dat_i = 0U;
            vlSelfRef.__PVT__r_data_wb_stall_i = 0U;
            vlSelfRef.__PVT__r_data_wb_err_i = 0U;
            vlSelfRef.__PVT__r_data_wb_ack_i = 0U;
        }
        __PVT__k = ((IData)(1U) + __PVT__k);
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_43 = ((IData)(vlSelfRef.__PVT__wb_cyc_i) 
                                                 & (IData)(vlSelfRef.__PVT__wb_stb_i));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX 
        = ((IData)(vlSelfRef.__PVT__r_data_wb_stall_i) 
           | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_53));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_ctrl_ID) 
           | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__muldiv_stall_EX) 
              | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_stall_EX) 
                 | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access) 
                    | ((IData)(vlSelfRef.__PVT__r_data_wb_stall_i) 
                       | ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_csr_wen)) 
                          & (((~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb) 
                                  >> 2U)) & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_csr_addr) 
                                             == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 0x00000014U))) 
                             | (((~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                     >> 2U)) & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr) 
                                                == 
                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 0x00000014U))) 
                                | ((~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb) 
                                       >> 2U)) & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_csr_addr) 
                                                  == 
                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 0x00000014U)))))))))));
    vlSelfRef.__PVT__mac0__DOT__write_request = ((0x0fU 
                                                  == (IData)(vlSelfRef.__PVT__core0__DOT__data_wmask_o)) 
                                                 & (((IData)(vlSelfRef.__PVT__wb_we_i) 
                                                     & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_43)) 
                                                    >> 6U));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_42 = ((0U 
                                                  == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state)) 
                                                 & (IData)(vlSelfRef.__PVT__mac0__DOT__write_request));
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__start_accepted 
        = ((((IData)(vlSelfRef.__PVT__mac0__DOT__write_request) 
             & (0U == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state))) 
            & vlSelfRef.__PVT__core0__DOT__data_o) 
           & (((0U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                       - (IData)(0x20000000U))) & (0U 
                                                   != (IData)(vlSelfRef.__PVT__mac0__DOT__length_reg))) 
              & (0x0200U >= (IData)(vlSelfRef.__PVT__mac0__DOT__length_reg))));
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__mac_clear 
        = ((~ (vlSelfRef.__PVT__core0__DOT__data_o 
               >> 1U)) & (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__start_accepted));
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___act_comb__TOP__fpga_top_sca_mac_tb__uut__1(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___act_comb__TOP__fpga_top_sca_mac_tb__uut__1\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_i = 
        ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) ? 
         ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux1_ctrl_IF)
           ? vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mepc
           : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE)
               ? ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec)
                   ? ((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause 
                       >> 0x0000001fU) ? ((0xfffffffeU 
                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec) 
                                          + VL_SHIFTL_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause, 2U))
                       : (0xfffffffeU & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec))
                   : vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec)
               : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)
                   ? vlSelfRef.__PVT__core0__DOT__core0__DOT__branch_target_addr
                   : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)
                       ? vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o
                       : ((IData)(4U) + vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o)))))
          : 0x80000000U);
    vlSelfRef.__PVT__wb_adr_i[0U] = vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_i;
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__0(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__lcz__DOT__zINT;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__lcz__DOT__zINT = 0;
    QData/*45:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op = 0;
    QData/*45:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op = 0;
    IData/*31:0*/ __PVT__uart0__DOT__dat;
    __PVT__uart0__DOT__dat = 0;
    IData/*31:0*/ __Vdly__core0__DOT__core0__DOT__csr_reg_out;
    __Vdly__core0__DOT__core0__DOT__csr_reg_out = 0;
    QData/*63:0*/ __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter;
    __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter = 0;
    IData/*31:0*/ __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip;
    __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip = 0;
    IData/*31:0*/ __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus;
    __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus = 0;
    IData/*31:0*/ __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R;
    __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R = 0;
    IData/*31:0*/ __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q;
    __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q = 0;
    QData/*43:0*/ __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root;
    __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root = 0;
    QData/*63:0*/ __Vdly__mtime_regs__DOT__mtime;
    __Vdly__mtime_regs__DOT__mtime = 0;
    CData/*2:0*/ __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main;
    __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 0;
    SData/*8:0*/ __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count;
    __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v1 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v2 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v4 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v1 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v2 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v4 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v1 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v2 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v4 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v1 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v2 = 0;
    SData/*15:0*/ __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v4 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v1 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v2 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v4 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v1 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v2 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v4 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v1 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v2 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v4 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v1;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v1 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v2;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v2 = 0;
    SData/*11:0*/ __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v3;
    __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v3 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v4;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v4 = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v4 = 0U;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v4 = 0U;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v4 = 0U;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v4 = 0U;
    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main 
        = vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main;
    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count 
        = vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count;
    __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q;
    __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root;
    __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R;
    __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_SM_Main;
    __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count 
        = vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count;
    __Vdly__mtime_regs__DOT__mtime = vlSelfRef.__PVT__mtime_regs__DOT__mtime;
    __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v4 = 0U;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v4 = 0U;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v4 = 0U;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v4 = 0U;
    __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus;
    __Vdly__core0__DOT__core0__DOT__csr_reg_out = vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_reg_out;
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter 
            = (1ULL + vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter);
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__incr_itr)
                ? (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr)))
                : 0U);
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[0U];
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[1U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[2U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[3U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[0U];
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[1U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[2U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[3U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[0U];
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[1U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[2U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[3U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[0U];
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[1U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[2U];
        __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[3U];
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__start_count)
                ? (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count)))
                : 0U);
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__round_count 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__start_count)
                ? (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__round_count)))
                : 0U);
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__div_start) {
            __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q_en)
                    ? ((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q 
                        << 1U) | (1U & (~ (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT__row_0__DOT__r_temp 
                                                   >> 0x00000020U)))))
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q);
            __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Rin_en)
                    ? ((1U & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT__row_0__DOT__r_temp 
                                      >> 0x00000020U)))
                        ? vlSelfRef.core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT____Vcellinp__row_0____pinNumber1
                        : (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT__row_0__DOT__r_temp))
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R);
        } else {
            __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q = 0U;
            __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R = 0U;
        }
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_start) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_R 
                = (0x0003ffffffffffffULL & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Rin_en)
                                             ? ((1U 
                                                 & (IData)(
                                                           (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT__row_0__DOT__r_temp 
                                                            >> 0x00000032U)))
                                                 ? vlSelfRef.core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT____Vcellinp__row_0____pinNumber1
                                                 : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT__row_0__DOT__r_temp)
                                             : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_R));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q_en)
                    ? ((0x0003fffffffffffeULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q 
                                                 << 1U)) 
                       | (QData)((IData)((1U & (~ (IData)(
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT__row_0__DOT__r_temp 
                                                           >> 0x00000032U)))))))
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q);
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_R = 0ULL;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q = 0ULL;
        }
        if ((((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i) 
              & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__stb)) 
             & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__we))) {
            if ((0x10008000U == vlSelfRef.__PVT__mtime_regs__DOT__adr)) {
                if ((8U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0xffffffff00ffffffULL & __Vdly__mtime_regs__DOT__mtime) 
                           | ((QData)((IData)((vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                               >> 0x18U))) 
                              << 0x00000018U));
                }
                if ((4U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0xffffffffff00ffffULL & __Vdly__mtime_regs__DOT__mtime) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 0x10U)))) 
                              << 0x00000010U));
                }
                if ((2U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0xffffffffffff00ffULL & __Vdly__mtime_regs__DOT__mtime) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 8U)))) 
                              << 8U));
                }
                if ((1U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0xffffffffffffff00ULL & __Vdly__mtime_regs__DOT__mtime) 
                           | (IData)((IData)((0x000000ffU 
                                              & vlSelfRef.__PVT__mtime_regs__DOT__dat))));
                }
            } else if ((0x10008004U == vlSelfRef.__PVT__mtime_regs__DOT__adr)) {
                if ((8U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0x00ffffffffffffffULL & __Vdly__mtime_regs__DOT__mtime) 
                           | ((QData)((IData)((vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                               >> 0x18U))) 
                              << 0x00000038U));
                }
                if ((4U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0xff00ffffffffffffULL & __Vdly__mtime_regs__DOT__mtime) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 0x10U)))) 
                              << 0x00000030U));
                }
                if ((2U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0xffff00ffffffffffULL & __Vdly__mtime_regs__DOT__mtime) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 8U)))) 
                              << 0x00000028U));
                }
                if ((1U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    __Vdly__mtime_regs__DOT__mtime 
                        = ((0xffffff00ffffffffULL & __Vdly__mtime_regs__DOT__mtime) 
                           | ((QData)((IData)((0x000000ffU 
                                               & vlSelfRef.__PVT__mtime_regs__DOT__dat))) 
                              << 0x00000020U));
                }
            }
        } else {
            __Vdly__mtime_regs__DOT__mtime = ((0xffffffff00000000ULL 
                                               & __Vdly__mtime_regs__DOT__mtime) 
                                              | (IData)((IData)(
                                                                ((IData)(1U) 
                                                                 + (IData)(vlSelfRef.__PVT__mtime_regs__DOT__mtime)))));
            if ((0xffffffffU == (IData)(vlSelfRef.__PVT__mtime_regs__DOT__mtime))) {
                __Vdly__mtime_regs__DOT__mtime = ((0x00000000ffffffffULL 
                                                   & __Vdly__mtime_regs__DOT__mtime) 
                                                  | ((QData)((IData)(
                                                                     ((IData)(1U) 
                                                                      + (IData)(
                                                                                (vlSelfRef.__PVT__mtime_regs__DOT__mtime 
                                                                                >> 0x20U))))) 
                                                     << 0x00000020U));
            }
        }
        __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
            = (0xfffff7ffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip);
        __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
            = ((0xffffff7fU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
               | (0x00000080U & ((~ (((IData)((vlSelfRef.__PVT__mtime_regs__DOT__mtime 
                                               >> 0x00000020U)) 
                                      < (IData)((vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                                                 >> 0x00000020U))) 
                                     | (((IData)((vlSelfRef.__PVT__mtime_regs__DOT__mtime 
                                                  >> 0x00000020U)) 
                                         == (IData)(
                                                    (vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                                                     >> 0x00000020U))) 
                                        & ((IData)(vlSelfRef.__PVT__mtime_regs__DOT__mtime) 
                                           < (IData)(vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp))))) 
                                 << 7U)));
        __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
            = (0xfffffff7U & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip);
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x10U) & (0x10U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfffeffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                      << 0x00000010U));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x10U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfffeffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                      << 0x00000010U));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x11U) & (0x11U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfffdffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00020000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x11U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfffdffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00020000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x12U) & (0x12U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfffbffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00040000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x12U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfffbffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00040000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x13U) & (0x13U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfff7ffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00080000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x13U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfff7ffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00080000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x14U) & (0x14U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xffefffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00100000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x14U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xffefffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00100000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x15U) & (0x15U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xffdfffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00200000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x15U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xffdfffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00200000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x16U) & (0x16U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xffbfffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00400000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x16U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xffbfffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00400000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x17U) & (0x17U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xff7fffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00800000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x17U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xff7fffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x00800000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x18U) & (0x18U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfeffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x01000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x18U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfeffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x01000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x19U) & (0x19U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfdffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x02000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x19U)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfdffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x02000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x1aU) & (0x1aU == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfbffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x04000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x1aU)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xfbffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x04000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x1bU) & (0x1bU == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xf7ffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x08000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x1bU)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xf7ffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x08000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x1cU) & (0x1cU == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xefffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x10000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x1cU)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xefffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x10000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x1dU) & (0x1dU == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xdfffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x20000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x1dU)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xdfffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x20000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x1eU) & (0x1eU == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xbfffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x40000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x1eU)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0xbfffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x40000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        if (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
              >> 0x1fU) & (0x1fU == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0x7fffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x80000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        } else if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                             >> 0x1fU)))) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                = ((0x7fffffffU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip) 
                   | (0x80000000U & ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                     << 0x00000010U)));
        }
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[0U];
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[1U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[2U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[3U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[0U];
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[1U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[2U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[3U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[0U];
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[1U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[2U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[3U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[0U];
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0 = 1U;
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v1 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[1U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v2 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[2U];
        __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v3 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[3U];
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__load) {
            if ((1U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                       | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA)))) {
                __Vtemp_1[1U] = (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                 << 0x0000001fU);
                __Vtemp_1[2U] = (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                 >> 1U);
            } else {
                __Vtemp_1[1U] = 0U;
                __Vtemp_1[2U] = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A;
            }
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[0U] = 0U;
        } else if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__shiftSig) {
            __Vtemp_1[1U] = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[0U] 
                              >> 0x0000001eU) | (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[1U] 
                                                 << 2U));
            __Vtemp_1[2U] = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[1U] 
                              >> 0x0000001eU) | (0x00fffffcU 
                                                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[2U] 
                                                    << 2U)));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[0U] 
                = (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[0U] 
                   << 2U);
        } else {
            __Vtemp_1[1U] = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[1U];
            __Vtemp_1[2U] = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[2U];
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[0U] 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[0U];
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[1U] 
            = __Vtemp_1[1U];
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[2U] 
            = __Vtemp_1[2U];
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__current_state 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__next_state;
    } else {
        __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter = 0ULL;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr = 0U;
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v4 = 1U;
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v4 = 1U;
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v4 = 1U;
        __VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v4 = 1U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__round_count = 0U;
        __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q = 0U;
        __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_R = 0ULL;
        __Vdly__mtime_regs__DOT__mtime = 0ULL;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q = 0ULL;
        __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip = 0U;
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v4 = 1U;
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v4 = 1U;
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v4 = 1U;
        __VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v4 = 1U;
        __Vtemp_1[1U] = 0U;
        __Vtemp_1[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[1U] 
            = __Vtemp_1[1U];
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[2U] 
            = __Vtemp_1[2U];
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__current_state = 0U;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__next_state));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__current_state 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__next_state));
    vlSelfRef.__Vcellout__mac0__wb_ack_o = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
                                            && (1U 
                                                & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_43) 
                                                   >> 6U)));
    vlSelfRef.__PVT__gpio__DOT__stb = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
                                       && (IData)(vlSelfRef.__Vcellinp__gpio__wb_stb_i));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_rdy 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__rdy_b4_delay));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_rdy 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__done_b4_delay));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__div_rdy 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__rdy_b4_delay));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_dummy 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush)) 
               || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_dummy)));
    vlSelfRef.__PVT__mtime_regs__DOT__mtime = __Vdly__mtime_regs__DOT__mtime;
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[3U] = 0U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[3U] = 0U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[3U] = 0U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[3U] = 0U;
    }
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush)
                ? 0U : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_misaligned)
                         ? ((2U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem) 
                                          >> 1U))) ? 
                            ((3U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                              ? ((vlSelfRef.__PVT__r_data_wb_dat_i 
                                  << 8U) | (0x000000ffU 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout))
                              : ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                  ? ((vlSelfRef.__PVT__r_data_wb_dat_i 
                                      << 0x00000010U) 
                                     | (0x0000ffffU 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout))
                                  : ((vlSelfRef.__PVT__r_data_wb_dat_i 
                                      << 0x00000018U) 
                                     | (0x00ffffffU 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout))))
                             : ((0x0000ff00U & (vlSelfRef.__PVT__r_data_wb_dat_i 
                                                << 8U)) 
                                | (0x000000ffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout)))
                         : ((2U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem) 
                                          >> 1U))) ? 
                            ((3U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                              ? VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__r_data_wb_dat_i, 0x00000018U)
                              : ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                  ? VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__r_data_wb_dat_i, 0x00000010U)
                                  : ((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                      ? VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__r_data_wb_dat_i, 8U)
                                      : vlSelfRef.__PVT__r_data_wb_dat_i)))
                             : ((1U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem) 
                                              >> 1U)))
                                 ? ((3U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                     ? VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__r_data_wb_dat_i, 0x00000018U)
                                     : (0x0000ffffU 
                                        & ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                            ? (vlSelfRef.__PVT__r_data_wb_dat_i 
                                               >> 0x00000010U)
                                            : ((1U 
                                                == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                                ? (vlSelfRef.__PVT__r_data_wb_dat_i 
                                                   >> 8U)
                                                : vlSelfRef.__PVT__r_data_wb_dat_i))))
                                 : (0x000000ffU & (
                                                   (3U 
                                                    == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                                    ? 
                                                   (vlSelfRef.__PVT__r_data_wb_dat_i 
                                                    >> 0x00000018U)
                                                    : 
                                                   ((2U 
                                                     == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                                     ? 
                                                    (vlSelfRef.__PVT__r_data_wb_dat_i 
                                                     >> 0x00000010U)
                                                     : 
                                                    ((1U 
                                                      == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits))
                                                      ? 
                                                     (vlSelfRef.__PVT__r_data_wb_dat_i 
                                                      >> 8U)
                                                      : vlSelfRef.__PVT__r_data_wb_dat_i))))))));
        if ((4U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb))) {
            if (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE) {
                __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                    = ((0xffffff7fU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus) 
                       | (0x00000080U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                                         << 4U)));
                __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                    = (0xfffffff7U & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus);
            }
        } else if (vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_mret) {
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                = ((0xfffffff7U & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus) 
                   | (8U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                            >> 4U)));
            __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                = (0x00000080U | __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus);
        } else if ((2U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
            if ((0x0300U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                    = ((0xfffffff7U & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus) 
                       | (8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm));
                __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                    = ((0xffffff7fU & __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus) 
                       | (0x00000080U & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm));
            }
        }
        if ((1U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                    >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fflags;
        } else if ((2U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                           >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__frm;
        } else if ((3U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                           >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = ((0x000000e0U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__frm 
                                   << 5U)) | (0x0000001fU 
                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fflags));
        } else if ((0x0300U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus;
        } else if ((0x0304U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie;
        } else if ((0x0305U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec;
        } else if ((0x0340U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mscratch;
        } else if ((0x0341U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = (0xfffffffcU & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mepc);
        } else if ((0x0342U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause;
        } else if ((0x0344U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip;
        } else if ((0x0c00U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter);
        } else if ((0x0c01U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                = (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter);
        } else if ((0x0c02U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                >> 0x00000014U))) {
            if ((0x0c80U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 0x00000014U))) {
                __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                    = (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter 
                               >> 0x20U));
            } else if ((0x0c81U == (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                    >> 0x00000014U))) {
                __Vdly__core0__DOT__core0__DOT__csr_reg_out 
                    = (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter 
                               >> 0x20U));
            } else if ((0x0c82U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                    >> 0x00000014U))) {
                __Vdly__core0__DOT__core0__DOT__csr_reg_out = 0U;
            }
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter 
            = __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__next_state;
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__load) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder = 0ULL;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig = 0ULL;
            __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root = 0ULL;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__result;
            __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__shiftQ)
                    ? ((0x00000ffffffffffeULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root 
                                                 << 1U)) 
                       | (QData)((IData)((1U & (~ (IData)(
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__result 
                                                           >> 0x2dU)))))))
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root);
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root;
        }
        vlSelfRef.__PVT__r_stb = vlSelfRef.__PVT__wb_stb_i;
        if (vlSelfRef.__PVT__core0__DOT__data_req_o) {
            vlSelfRef.__PVT__core0__DOT__data_cyc = 1U;
        } else if (((IData)(vlSelfRef.__PVT__r_data_wb_ack_i) 
                    | (IData)(vlSelfRef.__PVT__r_data_wb_err_i))) {
            vlSelfRef.__PVT__core0__DOT__data_cyc = 0U;
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root 
            = __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__current_state 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__next_state;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__current_state 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__next_state;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX;
        if ((4U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_SM_Main))) {
            __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 0U;
        } else if ((2U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_SM_Main))) {
            if ((1U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_SM_Main))) {
                if ((0x00acU > (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count))) {
                    __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count 
                        = (0x000001ffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count)));
                    __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 3U;
                } else {
                    __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count = 0U;
                    __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 4U;
                    vlSelfRef.uart0__DOT____Vcellout__uart_tx0__o_TX_Active = 0U;
                }
            } else if ((0x00acU > (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count))) {
                __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count 
                    = (0x000001ffU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count)));
                __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 2U;
            } else {
                __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count = 0U;
                if ((7U > (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Bit_Index))) {
                    vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Bit_Index 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Bit_Index)));
                    __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 2U;
                } else {
                    vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Bit_Index = 0U;
                    __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_SM_Main))) {
            if ((0x00acU > (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count))) {
                __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count 
                    = (0x000001ffU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count)));
                __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 1U;
            } else {
                __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count = 0U;
                __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 2U;
            }
        } else {
            __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count = 0U;
            vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Bit_Index = 0U;
            if (((IData)(vlSelfRef.__PVT__uart0__DOT__stb) 
                 & ((IData)(vlSelfRef.__PVT__uart0__DOT__we) 
                    & (IData)(vlSelfRef.__PVT__uart0__DOT__sel)))) {
                vlSelfRef.uart0__DOT____Vcellout__uart_tx0__o_TX_Active = 1U;
                __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 1U;
            } else {
                __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 0U;
            }
        }
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout = 0U;
        __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus = 0x00001800U;
        __Vdly__core0__DOT__core0__DOT__csr_reg_out = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter 
            = __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder = 0ULL;
        vlSelfRef.__PVT__r_stb = 0U;
        vlSelfRef.__PVT__core0__DOT__data_cyc = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig = 0ULL;
        __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root = 0ULL;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root 
            = __Vdly__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__current_state = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__current_state = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg = 0U;
        __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main = 0U;
        vlSelfRef.uart0__DOT____Vcellout__uart_tx0__o_TX_Active = 0U;
    }
    vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_SM_Main 
        = __Vdly__uart0__DOT__uart_tx0__DOT__r_SM_Main;
    vlSelfRef.__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count 
        = __Vdly__uart0__DOT__uart_tx0__DOT__r_Clock_Count;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
        = (0x0000ffffffffffffULL & (((QData)((IData)(
                                                     (0x00ffffffU 
                                                      & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[3U]) 
                                                          << 0x0000000cU) 
                                                         + 
                                                         (VL_SHIFTL_III(24,24,32, 
                                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[1U] 
                                                                         + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[2U]), 6U) 
                                                          + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[0U]))))) 
                                     << 0x00000018U) 
                                    + (VL_SHIFTL_QQI(48,48,32, 
                                                     ((QData)((IData)(
                                                                      (0x00ffffffU 
                                                                       & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[3U]) 
                                                                           << 0x0000000cU) 
                                                                          + 
                                                                          (VL_SHIFTL_III(24,24,32, 
                                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[1U] 
                                                                                + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[2U]), 6U) 
                                                                           + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[0U]))))) 
                                                      + (QData)((IData)(
                                                                        (0x00ffffffU 
                                                                         & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[3U]) 
                                                                             << 0x0000000cU) 
                                                                            + 
                                                                            (VL_SHIFTL_III(24,24,32, 
                                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[1U] 
                                                                                + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[2U]), 6U) 
                                                                             + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[0U])))))), 0x0000000cU) 
                                       + (QData)((IData)(
                                                         (0x00ffffffU 
                                                          & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[3U]) 
                                                              << 0x0000000cU) 
                                                             + 
                                                             (VL_SHIFTL_III(24,24,32, 
                                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[1U] 
                                                                             + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[2U]), 6U) 
                                                              + vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[0U]))))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_misaligned 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                         | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush)))) 
               && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__load 
        = ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
           && (1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__done_b4_delay 
        = ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
           && ((1U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
               && ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
                   && (0x2cU == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__shiftSig 
        = ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
           && ((1U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
               && ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
                   && (0x2cU != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__shiftQ 
        = ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
           && ((1U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
               && ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
                   && (0x2cU != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__incr_itr 
        = ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
           && ((1U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
               && ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
                   && (0x2cU != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr)))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op 
        = ((0x00003ffffffffffcULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder 
                                     << 2U)) | (QData)((IData)(
                                                               (3U 
                                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[2U] 
                                                                   >> 0x00000016U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__rdy_b4_delay 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state) 
           && (0x31U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_Rin_sel 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_A_sel 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state)
            ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count)
            : 0U);
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op 
        = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root 
            << 2U) | (QData)((IData)((1U | (2U & ((IData)(
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder 
                                                           >> 0x0000002dU)) 
                                                  << 1U))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__lzc_for_subnorm 
        = (0x0000003fU & ((0U != (0x000000ffU & (IData)(
                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                         >> 0x00000024U))))
                           ? ((4U & ((~ ((~ (0U != 
                                             (0x0000000fU 
                                              & (IData)(
                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                         >> 0x00000024U))))) 
                                         | (0U != (0x0000000fU 
                                                   & (IData)(
                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                              >> 0x00000028U)))))) 
                                     << 2U)) | ((0U 
                                                 != 
                                                 (0x0000000fU 
                                                  & (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                             >> 0x00000028U))))
                                                 ? 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                    >> 0x0000002aU))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                               >> 0x0000002bU)) 
                                                             & (0x0000020000000000ULL 
                                                                != 
                                                                (0x0000060000000000ULL 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                           >> 0x00000028U)))))))
                                                 : 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                    >> 0x00000026U))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                               >> 0x00000027U)) 
                                                             & (0x0000002000000000ULL 
                                                                != 
                                                                (0x0000006000000000ULL 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                           >> 0x00000024U)))))))))
                           : ((0U != (0x000000ffU & (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                             >> 0x0000001cU))))
                               ? ((IData)(8U) + ((4U 
                                                  & ((~ 
                                                      ((~ 
                                                        (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (IData)(
                                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                     >> 0x0000001cU))))) 
                                                       | (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (IData)(
                                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                      >> 0x00000020U)))))) 
                                                     << 2U)) 
                                                 | ((0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                 >> 0x00000020U))))
                                                     ? 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                        >> 0x00000022U))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                   >> 0x00000023U)) 
                                                                 & (0x0000000200000000ULL 
                                                                    != 
                                                                    (0x0000000600000000ULL 
                                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                               >> 0x00000020U)))))))
                                                     : 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                        >> 0x0000001eU))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                   >> 0x0000001fU)) 
                                                                 & (0x0000000020000000ULL 
                                                                    != 
                                                                    (0x0000000060000000ULL 
                                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                               >> 0x0000001cU))))))))))
                               : ((0U != (0x000000ffU 
                                          & (IData)(
                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                     >> 0x00000014U))))
                                   ? ((IData)(0x10U) 
                                      + ((4U & ((~ 
                                                 ((~ 
                                                   (0U 
                                                    != 
                                                    (0x0000000fU 
                                                     & (IData)(
                                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                >> 0x00000014U))))) 
                                                  | (0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                 >> 0x00000018U)))))) 
                                                << 2U)) 
                                         | ((0U != 
                                             (0x0000000fU 
                                              & (IData)(
                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                         >> 0x00000018U))))
                                             ? (((2U 
                                                  & ((~ 
                                                      (0U 
                                                       != 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                   >> 0x0000001aU))))) 
                                                     << 1U)) 
                                                 | (IData)(
                                                           ((~ 
                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                              >> 0x0000001bU)) 
                                                            & (0x0000000002000000ULL 
                                                               != 
                                                               (0x0000000006000000ULL 
                                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                & (- (IData)(
                                                             (0U 
                                                              != 
                                                              (0x0000000fU 
                                                               & (IData)(
                                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                          >> 0x00000018U)))))))
                                             : (((2U 
                                                  & ((~ 
                                                      (0U 
                                                       != 
                                                       (3U 
                                                        & (IData)(
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                   >> 0x00000016U))))) 
                                                     << 1U)) 
                                                 | (IData)(
                                                           ((~ 
                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                              >> 0x00000017U)) 
                                                            & (0x0000000000200000ULL 
                                                               != 
                                                               (0x0000000000600000ULL 
                                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                & (- (IData)(
                                                             (0U 
                                                              != 
                                                              (0x0000000fU 
                                                               & (IData)(
                                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                          >> 0x00000014U))))))))))
                                   : ((0U != (0x000000ffU 
                                              & (IData)(
                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                         >> 0x0000000cU))))
                                       ? ((IData)(0x18U) 
                                          + ((4U & 
                                              ((~ (
                                                   (~ 
                                                    (0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                 >> 0x0000000cU))))) 
                                                   | (0U 
                                                      != 
                                                      (0x0000000fU 
                                                       & (IData)(
                                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                  >> 0x00000010U)))))) 
                                               << 2U)) 
                                             | ((0U 
                                                 != 
                                                 (0x0000000fU 
                                                  & (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                             >> 0x00000010U))))
                                                 ? 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                    >> 0x00000012U))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                               >> 0x00000013U)) 
                                                             & (0x0000000000020000ULL 
                                                                != 
                                                                (0x0000000000060000ULL 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                           >> 0x00000010U)))))))
                                                 : 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                    >> 0x0000000eU))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                               >> 0x0000000fU)) 
                                                             & (0x0000000000002000ULL 
                                                                != 
                                                                (0x0000000000006000ULL 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                           >> 0x0000000cU))))))))))
                                       : ((0U != (0x000000ffU 
                                                  & (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                             >> 4U))))
                                           ? ((IData)(0x20U) 
                                              + ((4U 
                                                  & ((~ 
                                                      ((~ 
                                                        (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (IData)(
                                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                     >> 4U))))) 
                                                       | (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (IData)(
                                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                      >> 8U)))))) 
                                                     << 2U)) 
                                                 | ((0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                 >> 8U))))
                                                     ? 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                        >> 0x0000000aU))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                   >> 0x0000000bU)) 
                                                                 & (0x0000000000000200ULL 
                                                                    != 
                                                                    (0x0000000000000600ULL 
                                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                               >> 8U)))))))
                                                     : 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                        >> 6U))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                   >> 7U)) 
                                                                 & (0x0000000000000020ULL 
                                                                    != 
                                                                    (0x0000000000000060ULL 
                                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                               >> 4U))))))))))
                                           : ((0U != 
                                               (0x0000000fU 
                                                & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig)))
                                               ? ((IData)(0x28U) 
                                                  + 
                                                  (((2U 
                                                     & ((~ 
                                                         (0U 
                                                          != 
                                                          (3U 
                                                           & (IData)(
                                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                      >> 2U))))) 
                                                        << 1U)) 
                                                    | (IData)(
                                                              ((~ 
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                                                 >> 3U)) 
                                                               & (2ULL 
                                                                  != 
                                                                  (6ULL 
                                                                   & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig))))) 
                                                   & (- (IData)(
                                                                (0U 
                                                                 != 
                                                                 (0x0000000fU 
                                                                  & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig)))))))
                                               : 0x2cU)))))));
    vlSelfRef.__PVT__uart0__DOT__stb = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
                                        && (IData)(vlSelfRef.__Vcellinp__uart0__wb_stb_i));
    vlSelfRef.__PVT__uart0__DOT__we = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
                                       && (1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX))));
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX) 
             & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_43) 
                >> 6U))) {
            vlSelfRef.__Vcellout__mac0__wb_dat_o = 
                (((((((((4U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                - (IData)(0x20000000U))) 
                        | (8U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                  - (IData)(0x20000000U)))) 
                       | (0x00000010U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                          - (IData)(0x20000000U)))) 
                      | (0x00000014U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                         - (IData)(0x20000000U)))) 
                     | (0x00000018U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                        - (IData)(0x20000000U)))) 
                    | (0x0000001cU == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                       - (IData)(0x20000000U)))) 
                   | (0x00000020U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                      - (IData)(0x20000000U)))) 
                  | (0x00000024U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                     - (IData)(0x20000000U))))
                  ? ((4U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                             - (IData)(0x20000000U)))
                      ? (IData)(vlSelfRef.__PVT__mac0__DOT__length_reg)
                      : ((8U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                 - (IData)(0x20000000U)))
                          ? (((0U != (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state)) 
                              << 1U) | (IData)(vlSelfRef.__PVT__mac0__DOT__done))
                          : ((0x00000010U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                              - (IData)(0x20000000U)))
                              ? vlSelfRef.__PVT__mac0__DOT__result[0U]
                              : ((0x00000014U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                                  - (IData)(0x20000000U)))
                                  ? vlSelfRef.__PVT__mac0__DOT__result[1U]
                                  : ((0x00000018U == 
                                      (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                       - (IData)(0x20000000U)))
                                      ? vlSelfRef.__PVT__mac0__DOT__result[2U]
                                      : ((0x0000001cU 
                                          == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                              - (IData)(0x20000000U)))
                                          ? vlSelfRef.__PVT__mac0__DOT__result[3U]
                                          : ((0x00000020U 
                                              == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                                  - (IData)(0x20000000U)))
                                              ? vlSelfRef.__PVT__mac0__DOT__result[4U]
                                              : vlSelfRef.__PVT__mac0__DOT__result[5U])))))))
                  : ((0x00000028U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                      - (IData)(0x20000000U)))
                      ? vlSelfRef.__PVT__mac0__DOT__result[6U]
                      : ((0x0000002cU == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                          - (IData)(0x20000000U)))
                          ? vlSelfRef.__PVT__mac0__DOT__result[7U]
                          : 0U)));
        }
        vlSelfRef.__PVT__wb_dat_o[6U] = vlSelfRef.__Vcellout__mac0__wb_dat_o;
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_id_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel = 0U;
        } else if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access))))) {
            if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel 
                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data1_sel;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel 
                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data2_sel;
            }
        }
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_AB_en) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_A 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX;
        }
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB_en) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                = (((QData)((IData)(((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                      ? ((0x00080000U 
                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                          ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX
                                          : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A_s)
                                      : ((0x00040000U 
                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                          ? ((0x00020000U 
                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                              ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX
                                              : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A_s)
                                          : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A_s)))) 
                    << 0x00000020U) | (QData)((IData)(
                                                      ((0x00010000U 
                                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                        ? 
                                                       ((0x00080000U 
                                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                         ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX
                                                         : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B_s)
                                                        : 
                                                       ((0x00040000U 
                                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                         ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX
                                                         : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B_s)))));
        }
    } else {
        vlSelfRef.__Vcellout__mac0__wb_dat_o = 0U;
        vlSelfRef.__PVT__wb_dat_o[6U] = vlSelfRef.__Vcellout__mac0__wb_dat_o;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_A = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB = 0ULL;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[0U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000030U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000010U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[1U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000030U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000018U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[2U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000010U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000038U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[3U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000018U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000038U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[0U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB)) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000030U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[1U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 8U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000030U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[2U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB)) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000038U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[3U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 8U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000038U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[0U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000020U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000010U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[1U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000020U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000018U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[2U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000028U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000010U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[3U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000028U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 0x00000018U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[0U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000020U))) 
                          * (0x000000ffU & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[1U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000020U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 8U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[2U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000028U))) 
                          * (0x000000ffU & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[3U] 
        = (0x0000ffffU & ((0x000000ffU & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                  >> 0x00000028U))) 
                          * (0x000000ffU & (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                                    >> 8U)))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__lcz__DOT__zINT 
        = ((0x00000010U & ((~ (0U != (0x0000ffffU & (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                             >> 0x0000001fU))))) 
                           << 4U)) | ((8U & (((~ (0U 
                                                  != 
                                                  (0x000000ffU 
                                                   & (IData)(
                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                              >> 0x00000027U))))) 
                                              & ((~ 
                                                  (0U 
                                                   != 
                                                   (0x000000ffU 
                                                    & (IData)(
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                               >> 0x00000017U))))) 
                                                 | (0U 
                                                    != 
                                                    (0x000000ffU 
                                                     & (IData)(
                                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                >> 0x0000001fU)))))) 
                                             << 3U)) 
                                      | ((0U != (0x000000ffU 
                                                 & (IData)(
                                                           (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                            >> 0x00000027U))))
                                          ? ((4U & 
                                              ((~ (
                                                   (~ 
                                                    (0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                 >> 0x00000027U))))) 
                                                   | (0U 
                                                      != 
                                                      (0x0000000fU 
                                                       & (IData)(
                                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                  >> 0x0000002bU)))))) 
                                               << 2U)) 
                                             | ((0U 
                                                 != 
                                                 (0x0000000fU 
                                                  & (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                             >> 0x0000002bU))))
                                                 ? 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                    >> 0x0000002dU))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                               >> 0x0000002eU)) 
                                                             & (0x0000100000000000ULL 
                                                                != 
                                                                (0x0000300000000000ULL 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                           >> 0x0000002bU)))))))
                                                 : 
                                                (((2U 
                                                   & ((~ 
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & (IData)(
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                    >> 0x00000029U))))) 
                                                      << 1U)) 
                                                  | (IData)(
                                                            ((~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                               >> 0x0000002aU)) 
                                                             & (0x0000010000000000ULL 
                                                                != 
                                                                (0x0000030000000000ULL 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x0000000fU 
                                                                & (IData)(
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                           >> 0x00000027U)))))))))
                                          : ((0U != 
                                              (0x000000ffU 
                                               & (IData)(
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                          >> 0x0000001fU))))
                                              ? ((4U 
                                                  & ((~ 
                                                      ((~ 
                                                        (0U 
                                                         != 
                                                         (0x0000000fU 
                                                          & (IData)(
                                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                     >> 0x0000001fU))))) 
                                                       | (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (IData)(
                                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                      >> 0x00000023U)))))) 
                                                     << 2U)) 
                                                 | ((0U 
                                                     != 
                                                     (0x0000000fU 
                                                      & (IData)(
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                 >> 0x00000023U))))
                                                     ? 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                        >> 0x00000025U))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                   >> 0x00000026U)) 
                                                                 & (0x0000001000000000ULL 
                                                                    != 
                                                                    (0x0000003000000000ULL 
                                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                               >> 0x00000023U)))))))
                                                     : 
                                                    (((2U 
                                                       & ((~ 
                                                           (0U 
                                                            != 
                                                            (3U 
                                                             & (IData)(
                                                                       (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                        >> 0x00000021U))))) 
                                                          << 1U)) 
                                                      | (IData)(
                                                                ((~ 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                   >> 0x00000022U)) 
                                                                 & (0x0000000100000000ULL 
                                                                    != 
                                                                    (0x0000000300000000ULL 
                                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))) 
                                                     & (- (IData)(
                                                                  (0U 
                                                                   != 
                                                                   (0x0000000fU 
                                                                    & (IData)(
                                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                               >> 0x0000001fU)))))))))
                                              : (((4U 
                                                   & ((~ 
                                                       ((~ 
                                                         (0U 
                                                          != 
                                                          (0x0000000fU 
                                                           & (IData)(
                                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                      >> 0x00000017U))))) 
                                                        | (0U 
                                                           != 
                                                           (0x0000000fU 
                                                            & (IData)(
                                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                       >> 0x0000001bU)))))) 
                                                      << 2U)) 
                                                  | ((0U 
                                                      != 
                                                      (0x0000000fU 
                                                       & (IData)(
                                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                  >> 0x0000001bU))))
                                                      ? 
                                                     (((2U 
                                                        & ((~ 
                                                            (0U 
                                                             != 
                                                             (3U 
                                                              & (IData)(
                                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                         >> 0x0000001dU))))) 
                                                           << 1U)) 
                                                       | (IData)(
                                                                 ((~ 
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                    >> 0x0000001eU)) 
                                                                  & (0x0000000010000000ULL 
                                                                     != 
                                                                     (0x0000000030000000ULL 
                                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))) 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x0000000fU 
                                                                     & (IData)(
                                                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                                >> 0x0000001bU)))))))
                                                      : 
                                                     (((2U 
                                                        & ((~ 
                                                            (0U 
                                                             != 
                                                             (3U 
                                                              & (IData)(
                                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                         >> 0x00000019U))))) 
                                                           << 1U)) 
                                                       | (IData)(
                                                                 ((~ 
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                    >> 0x0000001aU)) 
                                                                  & (0x0000000001000000ULL 
                                                                     != 
                                                                     (0x0000000003000000ULL 
                                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))) 
                                                      & (- (IData)(
                                                                   (0U 
                                                                    != 
                                                                    (0x0000000fU 
                                                                     & (IData)(
                                                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                                >> 0x00000017U))))))))) 
                                                 & (- (IData)(
                                                              (0U 
                                                               != 
                                                               (0x000000ffU 
                                                                & (IData)(
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                                           >> 0x00000017U)))))))))));
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_AB_en) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_B 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX;
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_id_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1 = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2 = 0U;
        } else if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                    | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1 
                = ((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1))
                    ? 0U : ((0x1eU >= (0x0000001fU 
                                       & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1) 
                                          - (IData)(1U))))
                             ? vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank
                            [(0x0000001fU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1) 
                                             - (IData)(1U)))]
                             : 0U));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2 
                = ((0U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2))
                    ? 0U : ((0x1eU >= (0x0000001fU 
                                       & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2) 
                                          - (IData)(1U))))
                             ? vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank
                            [(0x0000001fU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2) 
                                             - (IData)(1U)))]
                             : 0U));
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1 
                = ((IData)(((0U == (0x000f8000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                            & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data1_sel))))
                    ? 0U : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data1_sel)
                             ? vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank
                            [(0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                             >> 0x0000000fU))]
                             : ((0x1eU >= (0x0000001fU 
                                           & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                               >> 0x0000000fU) 
                                              - (IData)(1U))))
                                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank
                                [(0x0000001fU & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 0x0000000fU) 
                                                 - (IData)(1U)))]
                                 : 0U)));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2 
                = ((IData)(((0U == (0x01f00000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                            & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data2_sel))))
                    ? 0U : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data2_sel)
                             ? vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank
                            [(0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                             >> 0x00000014U))]
                             : ((0x1eU >= (0x0000001fU 
                                           & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                               >> 0x00000014U) 
                                              - (IData)(1U))))
                                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank
                                [(0x0000001fU & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 0x00000014U) 
                                                 - (IData)(1U)))]
                                 : 0U)));
        }
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_aluout = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fpuout = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fflags = 0U;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_aluout 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_aluout;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fpuout 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fflags 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fflags;
        }
        if ((((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_cyc_i) 
              & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__stb)) 
             & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__we))) {
            if ((0x10008008U == vlSelfRef.__PVT__mtime_regs__DOT__adr)) {
                if ((8U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0xffffffff00ffffffULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | ((QData)((IData)((vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                               >> 0x18U))) 
                              << 0x00000018U));
                }
                if ((4U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0xffffffffff00ffffULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 0x10U)))) 
                              << 0x00000010U));
                }
                if ((2U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0xffffffffffff00ffULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 8U)))) 
                              << 8U));
                }
                if ((1U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0xffffffffffffff00ULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | (IData)((IData)((0x000000ffU 
                                              & vlSelfRef.__PVT__mtime_regs__DOT__dat))));
                }
            } else if ((0x1000800cU == vlSelfRef.__PVT__mtime_regs__DOT__adr)) {
                if ((8U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0x00ffffffffffffffULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | ((QData)((IData)((vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                               >> 0x18U))) 
                              << 0x00000038U));
                }
                if ((4U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0xff00ffffffffffffULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 0x10U)))) 
                              << 0x00000030U));
                }
                if ((2U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0xffff00ffffffffffULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | ((QData)((IData)((0x000000ffU 
                                               & (vlSelfRef.__PVT__mtime_regs__DOT__dat 
                                                  >> 8U)))) 
                              << 0x00000028U));
                }
                if ((1U & (IData)(vlSelfRef.__PVT__mtime_regs__DOT__sel))) {
                    vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                        = ((0xffffff00ffffffffULL & vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp) 
                           | ((QData)((IData)((0x000000ffU 
                                               & vlSelfRef.__PVT__mtime_regs__DOT__dat))) 
                              << 0x00000020U));
                }
            }
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits 
            = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush))
                ? 0U : (3U & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX));
        if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                      >> 2U)))) {
            if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_mret)))) {
                if ((2U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                    if ((0x0300U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                        if ((0x0304U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                            if ((0x0305U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                                if ((0x0340U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mscratch 
                                        = vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm;
                                }
                            }
                            if ((0x0305U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec 
                                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm;
                            }
                        }
                    }
                }
                if ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__frm 
                        = vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm;
                }
            }
        }
        if ((4U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb))) {
            if (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mepc 
                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_pc_input;
            }
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_mret)))) {
            if ((2U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                if ((0x0300U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                    if ((0x0304U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                        if ((0x0305U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                            if ((0x0340U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                                if ((0x0341U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mepc 
                                        = vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 0U;
        } else {
            if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                          >> 2U)))) {
                if ((0x0342U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause 
                        = vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm;
                }
            }
            if ((0U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
                        >> 0x10U))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause 
                    = (0x80000000U | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index));
            } else if ((1U & (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                                >> 3U) & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
                                          >> 0x0bU)) 
                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                                 >> 0x0bU)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 0x8000000bU;
            } else if ((8U & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie) 
                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 0x80000003U;
            } else if ((1U & (((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                                >> 3U) & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
                                          >> 7U)) & 
                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
                               >> 7U)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 0x80000007U;
            } else if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__instr_addr_misaligned) 
                        & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 0U;
            } else if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr) 
                        & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 2U;
            } else if (((0x00000073U == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                        & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 0x0000000bU;
            } else if (((0x00100073U == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                        & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 3U;
            } else if (((IData)(vlSelfRef.__PVT__r_data_wb_err_i) 
                        & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 7U;
            } else if (((IData)(vlSelfRef.__PVT__r_data_wb_err_i) 
                        & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 1U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 5U;
            }
        }
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_B = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1 = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2 = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_aluout = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fpuout = 0U;
        vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp = 0ULL;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fflags = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mscratch = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec = 0x80000000U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__frm = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mepc = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = 0U;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
        = __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
        = __Vdly__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__result 
        = (0x00003fffffffffffULL & ((1U & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder 
                                                   >> 0x0000002dU)))
                                     ? (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op 
                                        + __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op)
                                     : (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op 
                                        - __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_norm_sig 
        = (0x00000fffffffffffULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                    << (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__lzc_for_subnorm)));
    vlSelfRef.__PVT__mtime_regs__DOT__stb = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
                                             && (IData)(vlSelfRef.__Vcellinp__mtime_regs__wb_stb_i));
    vlSelfRef.__PVT__mtime_regs__DOT__we = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
                                            && (1U 
                                                & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__zeroCount 
        = (0x0000001fU & ((1U & ((~ (0U != (0x0000ffffU 
                                            & (IData)(
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                       >> 0x0000001fU))))) 
                                 & (~ (0U != (0x000000ffU 
                                              & (IData)(
                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                         >> 0x00000017U)))))))
                           ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__lcz__DOT__zINT) 
                              + ((2U & ((~ (0U != (3U 
                                                   & (IData)(
                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                              >> 0x00000015U))))) 
                                        << 1U)) | (IData)(
                                                          ((~ 
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig 
                                                             >> 0x00000016U)) 
                                                           & (0x0000000000100000ULL 
                                                              != 
                                                              (0x0000000000300000ULL 
                                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig))))))
                           : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__lcz__DOT__zINT)));
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        vlSelfRef.__PVT__uart0__DOT__sel = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
        __PVT__uart0__DOT__dat = vlSelfRef.__PVT__core0__DOT__data_o;
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_id_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_dummy = 1U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1 = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned = 0U;
        } else {
            if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                          | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access))))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_dummy 
                    = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF) 
                       || (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_dummy));
                if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)))) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1 
                        = (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                          >> 0x0000000fU));
                }
            }
            if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                 | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access))) {
                if (vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned = 1U;
                }
            } else {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned = 0U;
            }
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_aluout = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fflags = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem = 1U;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_aluout 
                = ((0x00000400U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                    ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__mux_fastres_sel_temp)
                        ? vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__fastres
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_out_sel)
                            ? ((0x00100000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                ? ((0x00080000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                    ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv)
                                    : ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX 
                                        >> 0x0000001fU)
                                        ? ((IData)(1U) 
                                           + (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv)))
                                        : (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv)))
                                : ((0x00080000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                    ? (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                                               >> 0x00000020U))
                                    : ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX 
                                        >> 0x0000001fU)
                                        ? ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX 
                                            >> 0x0000001fU)
                                            ? (IData)(
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                                                       >> 0x00000020U))
                                            : ((IData)(1U) 
                                               + (~ (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                                                             >> 0x00000020U)))))
                                        : ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX 
                                            >> 0x0000001fU)
                                            ? ((IData)(1U) 
                                               + (~ (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                                                             >> 0x00000020U))))
                                            : (IData)(
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                                                       >> 0x00000020U))))))
                            : ((0x00040000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                ? ((0x00020000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                    ? (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                                               >> 0x00000020U))
                                    : ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX 
                                        >> 0x0000001fU)
                                        ? (IData)((
                                                   (1ULL 
                                                    + 
                                                    (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv)) 
                                                   >> 0x00000020U))
                                        : (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                                                   >> 0x00000020U))))
                                : ((0x00020000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                    ? (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULout__DOT__P_s 
                                               >> 0x00000020U))
                                    : (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULout__DOT__P_s)))))
                    : ((0x00000200U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_reg_out
                        : vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout 
                = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3)
                    ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__mux_fastres_sel)
                        ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res
                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_add)
                            ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O)
                                ? (((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)) 
                                    | (3U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                                    ? 0xff7fffffU : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11)
                                : (((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)) 
                                    | (1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                                    ? 0x7f7fffffU : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11))
                            : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11))
                    : ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)
                        ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp)
                            ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fastres
                            : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__OUT_reg)
                        : ((4U == (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                  >> 0x00000018U)))
                            ? ((((0U == (3U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                                  ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                     >> 0x0000001fU)
                                  : ((1U == (3U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                                      ? (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                            >> 0x0000001fU))
                                      : ((2U == (3U 
                                                 & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))) 
                                         & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 
                                            >> 0x0000001fU)))) 
                                << 0x0000001fU) | (
                                                   ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                                    << 0x00000017U) 
                                                   | (0x007fffffU 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))
                            : ((5U == (0x0000001fU 
                                       & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                          >> 0x00000018U)))
                                ? (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA) 
                                    & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB))
                                    ? 0x7fc00000U : 
                                   ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                                     ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B
                                     : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB)
                                         ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A
                                         : ((1U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                                             ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A_big)
                                                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A
                                                 : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)
                                             : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A_big)
                                                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B
                                                 : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))))
                                : ((0x18U == (0x0000001fU 
                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                 >> 0x00000018U)))
                                    ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA)
                                        ? (0x7fffffffU 
                                           | (- (IData)(
                                                        (1U 
                                                         & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2)))))
                                        : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA)
                                            ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40
                                            : ((- (IData)(
                                                          (1U 
                                                           & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA))))) 
                                               & ((IData)(
                                                          (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                                            >> 7U) 
                                                           | (0x0000007fU 
                                                              == 
                                                              (0x0000007fU 
                                                               & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A)))))
                                                   ? 
                                                  ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_cvt_to_int)
                                                    ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_40
                                                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__final_out)
                                                   : 
                                                  ((0U 
                                                    == vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__final_out)
                                                    ? 
                                                   (((2U 
                                                      == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                                                      ? 
                                                     (- (IData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__final_sign)))
                                                      : 
                                                     (1U 
                                                      & ((- (IData)(
                                                                    (1U 
                                                                     & (~ 
                                                                        (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                                         >> 0x0000001fU))))) 
                                                         & (- (IData)(
                                                                      (3U 
                                                                       == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))))))) 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))))
                                                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__final_out)))))
                                    : ((0x1aU == (0x0000001fU 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                     >> 0x00000018U)))
                                        ? ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__final_sign) 
                                             << 0x0000001fU) 
                                            | ((0x7f800000U 
                                                & (((0x01000000U 
                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__after_round)
                                                     ? 
                                                    ((IData)(0x80U) 
                                                     + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__shamt))
                                                     : 
                                                    ((IData)(0x7fU) 
                                                     + (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__shamt))) 
                                                   << 0x00000017U)) 
                                               | (0x007fffffU 
                                                  & ((0x01000000U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__after_round)
                                                      ? 
                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__after_round 
                                                      >> 1U)
                                                      : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__after_round)))) 
                                           & (- (IData)(
                                                        (0U 
                                                         != vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A))))
                                        : ((0x14U == 
                                            (0x0000001fU 
                                             & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                >> 0x00000018U)))
                                            ? ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_49)) 
                                               & ((2U 
                                                   == 
                                                   (3U 
                                                    & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                                                   ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_equal)
                                                   : 
                                                  ((1U 
                                                    == 
                                                    (3U 
                                                     & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                                                    ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_less)
                                                    : 
                                                   ((0U 
                                                     == 
                                                     (3U 
                                                      & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))) 
                                                    & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_less) 
                                                       | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_equal))))))
                                            : (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override) 
                                                & (0x1c000000U 
                                                   == 
                                                   (0x1f000000U 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)))
                                                ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__classifier_out)
                                                : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                   & (- (IData)(
                                                                ((~ 
                                                                  (0U 
                                                                   != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))) 
                                                                 & ((0x1cU 
                                                                     == 
                                                                     (0x0000001fU 
                                                                      & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                                         >> 0x00000018U))) 
                                                                    | (0x1eU 
                                                                       == 
                                                                       (0x0000001fU 
                                                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                                           >> 0x00000018U))))))))))))))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fflags 
                = ((- (IData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_done_EX))) 
                   & ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_invalid) 
                        << 4U) | ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__divByZero_fast) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)) 
                                   << 3U) | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3)
                                               ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_add)
                                               : ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2)
                                                   ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_mds)
                                                   : (IData)(
                                                             (((0x18000000U 
                                                                == 
                                                                (0x1f000000U 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)) 
                                                               & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_cvt_to_int)) 
                                                              & ((4U 
                                                                  != 
                                                                  (0x0000001fU 
                                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                                      >> 0x00000018U))) 
                                                                 & (5U 
                                                                    != 
                                                                    (0x0000001fU 
                                                                     & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                                        >> 0x00000018U)))))))) 
                                             << 2U))) 
                      | ((((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3)
                            ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__uf)
                            : ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2) 
                               & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__underflow_mds))) 
                          << 1U) | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3)
                                     ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__mux_fastres_sel)
                                         ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__overflow_fast)
                                         : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__of) 
                                            | ((0U 
                                                != 
                                                (3U 
                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig)) 
                                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__uf))))
                                     : (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp)
                                          ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__overflow_fast)
                                          : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_temp) 
                                             | ((0U 
                                                 == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
                                                 ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_round_out)
                                                 : 
                                                ((1U 
                                                  == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
                                                  ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_round_out)
                                                  : 
                                                 ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_round_out) 
                                                  & (2U 
                                                     == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))))))) 
                                        & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2))))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem 
                = ((6U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem)) 
                   | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX));
        }
        vlSelfRef.__PVT__mtime_regs__DOT__sel = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
        vlSelfRef.__PVT__mtime_regs__DOT__dat = vlSelfRef.__PVT__core0__DOT__data_o;
        vlSelfRef.__PVT__mtime_regs__DOT__adr = vlSelfRef.__PVT__core0__DOT__data_addr_o;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_pc_input 
            = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush)
                ? vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_pc
                : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush)
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_pc
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_pc));
        if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                      >> 2U)))) {
            if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_mret)))) {
                if ((2U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                    if ((0x0300U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                        if ((0x0304U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr))) {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
                                = ((0xfffff7ffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie) 
                                   | (0x00000800U & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm));
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
                                = ((0xffffff7fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie) 
                                   | (0x00000080U & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm));
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
                                = ((0xfffffff7U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie) 
                                   | (8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm));
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
                                = ((0x0000ffffU & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie) 
                                   | (0xffff0000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm));
                        }
                    }
                }
            }
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_if_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_dummy = 1U;
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_dummy 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF;
        }
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv_en) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_sel)
                    ? (((QData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q)) 
                        << 0x00000020U) | (QData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R)))
                    : (((QData)((IData)((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[3U]) 
                                          << 0x00000010U) 
                                         + (VL_SHIFTL_III(32,32,32, 
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[1U] 
                                                           + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[2U]), 8U) 
                                            + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[0U])))) 
                        << 0x00000020U) + (VL_SHIFTL_QQI(64,64,32, 
                                                         ((QData)((IData)(
                                                                          (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[3U]) 
                                                                            << 0x00000010U) 
                                                                           + 
                                                                           (VL_SHIFTL_III(32,32,32, 
                                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[1U] 
                                                                                + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[2U]), 8U) 
                                                                            + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[0U])))) 
                                                          + (QData)((IData)(
                                                                            (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[3U]) 
                                                                              << 0x00000010U) 
                                                                             + 
                                                                             (VL_SHIFTL_III(32,32,32, 
                                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[1U] 
                                                                                + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[2U]), 8U) 
                                                                              + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[0U]))))), 0x00000010U) 
                                           + (QData)((IData)(
                                                             (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[3U]) 
                                                               << 0x00000010U) 
                                                              + 
                                                              (VL_SHIFTL_III(32,32,32, 
                                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[1U] 
                                                                              + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[2U]), 8U) 
                                                               + vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[0U])))))));
        }
    } else {
        vlSelfRef.__PVT__uart0__DOT__sel = 0U;
        __PVT__uart0__DOT__dat = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_dummy = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1 = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_aluout = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout = 0U;
        vlSelfRef.__PVT__mtime_regs__DOT__sel = 0U;
        vlSelfRef.__PVT__mtime_regs__DOT__dat = 0U;
        vlSelfRef.__PVT__mtime_regs__DOT__adr = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fflags = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_pc_input = 0x80000000U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem = 1U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_dummy = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv = 0ULL;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q 
        = __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q;
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[3U] = 0U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[3U] = 0U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[3U] = 0U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[0U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v0;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[1U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v1;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[2U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v2;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[3U] 
            = __VdlyVal__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v3;
    }
    if (__VdlySet__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg__v4) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[3U] = 0U;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R 
        = __Vdly__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R;
    vlSelfRef.__PVT__wb_dat_o[2U] = ((0x10008000U == vlSelfRef.__PVT__mtime_regs__DOT__adr)
                                      ? (IData)(vlSelfRef.__PVT__mtime_regs__DOT__mtime)
                                      : ((0x10008004U 
                                          == vlSelfRef.__PVT__mtime_regs__DOT__adr)
                                          ? (IData)(
                                                    (vlSelfRef.__PVT__mtime_regs__DOT__mtime 
                                                     >> 0x00000020U))
                                          : ((vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                                              == (QData)((IData)(vlSelfRef.__PVT__mtime_regs__DOT__adr)))
                                              ? (IData)(vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp)
                                              : (IData)(
                                                        (vlSelfRef.__PVT__mtime_regs__DOT__mtimecmp 
                                                         >> 0x00000020U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
        = (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
              & (- (IData)((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                                  >> 3U))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_mret 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush))) 
               && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mret)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x0fU;
    if ((0x00008000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x0fU;
    } else if ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x10U;
    } else if ((0x00020000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x11U;
    } else if ((0x00040000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x12U;
    } else if ((0x00080000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x13U;
    } else if ((0x00100000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x14U;
    } else if ((0x00200000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x15U;
    } else if ((0x00400000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x16U;
    } else if ((0x00800000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x17U;
    } else if ((0x01000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x18U;
    } else if ((0x02000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x19U;
    } else if ((0x04000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x1aU;
    } else if ((0x08000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x1bU;
    } else if ((0x10000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x1cU;
    } else if ((0x20000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x1dU;
    } else if ((0x40000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x1eU;
    } else if ((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
                >> 0x1fU)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = 0x1fU;
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                                                 >> 3U) 
                                                & (0U 
                                                   != vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mret 
        = ((IData)(vlSelfRef.__PVT__gpio__DOT__rst) 
           && ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                         | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush)))) 
               && (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mret)));
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__reg_muldiv_sqrt_en) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__OUT_reg 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_mds)
                    ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O)
                        ? (((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)) 
                            | (3U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                            ? 0xff7fffffU : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt)
                        : (((1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)) 
                            | (2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                            ? 0x7f7fffffU : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt))
                    : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__underflow_mds)
                        ? (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                            & (0x80000000U == vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt))
                            ? ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                                ? 0x80000001U : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt)
                            : (((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O)) 
                                & (0U == vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt))
                                ? ((3U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override))
                                    ? 1U : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt)
                                : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt))
                        : vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt));
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_pc 
            = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush))
                ? 0U : vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_pc);
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm = 0U;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_csr_addr;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_imm;
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_csr_addr = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_imm = 0U;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_csr_addr 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_csr_addr;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_imm 
                = ((0x00000800U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_imm
                    : ((0U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                     >> 4U))) ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux8_o_EX
                        : ((1U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                         >> 4U))) ? 
                           (vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_reg_out 
                            | vlSelfRef.__PVT__core0__DOT__core0__DOT__mux8_o_EX)
                            : ((~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux8_o_EX) 
                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_reg_out))));
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_id_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2 = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem = 1U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_pc = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mret = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_csr_addr = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_imm = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex = 0U;
        } else if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access))))) {
            if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)))) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2 
                    = (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                      >> 0x00000014U));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_pc 
                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_pc;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mret 
                    = (0x30200073U == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr);
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_csr_addr 
                    = (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                       >> 0x00000014U);
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_imm 
                    = ((0x00000040U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                        ? (((0x00000010U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                             ? (0x0000001fU & ((- (IData)(
                                                          (1U 
                                                           & (~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                               >> 3U))))) 
                                               & ((- (IData)(
                                                             (1U 
                                                              & (~ 
                                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                  >> 2U))))) 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 0x0000000fU))))
                             : ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                 ? ((((- (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 0x0000001fU))) 
                                      << 0x00000014U) 
                                     | ((((0x000001feU 
                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                              >> 0x0000000bU)) 
                                          | (1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 0x00000014U))) 
                                         << 0x0000000bU) 
                                        | (0x000007feU 
                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                              >> 0x00000014U)))) 
                                    & (- (IData)((1U 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 2U)))))
                                 : ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8
                                     : (((- (IData)(
                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 0x0000001fU))) 
                                         << 0x0000000cU) 
                                        | ((0x00000800U 
                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                               << 4U)) 
                                           | ((0x000007e0U 
                                               & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 0x00000014U)) 
                                              | (0x0000001eU 
                                                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                    >> 7U)))))))) 
                           & (- (IData)((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                               >> 5U)))))
                        : ((0x00000020U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                            ? ((0x00000010U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                ? (0xfffff000U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  & (- (IData)((IData)(
                                                                       (4U 
                                                                        == 
                                                                        (0x0000000cU 
                                                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))))))
                                : ((((- (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 0x0000001fU))) 
                                     << 0x0000000bU) 
                                    | ((0x000007e0U 
                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                           >> 0x00000014U)) 
                                       | (0x0000001fU 
                                          & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                             >> 7U)))) 
                                   & (- (IData)((1U 
                                                 & (~ 
                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 3U)))))))
                            : ((0x00000010U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                ? (((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? (0xfffff000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8) 
                                   & (- (IData)((1U 
                                                 & (~ 
                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 3U))))))
                                : (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 
                                   & (- (IData)((1U 
                                                 & (~ 
                                                    (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 3U)))))))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                    = (((((((0x53U == (0x0000007fU 
                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                            << 0x0000000eU) | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func) 
                                               << 9U)) 
                          | ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm) 
                               << 6U) | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_op_mul) 
                                         << 4U)) | 
                             (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_op_mul) 
                               << 2U) | ((0x0007fffeU 
                                          & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                              >> 0x0000000dU) 
                                             & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_muldiv_start) 
                                                << 1U))) 
                                         | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_muldiv_start))))) 
                         << 0x0000000fU) | (((((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_B) 
                                                 << 3U) 
                                                | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_J) 
                                                   << 2U)) 
                                               | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux8) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7))) 
                                              << 0x0000000bU) 
                                             | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6) 
                                                 << 9U) 
                                                | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5) 
                                                    << 8U) 
                                                   | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3) 
                                                      << 7U)))) 
                                            | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux1) 
                                                << 6U) 
                                               | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func) 
                                                   << 4U) 
                                                  | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func))))) 
                       & (- (IData)((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_ctrl_ID))))));
            }
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)
                    ? 1U : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_ctrl_ID)
                             ? 1U : (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len) 
                                      << 1U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_wen))));
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_if_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_pc = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_i;
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_pc 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)
                    ? 0U : vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o);
            vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_i;
        }
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__OUT_reg = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2 = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_pc = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem = 1U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_pc = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_csr_addr = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_imm = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_pc = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mret = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_csr_addr = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_imm = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o = 0x80000000U;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_reg_out 
        = __Vdly__core0__DOT__core0__DOT__csr_reg_out;
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = ((0U 
                                                 == 
                                                 (0x0000001fU 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                     >> 0x00000018U))) 
                                                | (1U 
                                                   == 
                                                   (0x0000001fU 
                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                       >> 0x00000018U))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override 
        = (7U & ((7U == (7U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                               >> 0x00000015U))) ? vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__frm
                  : (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                     >> 0x00000015U)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_2 = ((2U 
                                                 == 
                                                 (0x0000001fU 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                     >> 0x00000018U))) 
                                                | ((3U 
                                                    == 
                                                    (0x0000001fU 
                                                     & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                        >> 0x00000018U))) 
                                                   | (0x0bU 
                                                      == 
                                                      (0x0000001fU 
                                                       & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                          >> 0x00000018U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op 
        = ((0x0bU == (0x0000000fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                     >> 0x00000018U)))
            ? 2U : (1U & (- (IData)((3U == (0x0000000fU 
                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                               >> 0x00000018U)))))));
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__1(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__1\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*8:0*/ __Vdly__mac0__DOT__accelerator__DOT__index;
    __Vdly__mac0__DOT__accelerator__DOT__index = 0;
    SData/*9:0*/ __Vdly__mac0__DOT__accelerator__DOT__length_q;
    __Vdly__mac0__DOT__accelerator__DOT__length_q = 0;
    QData/*63:0*/ __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o;
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o = 0;
    QData/*63:0*/ __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o;
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o = 0;
    QData/*63:0*/ __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o;
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o = 0;
    QData/*63:0*/ __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o;
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o = 0;
    IData/*31:0*/ __VdlyVal__mac0__DOT__accelerator__DOT__weight_mem__v0;
    __VdlyVal__mac0__DOT__accelerator__DOT__weight_mem__v0 = 0;
    SData/*8:0*/ __VdlyDim0__mac0__DOT__accelerator__DOT__weight_mem__v0;
    __VdlyDim0__mac0__DOT__accelerator__DOT__weight_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mac0__DOT__accelerator__DOT__weight_mem__v0;
    __VdlySet__mac0__DOT__accelerator__DOT__weight_mem__v0 = 0;
    SData/*15:0*/ __VdlyVal__mac0__DOT__accelerator__DOT__activation_mem__v0;
    __VdlyVal__mac0__DOT__accelerator__DOT__activation_mem__v0 = 0;
    SData/*8:0*/ __VdlyDim0__mac0__DOT__accelerator__DOT__activation_mem__v0;
    __VdlyDim0__mac0__DOT__accelerator__DOT__activation_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__mac0__DOT__accelerator__DOT__activation_mem__v0;
    __VdlySet__mac0__DOT__accelerator__DOT__activation_mem__v0 = 0;
    // Body
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o 
        = vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o;
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o 
        = vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o;
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o 
        = vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o;
    __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o 
        = vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o;
    __VdlySet__mac0__DOT__accelerator__DOT__weight_mem__v0 = 0U;
    __VdlySet__mac0__DOT__accelerator__DOT__activation_mem__v0 = 0U;
    __Vdly__mac0__DOT__accelerator__DOT__index = vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__index;
    __Vdly__mac0__DOT__accelerator__DOT__length_q = vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__length_q;
    vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state 
        = vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state;
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        if (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__mac_clear) {
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o = 0ULL;
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o = 0ULL;
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o = 0ULL;
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o = 0ULL;
        } else if ((2U == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state))) {
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o 
                = (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o 
                   + (((- (QData)((IData)((1U & (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__0__KET____DOT__mac_unit__DOT__product 
                                                 >> 0x00000017U))))) 
                       << 0x00000018U) | (QData)((IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__0__KET____DOT__mac_unit__DOT__product))));
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o 
                = (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o 
                   + (((- (QData)((IData)((1U & (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__1__KET____DOT__mac_unit__DOT__product 
                                                 >> 0x00000017U))))) 
                       << 0x00000018U) | (QData)((IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__1__KET____DOT__mac_unit__DOT__product))));
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o 
                = (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o 
                   + (((- (QData)((IData)((1U & (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__2__KET____DOT__mac_unit__DOT__product 
                                                 >> 0x00000017U))))) 
                       << 0x00000018U) | (QData)((IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__2__KET____DOT__mac_unit__DOT__product))));
            __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o 
                = (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o 
                   + (((- (QData)((IData)((1U & (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__3__KET____DOT__mac_unit__DOT__product 
                                                 >> 0x00000017U))))) 
                       << 0x00000018U) | (QData)((IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__3__KET____DOT__mac_unit__DOT__product))));
        }
        if ((0U == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state))) {
            if (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_42) 
                 & ((0x00002000U <= (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                     - (IData)(0x20000000U))) 
                    & (0x00002800U > (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                      - (IData)(0x20000000U)))))) {
                __VdlyVal__mac0__DOT__accelerator__DOT__weight_mem__v0 
                    = vlSelfRef.__PVT__core0__DOT__data_o;
                __VdlyDim0__mac0__DOT__accelerator__DOT__weight_mem__v0 
                    = (0x000001ffU & ((vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                       - (IData)(0x20000000U)) 
                                      >> 2U));
                __VdlySet__mac0__DOT__accelerator__DOT__weight_mem__v0 = 1U;
            }
            if (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_42) 
                 & ((0x00001000U <= (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                     - (IData)(0x20000000U))) 
                    & (0x00001800U > (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                      - (IData)(0x20000000U)))))) {
                __VdlyVal__mac0__DOT__accelerator__DOT__activation_mem__v0 
                    = (0x0000ffffU & vlSelfRef.__PVT__core0__DOT__data_o);
                __VdlyDim0__mac0__DOT__accelerator__DOT__activation_mem__v0 
                    = (0x000001ffU & ((vlSelfRef.__PVT__core0__DOT__data_addr_o 
                                       - (IData)(0x20000000U)) 
                                      >> 2U));
                __VdlySet__mac0__DOT__accelerator__DOT__activation_mem__v0 = 1U;
            }
            if (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__start_accepted) {
                __Vdly__mac0__DOT__accelerator__DOT__index = 0U;
                __Vdly__mac0__DOT__accelerator__DOT__length_q 
                    = vlSelfRef.__PVT__mac0__DOT__length_reg;
                vlSelfRef.__PVT__mac0__DOT__done = 0U;
                vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state = 1U;
            }
        } else if ((1U == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state))) {
            vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state = 2U;
        } else if ((2U == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state))) {
            if (((0x000003ffU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__index))) 
                 == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__length_q))) {
                vlSelfRef.__PVT__mac0__DOT__done = 1U;
                vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state = 0U;
            } else {
                __Vdly__mac0__DOT__accelerator__DOT__index 
                    = (0x000001ffU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__index)));
                vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state = 1U;
            }
        } else {
            vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state = 0U;
            vlSelfRef.__PVT__mac0__DOT__done = 0U;
        }
        if ((1U == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state))) {
            vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__weight_q 
                = vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__weight_mem
                [vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__index];
            vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__activation_q 
                = vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__activation_mem
                [vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__index];
        }
    } else {
        __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o = 0ULL;
        __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o = 0ULL;
        __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o = 0ULL;
        __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o = 0ULL;
        vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state = 0U;
        __Vdly__mac0__DOT__accelerator__DOT__index = 0U;
        __Vdly__mac0__DOT__accelerator__DOT__length_q = 0U;
        vlSelfRef.__PVT__mac0__DOT__done = 0U;
    }
    vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o 
        = __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o;
    vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o 
        = __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o;
    vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o 
        = __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o;
    vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o 
        = __Vdly__mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o;
    if (__VdlySet__mac0__DOT__accelerator__DOT__weight_mem__v0) {
        vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__weight_mem[__VdlyDim0__mac0__DOT__accelerator__DOT__weight_mem__v0] 
            = __VdlyVal__mac0__DOT__accelerator__DOT__weight_mem__v0;
    }
    if (__VdlySet__mac0__DOT__accelerator__DOT__activation_mem__v0) {
        vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__activation_mem[__VdlyDim0__mac0__DOT__accelerator__DOT__activation_mem__v0] 
            = __VdlyVal__mac0__DOT__accelerator__DOT__activation_mem__v0;
    }
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__length_q 
        = __Vdly__mac0__DOT__accelerator__DOT__length_q;
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__index 
        = __Vdly__mac0__DOT__accelerator__DOT__index;
    vlSelfRef.__PVT__mac0__DOT__result[0U] = (IData)(vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o);
    vlSelfRef.__PVT__mac0__DOT__result[1U] = (IData)(
                                                     (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__0__KET____DOT__mac_unit__accumulator_o 
                                                      >> 0x00000020U));
    vlSelfRef.__PVT__mac0__DOT__result[2U] = (IData)(vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o);
    vlSelfRef.__PVT__mac0__DOT__result[3U] = (IData)(
                                                     (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__1__KET____DOT__mac_unit__accumulator_o 
                                                      >> 0x00000020U));
    vlSelfRef.__PVT__mac0__DOT__result[4U] = (IData)(vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o);
    vlSelfRef.__PVT__mac0__DOT__result[5U] = (IData)(
                                                     (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__2__KET____DOT__mac_unit__accumulator_o 
                                                      >> 0x00000020U));
    vlSelfRef.__PVT__mac0__DOT__result[6U] = (IData)(vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o);
    vlSelfRef.__PVT__mac0__DOT__result[7U] = (IData)(
                                                     (vlSelfRef.mac0__DOT__accelerator__DOT____Vcellout__MAC_LANES__BRA__3__KET____DOT__mac_unit__accumulator_o 
                                                      >> 0x00000020U));
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__0__KET____DOT__mac_unit__DOT__product 
        = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                          & VL_EXTENDS_II(24,16, (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__activation_q))), 
                                     (0x00ffffffU & 
                                      VL_EXTENDS_II(24,8, 
                                                    (0x000000ffU 
                                                     & vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__weight_q)))));
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__1__KET____DOT__mac_unit__DOT__product 
        = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                          & VL_EXTENDS_II(24,16, (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__activation_q))), 
                                     (0x00ffffffU & 
                                      VL_EXTENDS_II(24,8, 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__weight_q 
                                                        >> 8U))))));
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__2__KET____DOT__mac_unit__DOT__product 
        = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                          & VL_EXTENDS_II(24,16, (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__activation_q))), 
                                     (0x00ffffffU & 
                                      VL_EXTENDS_II(24,8, 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__weight_q 
                                                        >> 0x00000010U))))));
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__MAC_LANES__BRA__3__KET____DOT__mac_unit__DOT__product 
        = (0x00ffffffU & VL_MULS_III(24, (0x00ffffffU 
                                          & VL_EXTENDS_II(24,16, (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__activation_q))), 
                                     (0x00ffffffU & 
                                      VL_EXTENDS_II(24,8, 
                                                    (vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__weight_q 
                                                     >> 0x00000018U)))));
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__2(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__2\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__wb_dat_o[1U] = vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port1_wb_dat_o;
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__3(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__3\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__loader0__DOT__counter;
    __Vdly__loader0__DOT__counter = 0;
    // Body
    __Vdly__loader0__DOT__counter = vlSelfRef.__PVT__loader0__DOT__counter;
    vlSelfRef.__PVT__loader0__DOT__stb = ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__reset_i) 
                                          & (IData)(vlSelfRef.__Vcellinp__loader0__wb_stb_i));
    vlSelfRef.__PVT__loader_reset = ((1U & (~ (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__reset_i))) 
                                     || (1U & ((~ (
                                                   ((1U 
                                                     == (IData)(vlSelfRef.__PVT__loader0__DOT__state)) 
                                                    & (IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq)) 
                                                   & (0x70U 
                                                      == (IData)(vlSelfRef.__PVT__uart0__DOT__rx_byte)))) 
                                               & (~ 
                                                  ((4U 
                                                    == (IData)(vlSelfRef.__PVT__loader0__DOT__state)) 
                                                   & (0x02625a00U 
                                                      == vlSelfRef.__PVT__loader0__DOT__counter))))));
    if (vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__reset_i) {
        __Vdly__loader0__DOT__counter = ((4U == (IData)(vlSelfRef.__PVT__loader0__DOT__state))
                                          ? ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq)
                                              ? 0U : 
                                             ((IData)(1U) 
                                              + vlSelfRef.__PVT__loader0__DOT__counter))
                                          : 0U);
        if ((2U == (IData)(vlSelfRef.__PVT__loader0__DOT__next_state))) {
            vlSelfRef.__PVT__loader0__DOT__reset_cause = 1U;
        } else if ((0U == (IData)(vlSelfRef.__PVT__loader0__DOT__next_state))) {
            vlSelfRef.__PVT__loader0__DOT__reset_cause = 0U;
        }
        vlSelfRef.__PVT__loader0__DOT__state = vlSelfRef.__PVT__loader0__DOT__next_state;
    } else {
        __Vdly__loader0__DOT__counter = 0U;
        vlSelfRef.__PVT__loader0__DOT__reset_cause = 0U;
        vlSelfRef.__PVT__loader0__DOT__state = 0U;
    }
    vlSelfRef.__PVT__loader0__DOT__counter = __Vdly__loader0__DOT__counter;
    vlSelfRef.__PVT__wb_dat_o[4U] = vlSelfRef.__PVT__loader0__DOT__reset_cause;
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__4(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__4\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VdlyVal__core0__DOT__core0__DOT__f_register_bank__v0;
    __VdlyVal__core0__DOT__core0__DOT__f_register_bank__v0 = 0;
    CData/*4:0*/ __VdlyDim0__core0__DOT__core0__DOT__f_register_bank__v0;
    __VdlyDim0__core0__DOT__core0__DOT__f_register_bank__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__f_register_bank__v0;
    __VdlySet__core0__DOT__core0__DOT__f_register_bank__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__f_register_bank__v1;
    __VdlySet__core0__DOT__core0__DOT__f_register_bank__v1 = 0;
    IData/*31:0*/ __VdlyVal__core0__DOT__core0__DOT__register_bank__v0;
    __VdlyVal__core0__DOT__core0__DOT__register_bank__v0 = 0;
    CData/*4:0*/ __VdlyDim0__core0__DOT__core0__DOT__register_bank__v0;
    __VdlyDim0__core0__DOT__core0__DOT__register_bank__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__register_bank__v0;
    __VdlySet__core0__DOT__core0__DOT__register_bank__v0 = 0;
    CData/*0:0*/ __VdlySet__core0__DOT__core0__DOT__register_bank__v1;
    __VdlySet__core0__DOT__core0__DOT__register_bank__v1 = 0;
    // Body
    __VdlySet__core0__DOT__core0__DOT__f_register_bank__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__f_register_bank__v1 = 0U;
    __VdlySet__core0__DOT__core0__DOT__register_bank__v0 = 0U;
    __VdlySet__core0__DOT__core0__DOT__register_bank__v1 = 0U;
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                      >> 3U)))) {
            if ((0x00000080U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb))) {
                __VdlyVal__core0__DOT__core0__DOT__f_register_bank__v0 
                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_o_WB;
                __VdlyDim0__core0__DOT__core0__DOT__f_register_bank__v0 
                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd;
                __VdlySet__core0__DOT__core0__DOT__f_register_bank__v0 = 1U;
            }
            if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                          >> 7U)))) {
                vlSelfRef.core0__DOT__core0__DOT____Vlvbound_hceb2dd53__0 
                    = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_o_WB;
                if ((0x1eU >= (0x0000001fU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd) 
                                              - (IData)(1U))))) {
                    __VdlyVal__core0__DOT__core0__DOT__register_bank__v0 
                        = vlSelfRef.core0__DOT__core0__DOT____Vlvbound_hceb2dd53__0;
                    __VdlyDim0__core0__DOT__core0__DOT__register_bank__v0 
                        = (0x0000001fU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd) 
                                          - (IData)(1U)));
                    __VdlySet__core0__DOT__core0__DOT__register_bank__v0 = 1U;
                }
            }
        }
    } else {
        __VdlySet__core0__DOT__core0__DOT__f_register_bank__v1 = 1U;
        __VdlySet__core0__DOT__core0__DOT__register_bank__v1 = 1U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__f_register_bank__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[__VdlyDim0__core0__DOT__core0__DOT__f_register_bank__v0] 
            = __VdlyVal__core0__DOT__core0__DOT__f_register_bank__v0;
    }
    if (__VdlySet__core0__DOT__core0__DOT__f_register_bank__v1) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[3U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[4U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[5U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[6U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[7U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[8U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[9U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[10U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[11U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[12U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[13U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[14U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[15U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[16U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[17U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[18U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[19U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[20U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[21U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[22U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[23U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[24U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[25U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[26U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[27U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[28U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[29U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[30U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__f_register_bank[31U] = 0U;
    }
    if (__VdlySet__core0__DOT__core0__DOT__register_bank__v0) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[__VdlyDim0__core0__DOT__core0__DOT__register_bank__v0] 
            = __VdlyVal__core0__DOT__core0__DOT__register_bank__v0;
    }
    if (__VdlySet__core0__DOT__core0__DOT__register_bank__v1) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[0U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[1U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[2U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[3U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[4U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[5U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[6U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[7U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[8U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[9U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[10U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[11U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[12U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[13U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[14U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[15U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[16U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[17U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[18U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[19U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[20U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[21U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[22U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[23U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[24U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[25U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[26U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[27U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[28U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[29U] = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__register_bank[30U] = 0U;
    }
}

extern const VlUnpacked<CData/*0:0*/, 64> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h816fde0d_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hf0b66baa_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h8ce8585b_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc453d9f5_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h132b2fce_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h92eb96e8_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h4cc8e153_0;
extern const VlUnpacked<CData/*2:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h0baa9dea_0;
extern const VlUnpacked<CData/*4:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h7429e0e1_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hf8048bc1_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hf243bc47_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_h19bccb4d_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc14860d2_0;

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__5(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__5\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__muldiv_done_EX;
    __PVT__core0__DOT__core0__DOT__muldiv_done_EX = 0;
    CData/*1:0*/ __PVT__core0__DOT__core0__DOT__mux2_ctrl_EX;
    __PVT__core0__DOT__core0__DOT__mux2_ctrl_EX = 0;
    CData/*1:0*/ __PVT__core0__DOT__core0__DOT__mux4_ctrl_EX;
    __PVT__core0__DOT__core0__DOT__mux4_ctrl_EX = 0;
    IData/*31:0*/ __PVT__core0__DOT__core0__DOT__mux1_o_EX;
    __PVT__core0__DOT__core0__DOT__mux1_o_EX = 0;
    IData/*31:0*/ __PVT__core0__DOT__core0__DOT__mux3_o_EX;
    __PVT__core0__DOT__core0__DOT__mux3_o_EX = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__forward_fpu_alu_mem_sel;
    __PVT__core0__DOT__core0__DOT__forward_fpu_alu_mem_sel = 0;
    IData/*31:0*/ __PVT__core0__DOT__core0__DOT__branch_addr_calc;
    __PVT__core0__DOT__core0__DOT__branch_addr_calc = 0;
    CData/*5:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A0;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A0 = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B0;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B0 = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A1;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A1 = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B1;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B1 = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Am1;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Am1 = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Bm1;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Bm1 = 0;
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_A_sel;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_A_sel = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_Rin_sel;
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_Rin_sel = 0;
    CData/*0:0*/ __PVT__core0__DOT__core0__DOT__HZRD_DET_UNIT__DOT__uses_rs1;
    __PVT__core0__DOT__core0__DOT__HZRD_DET_UNIT__DOT__uses_rs1 = 0;
    CData/*6:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*6:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_23;
    __VdfgRegularize_h6e95ff9d_0_23 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_52;
    __VdfgRegularize_h6e95ff9d_0_52 = 0;
    // Body
    if (vlSelfRef.__PVT__gpio__DOT__rst) {
        if ((((IData)(vlSelfRef.__PVT__mac0__DOT__write_request) 
              & (0U == (IData)(vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state))) 
             & (4U == (vlSelfRef.__PVT__core0__DOT__data_addr_o 
                       - (IData)(0x20000000U))))) {
            vlSelfRef.__PVT__mac0__DOT__length_reg 
                = ((0x00000200U >= vlSelfRef.__PVT__core0__DOT__data_o)
                    ? (0x000003ffU & vlSelfRef.__PVT__core0__DOT__data_o)
                    : 0U);
        }
        if ((4U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main))) {
            if ((2U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main))) {
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 0U;
            } else if ((1U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main))) {
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 0U;
            } else {
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 0U;
                vlSelfRef.__PVT__uart0__DOT__rx_irq = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main))) {
            if ((1U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main))) {
                if ((0xacU > (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count))) {
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count 
                        = (0x000000ffU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count)));
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 3U;
                } else {
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count = 0U;
                    vlSelfRef.__PVT__uart0__DOT__rx_irq = 1U;
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 4U;
                }
            } else if ((0xacU > (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count))) {
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count 
                    = (0x000000ffU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count)));
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 2U;
            } else {
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count = 0U;
                vlSelfRef.__PVT__uart0__DOT__rx_byte 
                    = (((~ ((IData)(1U) << (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index))) 
                        & (IData)(vlSelfRef.__PVT__uart0__DOT__rx_byte)) 
                       | (0x00ffU & ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__rx_i) 
                                     << (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index))));
                if ((7U > (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index))) {
                    vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index 
                        = (7U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index)));
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 2U;
                } else {
                    vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index = 0U;
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main))) {
            if ((0x56U == (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count))) {
                if (vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__rx_i) {
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 0U;
                } else {
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count = 0U;
                    vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 2U;
                }
            } else {
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count 
                    = (0x000000ffU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count)));
                vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 1U;
            }
        } else {
            vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count = 0U;
            vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index = 0U;
            vlSelfRef.__PVT__uart0__DOT__rx_irq = 0U;
            vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main 
                = ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb.__PVT__rx_i)
                    ? 0U : 1U);
        }
        if (vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb = 0x000cU;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_rd;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb;
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_rd = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb = 0x000cU;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_rd 
                = vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rd;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb 
                = ((7U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb)) 
                   | (((0x0000003eU & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb) 
                                       >> 3U)) | (1U 
                                                  & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access) 
                                                     | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb) 
                                                        >> 3U)))) 
                      << 3U));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb 
                = ((0x01f8U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb)) 
                   | (7U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb)));
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_id_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rd = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb = 0x000cU;
        } else if ((1U & (~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX) 
                             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__misaligned_access))))) {
            if (vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF) {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rd = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb = 0x000cU;
            } else {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rd 
                    = (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                      >> 7U));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb 
                    = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_ctrl_ID)
                        ? 0x000cU : ((((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_int_or_float) 
                                         << 4U) | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rb_sel) 
                                                   << 3U)) 
                                       | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux) 
                                           << 1U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_sign))) 
                                      << 4U) | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen) 
                                                 << 3U) 
                                                | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_csr_wen) 
                                                    << 2U) 
                                                   | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len)))));
            }
        }
        if (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
             | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_if_flush))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr = 0x00000013U;
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)))) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)
                    ? 0x00000013U : vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port0_wb_dat_o);
        }
    } else {
        vlSelfRef.__PVT__mac0__DOT__length_reg = 0U;
        vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 0U;
        vlSelfRef.__PVT__uart0__DOT__rx_irq = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb = 0x000cU;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_rd = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb = 0x000cU;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rd = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb = 0x000cU;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr = 0x00000013U;
    }
    vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main 
        = vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main;
    vlSelfRef.__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count 
        = vlSelfRef.__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush 
        = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7) 
           & ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_dummy)) 
              & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem)));
    vlSelfRef.__PVT__wb_dat_o[3U] = ((((IData)(vlSelfRef.uart0__DOT____Vcellout__uart_tx0__o_TX_Active) 
                                       << 0x00000011U) 
                                      | ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                         << 0x00000010U)) 
                                     | ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_byte) 
                                        << 8U));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_o_WB 
        = ((0U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                         >> 5U))) ? vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_aluout
            : ((1U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                             >> 5U))) ? ((0U == (3U 
                                                 & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb)))
                                          ? ((((- (IData)(
                                                          (1U 
                                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout 
                                                              >> 7U)))) 
                                               & (- (IData)(
                                                            (1U 
                                                             & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                                                >> 4U))))) 
                                              << 8U) 
                                             | (0x000000ffU 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout))
                                          : ((1U == 
                                              (3U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb)))
                                              ? (((
                                                   (- (IData)(
                                                              (1U 
                                                               & (vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout 
                                                                  >> 0x0000000fU)))) 
                                                   & (- (IData)(
                                                                (1U 
                                                                 & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                                                    >> 4U))))) 
                                                  << 0x00000010U) 
                                                 | (0x0000ffffU 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout))
                                              : vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout))
                : ((2U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                 >> 5U))) ? vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_fpuout)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__L = (IData)(
                                                         (0x0020U 
                                                          == 
                                                          (0x0068U 
                                                           & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb))));
    __PVT__core0__DOT__core0__DOT__forward_fpu_alu_mem_sel 
        = (1U & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb) 
                  & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb) 
                     | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb))) 
                 >> 8U));
    if ((8U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb))) {
        if ((8U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb))) {
            __PVT__core0__DOT__core0__DOT__mux2_ctrl_EX = 0U;
            __PVT__core0__DOT__core0__DOT__mux4_ctrl_EX = 2U;
        } else {
            __PVT__core0__DOT__core0__DOT__mux2_ctrl_EX 
                = (((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1) 
                      == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd)) 
                     & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel) 
                        == (1U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                  >> 7U)))) & ((0U 
                                                != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1)) 
                                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel)))
                    ? 1U : 0U);
            __PVT__core0__DOT__core0__DOT__mux4_ctrl_EX 
                = (((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2) 
                      == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd)) 
                     & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel) 
                        == (1U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                  >> 7U)))) & ((0U 
                                                != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2)) 
                                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel)))
                    ? 1U : 2U);
        }
    } else {
        __PVT__core0__DOT__core0__DOT__mux2_ctrl_EX 
            = (((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1) 
                  == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_rd)) 
                 & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel) 
                    == (1U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb) 
                              >> 7U)))) & ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1)) 
                                           | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel)))
                ? ((IData)(__PVT__core0__DOT__core0__DOT__forward_fpu_alu_mem_sel)
                    ? 3U : 2U) : ((8U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb))
                                   ? 0U : (((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1) 
                                              == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd)) 
                                             & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel) 
                                                == 
                                                (1U 
                                                 & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                                    >> 7U)))) 
                                            & ((0U 
                                                != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1)) 
                                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel)))
                                            ? 1U : 0U)));
        __PVT__core0__DOT__core0__DOT__mux4_ctrl_EX 
            = (((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2) 
                  == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_rd)) 
                 & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel) 
                    == (1U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb) 
                              >> 7U)))) & ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2)) 
                                           | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel)))
                ? ((IData)(__PVT__core0__DOT__core0__DOT__forward_fpu_alu_mem_sel)
                    ? 3U : 0U) : ((8U & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb))
                                   ? 2U : (((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2) 
                                              == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd)) 
                                             & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel) 
                                                == 
                                                (1U 
                                                 & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb) 
                                                    >> 7U)))) 
                                            & ((0U 
                                                != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2)) 
                                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel)))
                                            ? 1U : 2U)));
    }
    if ((0x00000040U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rb_sel 
            = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                         >> 5U))) && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                             >> 4U)) 
                                      && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 2U))) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && ((1U 
                                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                                                      && (1U 
                                                          & (~ 
                                                             (((0x0cU 
                                                                == 
                                                                (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                 >> 0x0000001cU)) 
                                                               || (0x0eU 
                                                                   == 
                                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                    >> 0x0000001cU))) 
                                                              || (0x0aU 
                                                                  == 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                   >> 0x0000001cU)))))))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data2_sel 
            = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                         >> 5U))) && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                             >> 4U)) 
                                      && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 2U))) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux1 
            = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                      >> 5U)) && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                            >> 4U))) 
                                  && ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                       ? ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 2U)) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 1U)) 
                                              && (1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                       : ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 2U)) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 1U)) 
                                              && (1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_int_or_float 
            = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                         >> 5U))) && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                             >> 4U)) 
                                      && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 2U))) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
        if ((0x00000020U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
            if ((0x00000010U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = 0U;
                } else if ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = 0U;
                } else if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 1U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func 
                            = ((1U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                             >> 0x0000000cU)))
                                ? 0U : ((2U == (3U 
                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 0x0000000cU)))
                                         ? 1U : ((3U 
                                                  == 
                                                  (3U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 0x0000000cU)))
                                                  ? 2U
                                                  : 0U)));
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = 0U;
                    }
                } else {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = 0U;
                }
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen 
                    = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                              >> 3U)) || ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 2U)) 
                                          || ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                    = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                              >> 3U)) || ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 2U)) 
                                          || ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || ((1U 
                                                   & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                                                  || (IData)(
                                                             ((0x00004000U 
                                                               == 
                                                               (0x00007000U 
                                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                                                              & (~ 
                                                                 (((0x00000073U 
                                                                    == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                                                                   | (0x00100073U 
                                                                      == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                                                                  | (0x30200073U 
                                                                     == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))))))));
            } else {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    if ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                            if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 1U;
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 0U;
                                } else if ((1U & (~ 
                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 3U)))) {
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                                        = (0U != (7U 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 0x0000000cU)));
                                }
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0x0eU;
                            } else {
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                            }
                        } else {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                        }
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                    }
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen 
                        = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                     >> 2U))) || ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
                } else {
                    if ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                            if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 1U;
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 0U;
                                } else if ((1U & (~ 
                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 3U)))) {
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                                        = (0U != (7U 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 0x0000000cU)));
                                }
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0x0eU;
                            } else {
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                            }
                        } else {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                        }
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 
                            = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                      >> 1U)) && (1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr));
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func 
                            = ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                ? ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                    ? ((0x00004000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                        ? ((0x00002000U 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                            ? ((0x00001000U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                ? 0x0cU
                                                : 5U)
                                            : ((0x00001000U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                ? 0x0dU
                                                : 6U))
                                        : ((0x00002000U 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                            ? 0U : 
                                           ((0x00001000U 
                                             & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                             ? 0x0bU
                                             : 0x0aU)))
                                    : 0U) : 0U);
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                            = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                         >> 1U))) || 
                               ((1U & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                                || (1U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 0x0000000dU)))));
                    }
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen 
                        = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                     >> 2U))) || ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
                }
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = 0U;
            }
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) && ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                           ? ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                           : ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = 0U;
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = 0U;
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
            if ((0x00000010U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = 0U;
                } else if ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = 0U;
                } else if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 3U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func 
                            = (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                               >> 0x0000001bU);
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm 
                            = ((0x00004000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                ? ((0x00002000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                    ? ((0x00001000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                        ? 7U : 0U) : 
                                   ((0x00001000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? 0U : 4U)) : 
                               ((0x00002000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                 ? ((0x00001000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? 3U : 2U) : (
                                                   (0x00001000U 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                    ? 1U
                                                    : 0U)));
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = 0U;
                    }
                } else {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = 0U;
                }
            } else {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = 0U;
            }
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) || ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 3U)) 
                                          || ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              || ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7 
                = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                          >> 4U)) && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 3U))) 
                                      && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 2U))) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 1U)) 
                                              && (1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) || ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 3U)) 
                                          || ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              || ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
    } else {
        if ((0x00000020U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rb_sel 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
            if ((0x00000010U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                } else if ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 
                        = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                  >> 1U)) && (1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr));
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0x0fU;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 2U;
                        } else {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                        }
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                    }
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                        = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                     >> 1U))) || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)));
                } else {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = 0U;
                    if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 
                                = ((IData)((0x02000020U 
                                            == (0xfe000020U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                    ? 2U : 0U);
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func 
                                = ((0x00004000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                    ? ((0x00002000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                        ? ((0x00001000U 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                            ? 4U : 3U)
                                        : ((0x00001000U 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                            ? ((0x40000000U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                ? 9U
                                                : 8U)
                                            : 2U)) : 
                                   ((0x00002000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? ((0x00001000U 
                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                         ? 5U : 6U)
                                     : ((0x00001000U 
                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                         ? 7U : ((0x00000020U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                  ? 
                                                 (1U 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 0x0000001eU))
                                                  : 0U))));
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                                = ((1U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                           >> 0x00000019U)) 
                                   & (((0U == (7U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 0x0000000cU))) 
                                       | (5U == (7U 
                                                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                    >> 0x0000000cU))))
                                       ? (0U != ((0x00000020U 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 0x0000001aU)) 
                                                 | (0x0000001fU 
                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 0x00000019U))))
                                       : (0U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 0x00000019U))));
                        } else {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                        }
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                    }
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                }
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7 
                    = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                 >> 3U))) && ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
            } else {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 
                    = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                 >> 3U))) && ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len 
                    = ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                        ? 0U : ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                 ? ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                         ? 2U : 0U)
                                     : 0U) : ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                   ? 
                                                  ((0U 
                                                    == 
                                                    (7U 
                                                     & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                        >> 0x0000000cU)))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     == 
                                                     (7U 
                                                      & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                         >> 0x0000000cU)))
                                                     ? 1U
                                                     : 
                                                    ((2U 
                                                      == 
                                                      (7U 
                                                       & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                          >> 0x0000000cU)))
                                                      ? 2U
                                                      : 0U)))
                                                   : 0U)
                                               : 0U)));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7 
                    = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                 >> 3U))) && ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                    = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                              >> 3U)) || ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                           ? ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                           : ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || ((1U 
                                                   & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                                                  || (1U 
                                                      & (~ 
                                                         (((0U 
                                                            == 
                                                            (7U 
                                                             & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                >> 0x0000000cU))) 
                                                           | (1U 
                                                              == 
                                                              (7U 
                                                               & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                  >> 0x0000000cU)))) 
                                                          | (2U 
                                                             == 
                                                             (7U 
                                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                 >> 0x0000000cU))))))))));
            }
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux1 
                = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                          >> 4U)) && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 3U))) 
                                      && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 2U)) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 1U)) 
                                              && (1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_int_or_float 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) || ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 3U)) 
                                          || ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                               : ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
        } else {
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rb_sel 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
            if ((0x00000010U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                } else if ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 
                        = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                  >> 1U)) && (1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr));
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                        = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                     >> 1U))) || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)));
                } else if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = 1U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 
                            = ((IData)((0x02000020U 
                                        == (0xfe000020U 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                ? 2U : 0U);
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func 
                            = ((0x00004000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                ? ((0x00002000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                    ? ((0x00001000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                        ? 4U : 3U) : 
                                   ((0x00001000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? ((0x40000000U 
                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                         ? 9U : 8U)
                                     : 2U)) : ((0x00002000U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                ? (
                                                   (0x00001000U 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                    ? 5U
                                                    : 6U)
                                                : (
                                                   (0x00001000U 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                    ? 7U
                                                    : 
                                                   ((0x00000020U 
                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                     ? 
                                                    (1U 
                                                     & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                        >> 0x0000001eU))
                                                     : 0U))));
                        if ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                      >> 5U)))) {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                                = ((1U == (7U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 0x0000000cU)))
                                    ? (0U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                              >> 0x00000019U))
                                    : (IData)(((0x00005000U 
                                                == 
                                                (0x00007000U 
                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                                               & (0U 
                                                  != 
                                                  ((0x00000020U 
                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 0x0000001aU)) 
                                                   | (0x0000001fU 
                                                      & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                         >> 0x00000019U)))))));
                        }
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                    }
                } else {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = 1U;
                }
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen 
                    = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                              >> 3U)) || ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                           ? ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                           : ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7 
                    = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                 >> 3U))) && ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
            } else {
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 
                    = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                 >> 3U))) && ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = 0U;
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = 0U;
                if ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                } else if ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 2U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 1U;
                        } else {
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
                            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                        }
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                    }
                } else if ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                    if ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len 
                            = ((0x00004000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                ? ((0x00002000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                    ? 0U : ((0x00001000U 
                                             & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                             ? 1U : 0U))
                                : ((0x00002000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                    ? ((0x00001000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                        ? 0U : 2U) : 
                                   ((0x00001000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                     ? 1U : 0U)));
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 1U;
                    } else {
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
                        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                    }
                } else {
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = 0U;
                    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = 0U;
                }
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen 
                    = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                              >> 3U)) || ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                           ? ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                           : ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7 
                    = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                 >> 3U))) && ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))));
                vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr 
                    = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                              >> 3U)) || ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                           ? ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || (1U 
                                                  & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                           : ((1U & 
                                               (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                   >> 1U))) 
                                              || ((1U 
                                                   & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)) 
                                                  || (((3U 
                                                        == 
                                                        (7U 
                                                         & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                            >> 0x0000000cU))) 
                                                       | (6U 
                                                          == 
                                                          (7U 
                                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                              >> 0x0000000cU)))) 
                                                      | (7U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                             >> 0x0000000cU))))))));
            }
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux1 
                = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                          >> 4U)) && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 3U))) 
                                      && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 2U)) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 1U)) 
                                              && (1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
            vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_int_or_float 
                = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                             >> 4U))) && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              && ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))));
        }
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data2_sel 
            = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                      >> 5U)) && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                            >> 4U))) 
                                  && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 3U))) 
                                      && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 2U)) 
                                          && ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 1U)) 
                                              && (1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = 0U;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = 0U;
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_wen 
        = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                  >> 6U)) || ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                        >> 5U))) || 
                              ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                      >> 4U)) || ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 3U)) 
                                                  || ((4U 
                                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                       ? 
                                                      ((1U 
                                                        & (~ 
                                                           (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                            >> 1U))) 
                                                       || (1U 
                                                           & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                                       : 
                                                      ((1U 
                                                        & (~ 
                                                           (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                            >> 1U))) 
                                                       || (1U 
                                                           & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux8 
        = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                  >> 6U)) && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                     >> 5U)) && ((1U 
                                                  & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                     >> 4U)) 
                                                 && ((1U 
                                                      & (~ 
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                          >> 3U))) 
                                                     && ((1U 
                                                          & (~ 
                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                              >> 2U))) 
                                                         && ((1U 
                                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                 >> 1U)) 
                                                             && ((1U 
                                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                                                                 && (1U 
                                                                     & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                        >> 0x0000000eU)))))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data1_sel 
        = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                  >> 6U)) && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                        >> 5U))) && 
                              ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                      >> 4U)) && ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 3U))) 
                                                  && ((1U 
                                                       & (~ 
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                           >> 2U))) 
                                                      && ((1U 
                                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                              >> 1U)) 
                                                          && ((1U 
                                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                                                              && (1U 
                                                                  & (~ 
                                                                     ((0x1eU 
                                                                       == 
                                                                       (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                        >> 0x0000001bU)) 
                                                                      || (0x1aU 
                                                                          == 
                                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                           >> 0x0000001bU))))))))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_B 
        = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                  >> 6U)) && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                     >> 5U)) && ((1U 
                                                  & (~ 
                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 4U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                          >> 3U))) 
                                                     && ((1U 
                                                          & (~ 
                                                             (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                              >> 2U))) 
                                                         && ((1U 
                                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                 >> 1U)) 
                                                             && (1U 
                                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_sign 
        = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                     >> 6U))) && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                            >> 5U))) 
                                  && ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 4U))) 
                                      && ((1U & (~ 
                                                 (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 3U))) 
                                          && ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                               ? ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && (1U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))
                                               : ((1U 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 1U)) 
                                                  && ((1U 
                                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                                                      && ((1U 
                                                           & (~ 
                                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                               >> 0x0000000eU))) 
                                                          && ((1U 
                                                               & (~ 
                                                                  (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                   >> 0x0000000dU))) 
                                                              || (1U 
                                                                  & (~ 
                                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                                      >> 0x0000000cU))))))))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_J 
        = ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                  >> 6U)) && ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                     >> 5U)) && ((1U 
                                                  & (~ 
                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 4U))) 
                                                 && ((8U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)
                                                      ? 
                                                     ((1U 
                                                       & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                          >> 2U)) 
                                                      && ((1U 
                                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                              >> 1U)) 
                                                          && (1U 
                                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))
                                                      : 
                                                     ((1U 
                                                       & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                          >> 2U)) 
                                                      && ((1U 
                                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                              >> 1U)) 
                                                          && (1U 
                                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = (((- (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                             >> 0x0000001fU))) 
                                                 << 0x0000000bU) 
                                                | (0x000007ffU 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 0x00000014U)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_muldiv_start 
        = (IData)((0x02000033U == (0xfe00007fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_csr_wen 
        = ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                     >> 6U))) || ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                            >> 5U))) 
                                  || ((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 4U))) 
                                      || ((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                 >> 3U)) 
                                          || ((1U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                >> 2U)) 
                                              || ((1U 
                                                   & (~ 
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))))));
    __Vtableidx4 = ((0x00000020U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                    >> 9U)) | (0x0000001fU 
                                               & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                  >> 2U)));
    __PVT__core0__DOT__core0__DOT__HZRD_DET_UNIT__DOT__uses_rs1 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h816fde0d_0
        [__Vtableidx4];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX 
        = ((3U == (IData)(__PVT__core0__DOT__core0__DOT__mux2_ctrl_EX))
            ? vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout
            : ((2U == (IData)(__PVT__core0__DOT__core0__DOT__mux2_ctrl_EX))
                ? vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_aluout
                : ((1U == (IData)(__PVT__core0__DOT__core0__DOT__mux2_ctrl_EX))
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_o_WB
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data1)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX 
        = ((3U == (IData)(__PVT__core0__DOT__core0__DOT__mux4_ctrl_EX))
            ? vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout
            : ((2U == (IData)(__PVT__core0__DOT__core0__DOT__mux4_ctrl_EX))
                ? vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_data2
                : ((1U == (IData)(__PVT__core0__DOT__core0__DOT__mux4_ctrl_EX))
                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_o_WB
                    : vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_aluout)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_op_mul 
        = (3U & ((- (IData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_muldiv_start))) 
                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                    >> 0x0000000cU)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux_ctrl_ID 
        = ((((IData)(__PVT__core0__DOT__core0__DOT__HZRD_DET_UNIT__DOT__uses_rs1) 
             & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rd) 
                == (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                   >> 0x0000000fU)))) 
            | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_rd) 
                == (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                   >> 0x00000014U))) 
               & ((0x18U == (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                            >> 2U))) 
                  | ((8U == (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                            >> 2U))) 
                     | ((9U == (0x0000001fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                               >> 2U))) 
                        | ((0x0cU == (0x0000001fU & 
                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                       >> 2U))) | (0x14U 
                                                   == 
                                                   (0x0000001fU 
                                                    & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                       >> 2U))))))))) 
           & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__L));
    if ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX 
         >> 0x0000001fU)) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A_s 
            = ((IData)(1U) + (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULout__DOT__P_s 
            = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX 
                >> 0x0000001fU) ? vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv
                : (1ULL + (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv)));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A_s 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX;
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULout__DOT__P_s 
            = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX 
                >> 0x0000001fU) ? (1ULL + (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv))
                : vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv);
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux8_o_EX 
        = ((0x00001000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
            ? vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_imm
            : vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX);
    __PVT__core0__DOT__core0__DOT__branch_addr_calc 
        = (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_imm 
           + ((0x00000100U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
               ? vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_pc
               : vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX));
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A0 
        = (0U == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX);
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A1 
        = ((0U != vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX) 
           && (1U == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX));
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Am1 
        = ((0U != vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX) 
           && ((1U != vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX) 
               && ((0xffffffffU == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX) 
                   && (1U & ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                              ? (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                    >> 0x00000013U))
                              : (3U != (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                              >> 0x00000011U))))))));
    __PVT__core0__DOT__core0__DOT__mux1_o_EX = ((0x00000040U 
                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_pc
                                                 : vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX);
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B_s 
        = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX 
            >> 0x0000001fU) ? ((IData)(1U) + (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX))
            : vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX);
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B0 
        = (0U == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX);
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B1 
        = ((0U != vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX) 
           && (1U == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX));
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Bm1 
        = ((0U != vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX) 
           && ((1U != vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX) 
               && ((0xffffffffU == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX) 
                   && (1U & ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                              ? (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                    >> 0x00000013U))
                              : ((0U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                               >> 0x00000011U))) 
                                 | (1U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                 >> 0x00000011U)))))))));
    __PVT__core0__DOT__core0__DOT__mux3_o_EX = ((0x00000080U 
                                                 & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_imm
                                                 : vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX);
    vlSelfRef.__PVT__core0__DOT__core0__DOT__branch_target_addr 
        = ((0xfffffffeU & __PVT__core0__DOT__core0__DOT__branch_addr_calc) 
           | (1U & ((~ (IData)((0x00002000U == (0x00002100U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)))) 
                    & __PVT__core0__DOT__core0__DOT__branch_addr_calc)));
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status 
        = ((((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Bm1) 
             << 5U) | (((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B1) 
                        << 4U) | ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B0) 
                                  << 3U))) | (((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__Am1) 
                                               << 2U) 
                                              | (((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A1) 
                                                  << 1U) 
                                                 | (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A0))));
    __VdfgRegularize_h6e95ff9d_0_23 = (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                                       == __PVT__core0__DOT__core0__DOT__mux3_o_EX);
    if ((0x00000020U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))) {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__fastres 
            = ((0x00000010U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                ? ((4U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                    ? 0U : ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                             ? 0U : ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                      ? ((((0U == (7U 
                                                   & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                      >> 3U))) 
                                           | (2U == 
                                              (7U & 
                                               ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                >> 3U)))) 
                                          | (4U == 
                                             (7U & 
                                              ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                               >> 3U))))
                                          ? 0U : ((1U 
                                                   == 
                                                   (7U 
                                                    & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                       >> 3U)))
                                                   ? 
                                                  ((0x00010000U 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                    ? 
                                                   ((0x00100000U 
                                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                     ? 0U
                                                     : 0xffffffffU)
                                                    : 0U)
                                                   : 0U))
                                      : 0U))) : ((8U 
                                                  & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                  ? 
                                                 ((4U 
                                                   & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                     ? 
                                                    ((((0U 
                                                        == 
                                                        (7U 
                                                         & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                            >> 3U))) 
                                                       | (2U 
                                                          == 
                                                          (7U 
                                                           & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                              >> 3U)))) 
                                                      | (4U 
                                                         == 
                                                         (7U 
                                                          & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                             >> 3U))))
                                                      ? 0U
                                                      : 
                                                     ((1U 
                                                       == 
                                                       (7U 
                                                        & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                           >> 3U)))
                                                       ? 
                                                      ((0x00010000U 
                                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                        ? 
                                                       ((0x00100000U 
                                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                         ? 0U
                                                         : 0xffffffffU)
                                                        : 0U)
                                                       : 0U))
                                                     : 0U)))
                                                  : 
                                                 ((4U 
                                                   & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                     ? 0U
                                                     : 
                                                    ((0x00010000U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                      ? 
                                                     ((0x00100000U 
                                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                       ? 0U
                                                       : 1U)
                                                      : 
                                                     ((0U 
                                                       == 
                                                       (3U 
                                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                           >> 0x00000011U)))
                                                       ? 1U
                                                       : 0U))))
                                                   : 
                                                  ((2U 
                                                    & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                     ? 0U
                                                     : 
                                                    ((0x00010000U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                      ? 
                                                     ((0x00100000U 
                                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                       ? 0U
                                                       : 0xffffffffU)
                                                      : 0xffffffffU))
                                                    : 
                                                   ((1U 
                                                     & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                                     ? 
                                                    ((((0U 
                                                        == 
                                                        (7U 
                                                         & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                            >> 3U))) 
                                                       | (2U 
                                                          == 
                                                          (7U 
                                                           & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                              >> 3U)))) 
                                                      | (4U 
                                                         == 
                                                         (7U 
                                                          & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                             >> 3U))))
                                                      ? 0U
                                                      : 
                                                     ((1U 
                                                       == 
                                                       (7U 
                                                        & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                           >> 3U)))
                                                       ? 
                                                      ((0x00010000U 
                                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                        ? 
                                                       ((0x00100000U 
                                                         & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                         ? 0U
                                                         : 0xffffffffU)
                                                        : 0U)
                                                       : 0U))
                                                     : 
                                                    ((0x00010000U 
                                                      & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                      ? 
                                                     ((0x00100000U 
                                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                       ? 0U
                                                       : 
                                                      ((IData)(1U) 
                                                       + 
                                                       (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX)))
                                                      : 
                                                     ((0U 
                                                       == 
                                                       (3U 
                                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                           >> 0x00000011U)))
                                                       ? 
                                                      ((IData)(1U) 
                                                       + 
                                                       (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX))
                                                       : 
                                                      ((1U 
                                                        == 
                                                        (3U 
                                                         & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                            >> 0x00000011U)))
                                                        ? 
                                                       ((((IData)(1U) 
                                                          + 
                                                          (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX)) 
                                                         == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX)
                                                         ? 0U
                                                         : 
                                                        (- (IData)(
                                                                   (((IData)(1U) 
                                                                     + 
                                                                     (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX)) 
                                                                    >> 0x1fU))))
                                                        : 0xffffffffU))))))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__mux_fastres_sel_temp 
            = ((1U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                      >> 4U)) || ((1U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                         >> 3U)) || 
                                  ((1U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                          >> 2U)) || 
                                   ((1U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                           >> 1U)) 
                                    || ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status)) 
                                        || (1U & (~ 
                                                  ((IData)(
                                                           (0x00060000U 
                                                            == 
                                                            (0x00070000U 
                                                             & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex))) 
                                                   | (IData)(
                                                             (0x00090000U 
                                                              == 
                                                              (0x00090000U 
                                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)))))))))));
    } else {
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__fastres 
            = ((0x00000010U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                ? ((8U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                    ? ((4U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                        ? 0U : ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                 ? 0U : ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                          ? ((((0U 
                                                == 
                                                (7U 
                                                 & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                    >> 3U))) 
                                               | (2U 
                                                  == 
                                                  (7U 
                                                   & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                      >> 3U)))) 
                                              | (4U 
                                                 == 
                                                 (7U 
                                                  & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                     >> 3U))))
                                              ? 0U : 
                                             ((1U == 
                                               (7U 
                                                & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                   >> 3U)))
                                               ? ((0x00010000U 
                                                   & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                   ? 
                                                  ((0x00100000U 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                    ? 0U
                                                    : 0xffffffffU)
                                                   : 0U)
                                               : 0U))
                                          : 0U))) : 
                   ((4U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                     ? ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                         ? 0U : ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                  ? 0U : ((0x00010000U 
                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                           ? ((0x00100000U 
                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                               ? 0U
                                               : 0xffffffffU)
                                           : 0xffffffffU)))
                     : ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                         ? ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                             ? 0U : ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                      ? ((0x00100000U 
                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                          ? 0U : 1U)
                                      : ((0U == (3U 
                                                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                    >> 0x00000011U)))
                                          ? 1U : 0U)))
                         : ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                             ? ((((0U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                >> 3U))) 
                                  | (2U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                  >> 3U)))) 
                                 | (4U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                 >> 3U))))
                                 ? 0U : ((1U == (7U 
                                                 & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                    >> 3U)))
                                          ? ((0x00010000U 
                                              & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                              ? ((0x00100000U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                                  ? 0U
                                                  : 0xffffffffU)
                                              : 0U)
                                          : 0U)) : 
                            ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                              ? ((0x00100000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                  ? 0U : vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX)
                              : ((0U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                               >> 0x00000011U)))
                                  ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX
                                  : (((1U == (3U & 
                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                               >> 0x00000011U))) 
                                      | (2U == (3U 
                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                   >> 0x00000011U))))
                                      ? (- (IData)(
                                                   (vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX 
                                                    >> 0x1fU)))
                                      : 0U))))))) : 
               ((8U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                 ? ((4U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                     ? ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                         ? 0U : ((3U != (3U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                               >> 1U)))
                                  ? ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                      ? ((0x00100000U 
                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                          ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX
                                          : 0xffffffffU)
                                      : 0U) : 0U)) : 
                    ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                      ? ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                          ? 0U : ((3U != (3U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                >> 1U)))
                                   ? ((0x00010000U 
                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                       ? ((0x00100000U 
                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                           ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX
                                           : 0xffffffffU)
                                       : 0U) : 0U))
                      : ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                          ? ((((0U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                             >> 3U))) 
                               | (2U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                               >> 3U)))) 
                              | (4U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                              >> 3U))))
                              ? 0U : ((1U == (7U & 
                                              ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                               >> 3U)))
                                       ? ((0x00010000U 
                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                           ? ((0x00100000U 
                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                               ? 0U
                                               : 0xffffffffU)
                                           : 0U) : 0U))
                          : ((3U != (3U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                           >> 1U)))
                              ? ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                  ? ((0x00100000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                      ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_o_EX
                                      : 0xffffffffU)
                                  : 0U) : 0U)))) : 
                ((4U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                  ? ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                      ? 0U : ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                               ? 0U : ((0x00010000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                        ? ((0x00100000U 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                            ? 0xffffffffU
                                            : 0U) : 
                                       ((0U == (3U 
                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                   >> 0x00000011U)))
                                         ? ((IData)(1U) 
                                            + (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX))
                                         : ((1U == 
                                             (3U & 
                                              (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                               >> 0x00000011U)))
                                             ? ((((IData)(1U) 
                                                  + 
                                                  (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX)) 
                                                 == vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX)
                                                 ? 0U
                                                 : 
                                                (- (IData)(
                                                           (((IData)(1U) 
                                                             + 
                                                             (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX)) 
                                                            >> 0x1fU))))
                                             : 0xffffffffU)))))
                  : ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                      ? ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                          ? 0U : ((0x00010000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                   ? ((0x00100000U 
                                       & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                       ? 1U : 0U) : 
                                  ((0U == (3U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                 >> 0x00000011U)))
                                    ? vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX
                                    : ((1U == (3U & 
                                               (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                >> 0x00000011U)))
                                        ? (- (IData)(
                                                     (vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX 
                                                      >> 0x1fU)))
                                        : 0U)))) : 
                     ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                       ? ((((0U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                          >> 3U))) 
                            | (2U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                            >> 3U)))) 
                           | (4U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                           >> 3U))))
                           ? 0U : ((1U == (7U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                 >> 3U)))
                                    ? ((0x00010000U 
                                        & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                        ? ((0x00100000U 
                                            & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                                            ? 0U : 0xffffffffU)
                                        : 0U) : 0U))
                       : 0U)))));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__mux_fastres_sel_temp 
            = ((1U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                      >> 4U)) || ((8U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                   ? ((4U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                       ? ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status)) 
                                          || (3U != 
                                              (3U & 
                                               ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                >> 1U))))
                                       : ((2U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                           ? ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status)) 
                                              || (3U 
                                                  != 
                                                  (3U 
                                                   & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                      >> 1U))))
                                           : ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status)) 
                                              || (3U 
                                                  != 
                                                  (3U 
                                                   & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                      >> 1U))))))
                                   : ((4U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))
                                       ? ((1U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                 >> 1U)) 
                                          || ((1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status)) 
                                              || (1U 
                                                  & (~ 
                                                     ((IData)(
                                                              (0x00060000U 
                                                               == 
                                                               (0x00070000U 
                                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex))) 
                                                      | (IData)(
                                                                (0x00090000U 
                                                                 == 
                                                                 (0x00090000U 
                                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex))))))))
                                       : ((1U & ((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status) 
                                                 >> 1U)) 
                                          || (1U & (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__AB_status))))));
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX 
        = ((8U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
            ? ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                ? ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                    ? ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? __PVT__core0__DOT__core0__DOT__mux3_o_EX
                        : ((IData)(4U) + __PVT__core0__DOT__core0__DOT__mux1_o_EX))
                    : ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? (1U & (- (IData)(VL_GTES_III(32, __PVT__core0__DOT__core0__DOT__mux1_o_EX, __PVT__core0__DOT__core0__DOT__mux3_o_EX))))
                        : (1U & (- (IData)((__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                                            >= __PVT__core0__DOT__core0__DOT__mux3_o_EX))))))
                : ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                    ? ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? (1U & (- (IData)((1U & (~ (IData)(__VdfgRegularize_h6e95ff9d_0_23))))))
                        : (1U & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_23)))))
                    : ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? VL_SHIFTRS_III(32,32,5, __PVT__core0__DOT__core0__DOT__mux1_o_EX, 
                                         (0x0000001fU 
                                          & __PVT__core0__DOT__core0__DOT__mux3_o_EX))
                        : (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                           >> (0x0000001fU & __PVT__core0__DOT__core0__DOT__mux3_o_EX)))))
            : ((4U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                ? ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                    ? ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                           << (0x0000001fU & __PVT__core0__DOT__core0__DOT__mux3_o_EX))
                        : (1U & (- (IData)(VL_LTS_III(32, __PVT__core0__DOT__core0__DOT__mux1_o_EX, __PVT__core0__DOT__core0__DOT__mux3_o_EX)))))
                    : ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? (1U & (- (IData)((__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                                            < __PVT__core0__DOT__core0__DOT__mux3_o_EX))))
                        : (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                           & __PVT__core0__DOT__core0__DOT__mux3_o_EX)))
                : ((2U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                    ? ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                           | __PVT__core0__DOT__core0__DOT__mux3_o_EX)
                        : (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                           ^ __PVT__core0__DOT__core0__DOT__mux3_o_EX))
                    : ((1U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                        ? (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                           - __PVT__core0__DOT__core0__DOT__mux3_o_EX)
                        : (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
                           + __PVT__core0__DOT__core0__DOT__mux3_o_EX)))));
    __Vtableidx2 = ((((2U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                             >> 0x0000000fU)) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__mux_fastres_sel_temp)) 
                     << 5U) | ((0x00000010U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                               >> 0x0000000bU)) 
                               | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__div_rdy) 
                                   << 3U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__current_state))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__div_start 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hf0b66baa_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB_en 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h8ce8585b_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv_en 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc453d9f5_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_sel 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h132b2fce_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_out_sel 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h92eb96e8_0
        [__Vtableidx2];
    __PVT__core0__DOT__core0__DOT__muldiv_done_EX = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h4cc8e153_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__next_state 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h0baa9dea_0
        [__Vtableidx2];
    if (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned) {
        if ((1U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem) 
                          >> 1U)))) {
            vlSelfRef.__PVT__core0__DOT__data_o = VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX, 8U);
            vlSelfRef.__PVT__core0__DOT__data_wmask_o 
                = (0x0000000fU & 1U);
        } else {
            vlSelfRef.__PVT__core0__DOT__data_o = VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX, 
                                                                VL_SHIFTL_III(32,32,32, 
                                                                              ((IData)(4U) 
                                                                               - 
                                                                               (3U 
                                                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg)), 3U));
            vlSelfRef.__PVT__core0__DOT__data_wmask_o 
                = (0x0000000fU & (0x0fU >> (7U & ((IData)(4U) 
                                                  - 
                                                  (3U 
                                                   & vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg)))));
        }
        vlSelfRef.__PVT__core0__DOT__data_addr_o = 
            ((IData)(4U) + (0xfffffffcU & vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg));
    } else {
        vlSelfRef.__PVT__core0__DOT__data_o = VL_SHIFTL_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX, 
                                                            VL_SHIFTL_III(32,32,32, 
                                                                          (3U 
                                                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX), 3U));
        vlSelfRef.__PVT__core0__DOT__data_wmask_o = 
            (0x0000000fU & ((0U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem) 
                                          >> 1U))) ? 
                            ((IData)(1U) << (3U & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX))
                             : ((1U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem) 
                                              >> 1U)))
                                 ? ((IData)(3U) << 
                                    (3U & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX))
                                 : ((IData)(0x0fU) 
                                    << (3U & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX)))));
        vlSelfRef.__PVT__core0__DOT__data_addr_o = 
            (0xfffffffcU & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX);
    }
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF 
        = (1U & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                  >> 0x0000000dU) | ((vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                      >> 0x0000000eU) 
                                     & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX)));
    __Vtableidx3 = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__div_start) 
                     << 6U) | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__round_count) 
                                << 1U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__current_state)));
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_A_sel 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h7429e0e1_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__start_count 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hf8048bc1_0
        [__Vtableidx3];
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_Rin_sel 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hf243bc47_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Rin_en 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h19bccb4d_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q_en 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_h19bccb4d_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__rdy_b4_delay 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hc14860d2_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__next_state 
        = Vfpga_top_sca_mac_tb__ConstPool__TABLE_hf8048bc1_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__muldiv_stall_EX 
        = (1U & ((~ (IData)(__PVT__core0__DOT__core0__DOT__muldiv_done_EX)) 
                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                    >> 0x0000000fU)));
    vlSelfRef.__PVT__wb_dat_i[1U] = vlSelfRef.__PVT__core0__DOT__data_o;
    vlSelfRef.__PVT__wb_dat_i[2U] = vlSelfRef.__PVT__core0__DOT__data_o;
    vlSelfRef.__PVT__wb_dat_i[3U] = vlSelfRef.__PVT__core0__DOT__data_o;
    vlSelfRef.__PVT__wb_dat_i[4U] = vlSelfRef.__PVT__core0__DOT__data_o;
    vlSelfRef.__PVT__wb_dat_i[5U] = vlSelfRef.__PVT__core0__DOT__data_o;
    vlSelfRef.__PVT__wb_dat_i[6U] = vlSelfRef.__PVT__core0__DOT__data_o;
    vlSelfRef.__PVT__wb_sel_i[1U] = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
    vlSelfRef.__PVT__wb_sel_i[2U] = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
    vlSelfRef.__PVT__wb_sel_i[3U] = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
    vlSelfRef.__PVT__wb_sel_i[4U] = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
    vlSelfRef.__PVT__wb_sel_i[5U] = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
    vlSelfRef.__PVT__wb_sel_i[6U] = vlSelfRef.__PVT__core0__DOT__data_wmask_o;
    vlSelfRef.__PVT__wb_adr_i[1U] = vlSelfRef.__PVT__core0__DOT__data_addr_o;
    vlSelfRef.__PVT__wb_adr_i[2U] = vlSelfRef.__PVT__core0__DOT__data_addr_o;
    vlSelfRef.__PVT__wb_adr_i[3U] = vlSelfRef.__PVT__core0__DOT__data_addr_o;
    vlSelfRef.__PVT__wb_adr_i[4U] = vlSelfRef.__PVT__core0__DOT__data_addr_o;
    vlSelfRef.__PVT__wb_adr_i[5U] = vlSelfRef.__PVT__core0__DOT__data_addr_o;
    vlSelfRef.__PVT__wb_adr_i[6U] = vlSelfRef.__PVT__core0__DOT__data_addr_o;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mux1_ctrl_IF 
        = ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)) 
           & (0x30200073U == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__instr_addr_misaligned 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF) 
           & (0U != (3U & vlSelfRef.__PVT__core0__DOT__core0__DOT__branch_target_addr)));
    vlSelfRef.core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT____Vcellinp__row_0____pinNumber1 
        = (((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R 
             & (- (IData)((IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_Rin_sel)))) 
            << 1U) | (1U & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB 
                                    >> ((IData)(0x00000020U) 
                                        + (0x0000001fU 
                                           & ((IData)(0x1fU) 
                                              - (IData)(__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_A_sel))))))));
    __VdfgRegularize_h6e95ff9d_0_52 = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7) 
                                       | ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)) 
                                          & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr) 
                                             | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__instr_addr_misaligned) 
                                                | ((0x00000073U 
                                                    == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr) 
                                                   | (0x00100073U 
                                                      == vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush) 
           | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__instr_addr_misaligned) 
              | ((~ ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_dummy) 
                     | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned))) 
                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT__row_0__DOT__r_temp 
        = (0x00000001ffffffffULL & ((QData)((IData)(vlSelfRef.core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT____Vcellinp__row_0____pinNumber1)) 
                                    - (QData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_if_flush 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_52) 
           | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE) 
              | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux1_ctrl_IF)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_id_flush 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush) 
           | (IData)(__VdfgRegularize_h6e95ff9d_0_52));
}
