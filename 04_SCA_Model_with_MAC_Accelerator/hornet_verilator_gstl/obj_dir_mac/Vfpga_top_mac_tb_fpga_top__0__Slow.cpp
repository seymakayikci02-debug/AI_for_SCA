// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_mac_tb.h for the primary calling header

#include "Vfpga_top_mac_tb__pch.h"

extern const VlUnpacked<CData/*0:0*/, 64> Vfpga_top_mac_tb__ConstPool__TABLE_h816fde0d_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_hf0b66baa_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_h8ce8585b_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_hc453d9f5_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_h132b2fce_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_h92eb96e8_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_h4cc8e153_0;
extern const VlUnpacked<CData/*2:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_h0baa9dea_0;
extern const VlUnpacked<CData/*4:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_h7429e0e1_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_hf8048bc1_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_hf243bc47_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_h19bccb4d_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_hc14860d2_0;

VL_ATTR_COLD void Vfpga_top_mac_tb_fpga_top___stl_sequent__TOP__fpga_top_mac_tb__uut__0(Vfpga_top_mac_tb_fpga_top* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_mac_tb_fpga_top___stl_sequent__TOP__fpga_top_mac_tb__uut__0\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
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
    CData/*4:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__lcz__DOT__zINT;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__lcz__DOT__zINT = 0;
    QData/*45:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op = 0;
    QData/*45:0*/ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op;
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op = 0;
    CData/*6:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*6:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*5:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_22;
    __VdfgRegularize_h6e95ff9d_0_22 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_48;
    __VdfgRegularize_h6e95ff9d_0_48 = 0;
    // Body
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__load 
        = ((0U != (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)) 
           && (1U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state)));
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = (((- (IData)(
                                                            (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                             >> 0x0000001fU))) 
                                                 << 0x0000000bU) 
                                                | (0x000007ffU 
                                                   & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                                                      >> 0x00000014U)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__rdy_b4_delay 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state) 
           && (0x31U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count)));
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
    vlSelfRef.__PVT__loader0__DOT__next_state = ((0U 
                                                  == (IData)(vlSelfRef.__PVT__loader0__DOT__state))
                                                  ? 
                                                 (1U 
                                                  & (- (IData)(
                                                               ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                                                & (0x2dU 
                                                                   == (IData)(vlSelfRef.__PVT__uart0__DOT__rx_byte))))))
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSelfRef.__PVT__loader0__DOT__state))
                                                   ? 
                                                  (((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                                    & (0x70U 
                                                       == (IData)(vlSelfRef.__PVT__uart0__DOT__rx_byte)))
                                                    ? 2U
                                                    : 
                                                   (((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                                     & (0x5fU 
                                                        == (IData)(vlSelfRef.__PVT__uart0__DOT__rx_byte)))
                                                     ? 1U
                                                     : 
                                                    (1U 
                                                     & (- (IData)(
                                                                  (1U 
                                                                   & (~ (IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq))))))))
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef.__PVT__loader0__DOT__state))
                                                    ? 3U
                                                    : 
                                                   ((3U 
                                                     == (IData)(vlSelfRef.__PVT__loader0__DOT__state))
                                                     ? 
                                                    ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq)
                                                      ? 4U
                                                      : 3U)
                                                     : 
                                                    (4U 
                                                     & ((- (IData)(
                                                                   (0x02625a00U 
                                                                    != vlSelfRef.__PVT__loader0__DOT__counter))) 
                                                        & (- (IData)(
                                                                     (4U 
                                                                      == (IData)(vlSelfRef.__PVT__loader0__DOT__state))))))))));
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_muldiv_start 
        = (IData)((0x02000033U == (0xfe00007fU & vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op 
        = ((0x00003ffffffffffcULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder 
                                     << 2U)) | (QData)((IData)(
                                                               (3U 
                                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input[2U] 
                                                                   >> 0x00000016U)))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op 
        = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root 
            << 2U) | (QData)((IData)((1U | (2U & ((IData)(
                                                          (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder 
                                                           >> 0x0000002dU)) 
                                                  << 1U))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_Rin_sel 
        = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state;
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_A_sel 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state)
            ? (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count)
            : 0U);
    vlSelfRef.__PVT__reset = ((IData)(vlSymsp->TOP__fpga_top_mac_tb.__PVT__reset_i) 
                              & (IData)(vlSelfRef.__PVT__loader_reset));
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
        = Vfpga_top_mac_tb__ConstPool__TABLE_h816fde0d_0
        [__Vtableidx4];
    vlSelfRef.__PVT__wb_dat_o[0U] = vlSymsp->TOP__fpga_top_mac_tb__uut__memory.__PVT__port0_wb_dat_o;
    vlSelfRef.__PVT__wb_dat_o[1U] = vlSymsp->TOP__fpga_top_mac_tb__uut__memory.__PVT__port1_wb_dat_o;
    vlSelfRef.__PVT__wb_dat_o[4U] = vlSelfRef.__PVT__loader0__DOT__reset_cause;
    vlSelfRef.__PVT__wb_dat_o[5U] = vlSelfRef.__Vcellout__gpio__wb_dat_o;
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
    vlSelfRef.__PVT__wb_dat_o[3U] = ((((IData)(vlSelfRef.uart0__DOT____Vcellout__uart_tx0__o_TX_Active) 
                                       << 0x00000011U) 
                                      | ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_irq) 
                                         << 0x00000010U)) 
                                     | ((IData)(vlSelfRef.__PVT__uart0__DOT__rx_byte) 
                                        << 8U));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__L = (IData)(
                                                         (0x0020U 
                                                          == 
                                                          (0x0068U 
                                                           & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb))));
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq 
        = (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie 
           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip 
              & (- (IData)((1U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                                  >> 3U))))));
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op 
        = ((0x0bU == (0x0000000fU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                     >> 0x00000018U)))
            ? 2U : (1U & (- (IData)((3U == (0x0000000fU 
                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                               >> 0x00000018U)))))));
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
    __PVT__core0__DOT__core0__DOT__forward_fpu_alu_mem_sel 
        = (1U & (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb) 
                  & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_wb) 
                     | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb))) 
                 >> 8U));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_op_mul 
        = (3U & ((- (IData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__ctrl_unit_muldiv_start))) 
                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IFID_preg_instr 
                    >> 0x0000000cU)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__result 
        = (0x00003fffffffffffULL & ((1U & (IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder 
                                                   >> 0x0000002dU)))
                                     ? (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op 
                                        + __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op)
                                     : (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__first_op 
                                        - __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__second_op)));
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_norm_sig 
        = (0x00000fffffffffffULL & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig 
                                    << (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__lzc_for_subnorm)));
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus 
                                                 >> 3U) 
                                                & (0U 
                                                   != vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq));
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_mem_flush 
        = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
           & ((~ (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_dummy)) 
              & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem)));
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
    __VdfgRegularize_h6e95ff9d_0_22 = (__PVT__core0__DOT__core0__DOT__mux1_o_EX 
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
                        ? (1U & (- (IData)((1U & (~ (IData)(__VdfgRegularize_h6e95ff9d_0_22))))))
                        : (1U & (- (IData)((IData)(__VdfgRegularize_h6e95ff9d_0_22)))))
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
        = Vfpga_top_mac_tb__ConstPool__TABLE_hf0b66baa_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB_en 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h8ce8585b_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv_en 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hc453d9f5_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_sel 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h132b2fce_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_out_sel 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h92eb96e8_0
        [__Vtableidx2];
    __PVT__core0__DOT__core0__DOT__muldiv_done_EX = Vfpga_top_mac_tb__ConstPool__TABLE_h4cc8e153_0
        [__Vtableidx2];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__next_state 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h0baa9dea_0
        [__Vtableidx2];
    if (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned) {
        if ((1U == (3U & ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem) 
                          >> 1U)))) {
            vlSelfRef.__PVT__core0__DOT__data_wmask_o 
                = (0x0000000fU & 1U);
            vlSelfRef.__PVT__core0__DOT__data_o = VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX, 8U);
        } else {
            vlSelfRef.__PVT__core0__DOT__data_wmask_o 
                = (0x0000000fU & (0x0fU >> (7U & ((IData)(4U) 
                                                  - 
                                                  (3U 
                                                   & vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg)))));
            vlSelfRef.__PVT__core0__DOT__data_o = VL_SHIFTR_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX, 
                                                                VL_SHIFTL_III(32,32,32, 
                                                                              ((IData)(4U) 
                                                                               - 
                                                                               (3U 
                                                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg)), 3U));
        }
        vlSelfRef.__PVT__core0__DOT__data_addr_o = 
            ((IData)(4U) + (0xfffffffcU & vlSelfRef.__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg));
    } else {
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
        vlSelfRef.__PVT__core0__DOT__data_o = VL_SHIFTL_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__mux4_o_EX, 
                                                            VL_SHIFTL_III(32,32,32, 
                                                                          (3U 
                                                                           & vlSelfRef.__PVT__core0__DOT__core0__DOT__aluout_EX), 3U));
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
        = Vfpga_top_mac_tb__ConstPool__TABLE_h7429e0e1_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__start_count 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hf8048bc1_0
        [__Vtableidx3];
    __PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__mux_Rin_sel 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hf243bc47_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Rin_en 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h19bccb4d_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q_en 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h19bccb4d_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__rdy_b4_delay 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hc14860d2_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__next_state 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hf8048bc1_0
        [__Vtableidx3];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__muldiv_stall_EX 
        = (1U & ((~ (IData)(__PVT__core0__DOT__core0__DOT__muldiv_done_EX)) 
                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                    >> 0x0000000fU)));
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
    __VdfgRegularize_h6e95ff9d_0_48 = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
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
                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT__row_0__DOT__r_temp 
        = (0x00000001ffffffffULL & ((QData)((IData)(vlSelfRef.core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT____Vcellinp__row_0____pinNumber1)) 
                                    - (QData)((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_if_flush 
        = ((IData)(__VdfgRegularize_h6e95ff9d_0_48) 
           | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE) 
              | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux1_ctrl_IF)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_id_flush 
        = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush) 
           | (IData)(__VdfgRegularize_h6e95ff9d_0_48));
}

extern const VlUnpacked<SData/*9:0*/, 64> Vfpga_top_mac_tb__ConstPool__TABLE_haa8ae2cc_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_hd0b9145b_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_he17e50a8_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_h1dd145b7_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_h0c36a12f_0;
extern const VlUnpacked<CData/*1:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_hb020f7b9_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_he6d19cbc_0;
extern const VlUnpacked<CData/*2:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_h2ffcc8bc_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vfpga_top_mac_tb__ConstPool__TABLE_hc4bd8540_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_h7ec50ce2_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vfpga_top_mac_tb__ConstPool__TABLE_h0a0ae88f_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vfpga_top_mac_tb__ConstPool__TABLE_h1d07cfb0_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vfpga_top_mac_tb__ConstPool__TABLE_hb7fa90dc_0;
extern const VlUnpacked<CData/*1:0*/, 512> Vfpga_top_mac_tb__ConstPool__TABLE_ha6ee446b_0;

VL_ATTR_COLD void Vfpga_top_mac_tb_fpga_top___stl_comb__TOP__fpga_top_mac_tb__uut__0(Vfpga_top_mac_tb_fpga_top* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_mac_tb_fpga_top___stl_comb__TOP__fpga_top_mac_tb__uut__0\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __PVT__valid;
    __PVT__valid = 0;
    IData/*31:0*/ __PVT__k;
    __PVT__k = 0;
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
    QData/*50:0*/ __VdfgRegularize_h6e95ff9d_0_9;
    __VdfgRegularize_h6e95ff9d_0_9 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_13;
    __VdfgRegularize_h6e95ff9d_0_13 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_16;
    __VdfgRegularize_h6e95ff9d_0_16 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_17;
    __VdfgRegularize_h6e95ff9d_0_17 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_25;
    __VdfgRegularize_h6e95ff9d_0_25 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_27;
    __VdfgRegularize_h6e95ff9d_0_27 = 0;
    CData/*1:0*/ __VdfgRegularize_h6e95ff9d_0_29;
    __VdfgRegularize_h6e95ff9d_0_29 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_32;
    __VdfgRegularize_h6e95ff9d_0_32 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_34;
    __VdfgRegularize_h6e95ff9d_0_34 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_35;
    __VdfgRegularize_h6e95ff9d_0_35 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_36;
    __VdfgRegularize_h6e95ff9d_0_36 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_44;
    __VdfgRegularize_h6e95ff9d_0_44 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_46;
    __VdfgRegularize_h6e95ff9d_0_46 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_52;
    __VdfgRegularize_h6e95ff9d_0_52 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_53;
    __VdfgRegularize_h6e95ff9d_0_53 = 0;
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 = (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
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
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_39 = 
            (- (IData)((1U & (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                 >> 0x0000001fU)))));
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
            = vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A;
    } else if ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                >> 0x0000001fU)) {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_39 = 0x80000000U;
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__abs_A 
            = ((IData)(1U) + (~ vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A));
    } else {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_39 = 0x7fffffffU;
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
    __VdfgRegularize_h6e95ff9d_0_46 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
                                       | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O 
        = (1U & ((2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op))
                  ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                     >> 0x0000001fU) : (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
                                        >> 0x0000001fU)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB) 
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
    __VdfgRegularize_h6e95ff9d_0_35 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA) 
                                       & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB));
    __VdfgRegularize_h6e95ff9d_0_44 = ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroB) 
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
        = Vfpga_top_mac_tb__ConstPool__TABLE_haa8ae2cc_0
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
        = ((0x00800000U & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_46)) 
                           << 0x00000017U)) | (0x007fffffU 
                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A));
    __Vtableidx9 = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                     << 6U) | ((0x00000038U & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_proNorm_sig 
                                               << 3U)) 
                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_round_out 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hd0b9145b_0
        [__Vtableidx9];
    __VdfgRegularize_h6e95ff9d_0_25 = (1U & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big)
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
        = Vfpga_top_mac_tb__ConstPool__TABLE_he17e50a8_0
        [__Vtableidx10];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_start 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h1dd145b7_0
        [__Vtableidx10];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__reg_muldiv_sqrt_en 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h0c36a12f_0
        [__Vtableidx10];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mux_muldiv_sqrt_out_sel 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hb020f7b9_0
        [__Vtableidx10];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_done 
        = Vfpga_top_mac_tb__ConstPool__TABLE_he6d19cbc_0
        [__Vtableidx10];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__next_state 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h2ffcc8bc_0
        [__Vtableidx10];
    __VdfgRegularize_h6e95ff9d_0_34 = (0U != ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                              ^ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
        = ((0x00800000U & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_44)) 
                           << 0x00000017U)) | (0x007fffffU 
                                               & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B));
    if (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal) {
        __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less 
            = (1U & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__eff_sign_B));
        vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O 
            = (1U & ((__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                      == vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A)
                      ? ((0x01000000U & vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex)
                          ? ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
                              >> 0x0000001fU) ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                 >> 0x0000001fU)
                              : (2U == (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)))
                          : ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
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
            = (1U & (IData)(__VdfgRegularize_h6e95ff9d_0_25));
    }
    __Vtableidx12 = ((((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__final_sign) 
                       << 7U) | (0x00000070U & ((IData)(
                                                        (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift 
                                                         >> 6U)) 
                                                << 4U))) 
                     | (((0U != (0x0000003fU & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__int_after_shift))) 
                         << 3U) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__round_out 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hc4bd8540_0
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
    __VdfgRegularize_h6e95ff9d_0_16 = (0U != (0x0000000fU 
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
    __VdfgRegularize_h6e95ff9d_0_36 = (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                       > __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B);
    __VdfgRegularize_h6e95ff9d_0_13 = (0U != (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                              ^ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig 
        = (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal)
             ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A
             : ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_A_Big)
                 ? vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A
                 : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B)) 
           << 3U);
    __VdfgRegularize_h6e95ff9d_0_9 = VL_SHIFTR_QQI(51,51,8, 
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
    __VdfgRegularize_h6e95ff9d_0_17 = (0U != (0x0000000fU 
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
                       & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_45)) 
                      << 8U) | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSignaling) 
                                << 7U)) | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__invalid_fast) 
                                            << 6U) 
                                           | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__invalid_fast) 
                                               << 5U) 
                                              | (0x0000001fU 
                                                 & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                                    >> 0x00000018U)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_invalid 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h7ec50ce2_0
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
        = Vfpga_top_mac_tb__ConstPool__TABLE_hc4bd8540_0
        [__Vtableidx11];
    __VdfgRegularize_h6e95ff9d_0_52 = (1U & (~ (IData)(
                                                       ((0U 
                                                         != 
                                                         (0x0001fe00U 
                                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)) 
                                                        | (IData)(__VdfgRegularize_h6e95ff9d_0_16)))));
    __Vtableidx14 = ((0x000000f8U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                     >> 0x00000015U)) 
                     | (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_done_EX) 
                         << 2U) | ((2U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_ex 
                                          >> 0x0000001cU)) 
                                   | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__current_state))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h0a0ae88f_0
        [__Vtableidx14];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_AB_en 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h0a0ae88f_0
        [__Vtableidx14];
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__next_state 
        = Vfpga_top_mac_tb__ConstPool__TABLE_h1d07cfb0_0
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
    __VdfgRegularize_h6e95ff9d_0_29 = ((2U & ((IData)(
                                                      (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
                                                       >> 0x00000016U)) 
                                              << 1U)) 
                                       | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky) 
                                          | (0U != 
                                             (0x003fffffU 
                                              & (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp)))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_equal 
        = (1U & ((~ ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
                      >> 0x0000001fU) | ((IData)(__VdfgRegularize_h6e95ff9d_0_34) 
                                         | (IData)(__VdfgRegularize_h6e95ff9d_0_13)))) 
                 | (IData)(__VdfgRegularize_h6e95ff9d_0_35)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A_big 
        = (1U & ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
                  >> 0x0000001fU) ? (~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                        >> 0x0000001fU))
                  : ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                      >> 0x0000001fU) ? ((0U != (0x000000ffU 
                                                 & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
                                                    >> 0x00000017U)))
                                          ? ((0x000000ffU 
                                              & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                                 >> 0x00000017U)) 
                                             > (0x000000ffU 
                                                & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                                   >> 0x00000017U)))
                                          : ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_13)) 
                                             | (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B 
                                                > vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A)))
                      : ((0U != (0x000000ffU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
                                                >> 0x00000017U)))
                          ? ((0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                             >> 0x00000017U)) 
                             > (0x000000ffU & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                               >> 0x00000017U)))
                          : ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_13)) 
                             | (IData)(__VdfgRegularize_h6e95ff9d_0_36))))));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_less 
        = (1U & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_35)) 
                 & ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_41 
                     >> 0x0000001fU) ? ((~ (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                            >> 0x0000001fU)) 
                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                           >> 0x0000001fU))
                     : ((IData)(__VdfgRegularize_h6e95ff9d_0_34)
                         ? ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                             >> 0x0000001fU) ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                                > (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B))
                             : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A) 
                                < (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_B)))
                         : ((IData)(__VdfgRegularize_h6e95ff9d_0_13) 
                            & ((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                >> 0x0000001fU) ? (IData)(__VdfgRegularize_h6e95ff9d_0_36)
                                : (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A 
                                   < __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_B)))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted 
        = (0x0fffffffU & ((0U != (0x001fffffU & (IData)(__VdfgRegularize_h6e95ff9d_0_9)))
                           ? (1U | (0x0ffffffeU & ((IData)(
                                                           (__VdfgRegularize_h6e95ff9d_0_9 
                                                            >> 0x00000015U)) 
                                                   << 1U)))
                           : (IData)((__VdfgRegularize_h6e95ff9d_0_9 
                                      >> 0x00000014U))));
    __VdfgRegularize_h6e95ff9d_0_53 = (1U & (~ (IData)(
                                                       ((0U 
                                                         != 
                                                         (0x0001fe00U 
                                                          & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B)) 
                                                        | (IData)(__VdfgRegularize_h6e95ff9d_0_17)))));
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
        = (((IData)(__VdfgRegularize_h6e95ff9d_0_52) 
            << 4U) | ((8U & (((~ (IData)(__VdfgRegularize_h6e95ff9d_0_16)) 
                              & ((~ (0U != (0x000000ffU 
                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                               >> 1U)))) 
                                 | (0U != (0x000000ffU 
                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                              >> 9U))))) 
                             << 3U)) | ((IData)(__VdfgRegularize_h6e95ff9d_0_16)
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
                                                      & (IData)(__VdfgRegularize_h6e95ff9d_0_46)))) 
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_49 = ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_stall_EX) 
                                                 | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__muldiv_stall_EX));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_proNorm_sig 
        = (((0x03fffffcU & ((IData)((vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp 
                                     >> 0x00000017U)) 
                            << 2U)) | ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__is_exp_underFlow)
                                        ? (IData)(__VdfgRegularize_h6e95ff9d_0_29)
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
                                                : (IData)(__VdfgRegularize_h6e95ff9d_0_29))))) 
           & (- (IData)((1U & (~ (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__of_mul))))));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand 
        = (0x0fffffffU & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less)
                           ? ((IData)(1U) + (~ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted))
                           : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__less_adjusted));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_B__DOT__zINT 
        = (((IData)(__VdfgRegularize_h6e95ff9d_0_53) 
            << 4U) | ((8U & (((~ (IData)(__VdfgRegularize_h6e95ff9d_0_17)) 
                              & ((~ (0U != (0x000000ffU 
                                            & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                               >> 1U)))) 
                                 | (0U != (0x000000ffU 
                                           & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B 
                                              >> 9U))))) 
                             << 3U)) | ((IData)(__VdfgRegularize_h6e95ff9d_0_17)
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
                                                      & (IData)(__VdfgRegularize_h6e95ff9d_0_44)))) 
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
        = (0x0000001fU & (((IData)(__VdfgRegularize_h6e95ff9d_0_52) 
                           & (~ (0U != (0x000000ffU 
                                        & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                           >> 1U)))))
                           ? ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_A__DOT__zINT) 
                              + (3U & (~ (2U | (1U 
                                                & vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A)))))
                           : (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__lzcsig_A__DOT__zINT)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__mem_wen_EX 
        = (1U & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_49) 
                 | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__IDEX_preg_mem) 
                    | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__csr_ex_flush))));
    __Vtableidx7 = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O) 
                     << 6U) | ((0x00000038U & (__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_proNorm_sig 
                                               << 3U)) 
                               | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_round_out 
        = Vfpga_top_mac_tb__ConstPool__TABLE_hb7fa90dc_0
        [__Vtableidx7];
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__out_sig 
        = (0x0fffffffU & (((1U & ((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__is_exp_equal)
                                   ? (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A 
                                      >> 0x0000001fU)
                                   : (IData)(__VdfgRegularize_h6e95ff9d_0_25)))
                            ? ((IData)(1U) + (~ __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig))
                            : __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__big_sig) 
                          + __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__offSetB 
        = (0x0000001fU & (((IData)(__VdfgRegularize_h6e95ff9d_0_53) 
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
    __VdfgRegularize_h6e95ff9d_0_32 = ((0U != (0x00ffffffU 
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
    vlSelfRef.__PVT__data_wb_cyc_o = ((IData)(vlSelfRef.__PVT__core0__DOT__data_cyc) 
                                      | (IData)(vlSelfRef.__PVT__core0__DOT__data_req_o));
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
                           << 1U)) | (IData)(__VdfgRegularize_h6e95ff9d_0_32));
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
    __PVT__valid = 0U;
    __PVT__k = 1U;
    while ((VL_GTS_III(32, 6U, __PVT__k) & (~ (IData)(__PVT__valid)))) {
        if (((5U >= (7U & __PVT__k)) && (1U & ((IData)(vlSelfRef.__PVT__r_stb) 
                                               >> (7U 
                                                   & __PVT__k))))) {
            vlSelfRef.__PVT__r_data_wb_dat_i = ((5U 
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
            vlSelfRef.__PVT__r_data_wb_ack_i = ((5U 
                                                 >= 
                                                 (7U 
                                                  & __PVT__k)) 
                                                && (1U 
                                                    & ((((((IData)(vlSelfRef.__PVT__gpio__DOT__stb) 
                                                           & (IData)(vlSelfRef.__PVT__data_wb_cyc_o)) 
                                                          << 5U) 
                                                         | ((((IData)(vlSelfRef.__PVT__loader0__DOT__stb) 
                                                              & (IData)(vlSelfRef.__PVT__data_wb_cyc_o)) 
                                                             << 4U) 
                                                            | (((IData)(vlSelfRef.__PVT__uart0__DOT__stb) 
                                                                & (IData)(vlSelfRef.__PVT__data_wb_cyc_o)) 
                                                               << 3U))) 
                                                        | ((((IData)(vlSelfRef.__PVT__mtime_regs__DOT__stb) 
                                                             & (IData)(vlSelfRef.__PVT__data_wb_cyc_o)) 
                                                            << 2U) 
                                                           | (((IData)(vlSymsp->TOP__fpga_top_mac_tb__uut__memory.__PVT__port1_ack) 
                                                               << 1U) 
                                                              | (IData)(vlSymsp->TOP__fpga_top_mac_tb__uut__memory.__PVT__port0_ack)))) 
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
                                                      & ((~ (IData)(__VdfgRegularize_h6e95ff9d_0_32)) 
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__stall_EX 
        = ((IData)(vlSelfRef.__PVT__r_data_wb_stall_i) 
           | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_49));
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
    vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_i = 
        ((IData)(vlSelfRef.__PVT__reset) ? ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux1_ctrl_IF)
                                             ? vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mepc
                                             : ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE)
                                                 ? 
                                                ((1U 
                                                  & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec)
                                                  ? 
                                                 ((vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause 
                                                   >> 0x0000001fU)
                                                   ? 
                                                  ((0xfffffffeU 
                                                    & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec) 
                                                   + 
                                                   VL_SHIFTL_III(32,32,32, vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause, 2U))
                                                   : 
                                                  (0xfffffffeU 
                                                   & vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec))
                                                  : vlSelfRef.__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec)
                                                 : 
                                                ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF)
                                                  ? vlSelfRef.__PVT__core0__DOT__core0__DOT__branch_target_addr
                                                  : 
                                                 ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF)
                                                   ? vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o
                                                   : 
                                                  ((IData)(4U) 
                                                   + vlSelfRef.__PVT__core0__DOT__core0__DOT__pc_o)))))
          : 0x80000000U);
    __Vtableidx6 = ((((0U == __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__second_operand) 
                      << 8U) | (((IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_less) 
                                 << 7U) | ((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O) 
                                           << 6U))) 
                    | ((0x00000038U & (vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig 
                                       << 3U)) | (IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override)));
    __PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out 
        = Vfpga_top_mac_tb__ConstPool__TABLE_ha6ee446b_0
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
        = Vfpga_top_mac_tb__ConstPool__TABLE_hc4bd8540_0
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
    __VdfgRegularize_h6e95ff9d_0_27 = (((IData)(vlSelfRef.__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O) 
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10 = ((2U 
                                                  & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out))
                                                  ? 
                                                 (__VdfgRegularize_h6e95ff9d_0_27 
                                                  - 
                                                  (1U 
                                                   & (IData)(__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__round_out)))
                                                  : 
                                                 (__VdfgRegularize_h6e95ff9d_0_27 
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

VL_ATTR_COLD void Vfpga_top_mac_tb_fpga_top___ctor_var_reset(Vfpga_top_mac_tb_fpga_top* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_mac_tb_fpga_top___ctor_var_reset\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->__PVT__M100_clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2405714600191157342ull);
    vlSelf->__PVT__reset_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12763055357940243356ull);
    vlSelf->__PVT__rx_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1508712875672739244ull);
    vlSelf->__PVT__tx_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14413733346711156782ull);
    vlSelf->__PVT__stb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11781378398562686851ull);
    vlSelf->__PVT__led1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1322418348368032779ull);
    vlSelf->__PVT__led2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13839417159672009097ull);
    vlSelf->__PVT__led4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9563614886928561197ull);
    vlSelf->__PVT__trigger = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13226327344969278053ull);
    vlSelf->__PVT__loader_reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11363337240937958661ull);
    vlSelf->__PVT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928399931838511862ull);
    vlSelf->__PVT__clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908517815223722933ull);
    vlSelf->__PVT__data_wb_cyc_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14994277618431702674ull);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__PVT__wb_dat_o[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13245586172715350507ull);
    }
    vlSelf->__PVT__r_stb = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 9853653555385419382ull);
    vlSelf->__PVT__r_data_wb_dat_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1967881499231237199ull);
    vlSelf->__PVT__r_data_wb_err_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2274225268915562613ull);
    vlSelf->__PVT__r_data_wb_stall_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10776886577745600005ull);
    vlSelf->__PVT__r_data_wb_ack_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10380651036699435023ull);
    vlSelf->__Vcellinp__mtime_regs__wb_stb_i = 0;
    vlSelf->__Vcellinp__uart0__wb_stb_i = 0;
    vlSelf->__Vcellinp__loader0__wb_stb_i = 0;
    vlSelf->__Vcellout__gpio__wb_dat_o = 0;
    vlSelf->__Vcellinp__gpio__wb_stb_i = 0;
    vlSelf->__PVT__core0__DOT__data_addr_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11880783262851606604ull);
    vlSelf->__PVT__core0__DOT__data_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10514460037508468765ull);
    vlSelf->__PVT__core0__DOT__data_wmask_o = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5978666283085668087ull);
    vlSelf->__PVT__core0__DOT__data_req_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7216552919884352700ull);
    vlSelf->__PVT__core0__DOT__data_cyc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15794249299525242828ull);
    vlSelf->core0__DOT__core0__DOT____Vlvbound_hceb2dd53__0 = 0;
    vlSelf->__PVT__core0__DOT__core0__DOT__mux1_ctrl_IF = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3897665512675298776ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mux2_ctrl_IF = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8878838424083090022ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mux3_ctrl_IF = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17914321836022247957ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__pc_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11244410349320580059ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__pc_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8011110733182759584ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IFID_preg_instr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5075746957835967062ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IFID_preg_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17534187572772813692ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IFID_preg_dummy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 364871151836428572ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_muldiv_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12459158388325028923ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_op_mul = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9801460053226431157ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_alu_func = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10022932323002914710ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_csr_alu_func = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 18287322069145002443ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7678447891535735953ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4952702800476536528ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux5 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10127031369508034334ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux7 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16986323290400600320ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux8 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7064365273197345003ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_ex_mux6 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3837226564791419666ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_B = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2002899678358444755ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_J = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5320045909752420285ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_len = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9937586768692381585ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_mem_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7718850199201247352ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rf_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15080237363706904458ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_csr_wen = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1076869533767212914ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_mux = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3686237726265999115ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17265179765227394083ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_rb_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11619779186753495936ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data1_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17494028243240548635ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_IDEX_data2_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10781784669750221401ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_wb_int_or_float = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16271661768328494055ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_illegal_instr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6849945169147204931ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_func = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 9790019670194012046ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__ctrl_unit_fpu_rm = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5059262237246516279ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mux_ctrl_ID = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12694465190989808037ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7157193719735204836ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15186965258914060994ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_rs2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4320148908641801158ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_rs1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13557871101724841360ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_data2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2927978518512389310ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_data1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4759968437678147972ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14387876631259173828ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_ex = VL_SCOPED_RAND_RESET_I(30, __VscopeHash, 12908241345683970572ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_mem = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 1601015091975641804ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_wb = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 4953854393018340484ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_csr_addr = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 10411943035114492138ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_data1_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 699087027992554831ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_data2_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4335172428797986311ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_dummy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2965460472599278907ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_mret = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12584138617634674248ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__IDEX_preg_misaligned = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4070663782141960641ull);
    for (int __Vi0 = 0; __Vi0 < 31; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__register_bank[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18068701342557505050ull);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__f_register_bank[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17834390521569105411ull);
    }
    vlSelf->__PVT__core0__DOT__core0__DOT__muldiv_stall_EX = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8591537121791967818ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mux2_o_EX = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18306852460702606561ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mux4_o_EX = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4318205644653007259ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mux8_o_EX = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 730736265641149902ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__aluout_EX = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8494815001535898540ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_done_EX = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4386463153684286361ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_stall_EX = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2697345934085923414ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_invalid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9947795102932653554ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__stall_EX = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11546646275075983726ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__L = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9459268876810678666ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__misaligned_access = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11242077317455723482ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mem_wen_EX = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1281729692644251268ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__instr_addr_misaligned = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3000732290931873829ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__branch_target_addr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5959144450606350997ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13968541643259504052ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6144795187962726273ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_aluout = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3167884039835303471ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_pc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8977179246339064607ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_csr_addr = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1001887746781649950ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_mem = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8492682701971597423ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_wb = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 17868196269962498253ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_dummy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7925683185211909331ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_mret = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7638763967394669392ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_misaligned = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15843360908560844913ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_addr_bits = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8095075507104396286ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_fpuout = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 758259660940196876ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__EXMEM_preg_fflags = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4335943148557453880ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_rd = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 16432707343490274604ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_memout = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4333879957738134012ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_aluout = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18249163554886911942ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_imm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9210991247881232827ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_fpuout = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1993359308511189601ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_fflags = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7551631050620729087ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_csr_addr = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17522326997109673750ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_wb = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 10836572119648349549ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MEMWB_preg_mret = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17569162441844305325ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__mux_o_WB = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11734701794629143904ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__csr_if_flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9997099342477778406ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__csr_id_flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13463450376149410780ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__csr_ex_flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10274220116376578502ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__csr_mem_flush = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8864752739348965521ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__csr_pc_input = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16729305227454347203ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__csr_reg_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6238481605826165658ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__STATE = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11914643159796327189ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__counter = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 10421198806000307404ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mstatus = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1682715065073148823ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mie = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3734078433249158492ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mip = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13962729579361162664ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mcause = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 944988445168603826ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mtvec = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9751564113664026862ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mepc = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 372237831212914321ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__mscratch = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13099084428015388145ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__frm = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6000314068569029111ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__fast_irq_index = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2790754351268296543ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__CSR_UNIT__DOT__masked_irq = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15079662195059658031ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14405071416412230848ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__div_rdy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7596695091381647412ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9921681178472648262ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13998873210697202478ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2083236839364669774ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__mux_muldiv_out_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2424583112059212137ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__fastres = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12259762280936846461ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_AB = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11416279540372095656ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__reg_muldiv = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6291551802744579630ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__current_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8838209421504390005ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__next_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12459664867889884176ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_ctrl__DOT__mux_fastres_sel_temp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10265119441958534576ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__A_s = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3047247681963299329ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULDIV_in__DOT__B_s = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6042046185816060922ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 11389429336918692244ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4979873329960801536ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2762313263313580341ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6306880217247514604ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHH_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2245448353853022033ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPHL_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 16044997476525011366ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLH_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 2053689401351288999ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MUL__DOT__PPLL_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 17048916461740105096ull);
    }
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Rin_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3879129407215588959ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10826324394205701ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_R = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17213038022543523068ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__reg_Q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12672456478540985307ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__current_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 27151230733029ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__next_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4881700676251239797ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__round_count = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3211819983125100979ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__start_count = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6747029358787013382ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_control__DOT__rdy_b4_delay = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11378348453485824493ull);
    vlSelf->core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT____Vcellinp__row_0____pinNumber1 = 0;
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__DIV__DOT__div_block__DOT__row_0__DOT__r_temp = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 58586117845633915ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__MULDIV__DOT__MULout__DOT__P_s = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12154108790876337154ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17263310616939785216ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_AB_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17486849395485068878ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4863184687991902306ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__reg_B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2407689812295734244ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__round_override = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13202383824676165721ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__exp_A = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5702996003363789678ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__sig_A = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 13831120296161507012ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isSubnormalA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17962547452330582098ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isZeroA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12185464999604127516ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isInfA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3233520017790849374ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNA = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2083003605045073274ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__isNaNB = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3761599476272146041ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_add = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16598124325094687540ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_mds = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7546314896739892667ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__underflow_mds = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9725440646494673095ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__mds_op = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12837372077296035862ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__overflow_cvt_to_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7356405444914182580ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__classifier_out = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 14754188319783424991ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__pro_normal_sig = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 3689156185527722604ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__sign_O = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6522184666842315237ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__of = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5438747609254333201ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__uf = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3132147058758257415ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__mux_fastres_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10632187994390043785ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__fast_res = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10473568790331175259ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fas__DOT__overflow_fast = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4801416349749878149ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mul_round_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 378140811102843954ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_round_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5313354554058078059ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_round_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4967918132658956980ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sign_O = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7911782311151968746ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 9665027043878432811ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17715334199138906263ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__div_rdy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10341663402737141018ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__sqrt_rdy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11547943304876944380ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__reg_muldiv_sqrt_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10914753131526308721ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fastres = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8263517357689436512ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__overflow_fast = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6140343827487416403ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__divByZero_fast = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3797148165009313753ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__muldiv_sqrt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 118578177171891442ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__uf_temp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 282596060956078856ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__OUT_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2287252986111249137ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__preNorm_exp_handler__DOT__sqrt_temp = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 17750109695576575898ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mul_out_sig = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 5771755948478297947ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 10145949487264244344ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 9965589394114798218ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 6855483350578271146ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 18185034228086560308ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHH_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 12171661394860967570ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPHL_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 12319728402404783713ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLH_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 9182256450380842128ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__multiplier_24__DOT__PPLL_mreg[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 6883527562234910205ull);
    }
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__zeroCount = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 186382147695613952ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__ExpTemp = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 4401466749436846833ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__SigTemp = VL_SCOPED_RAND_RESET_Q(47, __VscopeHash, 12586235659436899271ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__shift_amount = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5084557092898878179ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_mul__DOT__mulNormalizer__DOT__sticky = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14900179157812211594ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_A_sel = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 8285197081950666545ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__mux_Rin_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12661937480220069293ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Rin_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17368999088482092935ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4365067930886024028ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_R = VL_SCOPED_RAND_RESET_Q(50, __VscopeHash, 11705223372222309888ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__reg_Q = VL_SCOPED_RAND_RESET_Q(50, __VscopeHash, 6965506656182872036ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__current_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17256835379378379181ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__next_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3683722944842443678ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__round_count = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 12512557043140627235ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__start_count = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16356256592577670607ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_control__DOT__rdy_b4_delay = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11919861031088316485ull);
    vlSelf->core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT____Vcellinp__row_0____pinNumber1 = 0;
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__sigDiv__DOT__fpu_div_block__DOT__row_0__DOT__r_temp = VL_SCOPED_RAND_RESET_Q(51, __VscopeHash, 7024323135246019549ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__ExpTemp = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 12130745678286579577ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__SigTemp = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 11180714097533542965ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__underflow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13295264306386688639ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__shift_amount = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1364391317395386443ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_div__DOT__norm_div__DOT__sticky = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2046093451285325940ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_sig = VL_SCOPED_RAND_RESET_Q(44, __VscopeHash, 7875024240774031051ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__lzc_for_subnorm = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 14532692358196409468ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_norm_sig = VL_SCOPED_RAND_RESET_Q(44, __VscopeHash, 1109134201783714645ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__result = VL_SCOPED_RAND_RESET_Q(46, __VscopeHash, 2871697558695596313ull);
    VL_SCOPED_RAND_RESET_W(88, vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_adjusted_input, __VscopeHash, 13715801901541090619ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_remainder = VL_SCOPED_RAND_RESET_Q(46, __VscopeHash, 11940290271744803887ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__reg_partial_root = VL_SCOPED_RAND_RESET_Q(44, __VscopeHash, 5747471500647952205ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__shiftSig = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6765972543075700531ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__shiftQ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1958968000785499304ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6985450885389676677ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__current_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4591153632546815665ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__next_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12816156296986883533ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__itr = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 5605184476478339173ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__incr_itr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11665795727640332858ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__fpu_sqrt__DOT__sqrt_24__DOT__control__DOT__done_b4_delay = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7690988342438869496ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__current_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15215515186243732945ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__next_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2042186041879637967ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_mds_top__DOT__mds_ctrl__DOT__mux_fastres_sel_temp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6513774419902043042ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_equal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7733309656241030582ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_compare__DOT__is_less = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7538132406595287929ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A_big = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10358999998106453001ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__A = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5176631888540715349ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_min_max__DOT__B = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9881437973778344224ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_int__DOT__final_out = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1759160072229154399ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__shamt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12230835569211041879ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__final_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16970471166957768612ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_arithmetic_top__DOT__fpu_cvt_to_float__DOT__after_round = VL_SCOPED_RAND_RESET_I(25, __VscopeHash, 10912103597796501312ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__current_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17031591233289584469ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__fpu_top__DOT__fpu_top_ctrl__DOT__next_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14640261106427045244ull);
    vlSelf->__PVT__core0__DOT__core0__DOT__LS_UNIT__DOT__addr_i_reg = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15041480634619804815ull);
    vlSelf->__PVT__mtime_regs__DOT__mtime = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7688212238756396523ull);
    vlSelf->__PVT__mtime_regs__DOT__mtimecmp = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6560594247049590147ull);
    vlSelf->__PVT__mtime_regs__DOT__stb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2375412868761139023ull);
    vlSelf->__PVT__mtime_regs__DOT__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1202731363275268403ull);
    vlSelf->__PVT__mtime_regs__DOT__sel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 220070884670633734ull);
    vlSelf->__PVT__mtime_regs__DOT__adr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7410142518784905231ull);
    vlSelf->__PVT__mtime_regs__DOT__dat = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17194855372303469914ull);
    vlSelf->__PVT__uart0__DOT__rx_irq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10456664643385098053ull);
    vlSelf->__PVT__uart0__DOT__rx_byte = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14802627622567334574ull);
    vlSelf->__PVT__uart0__DOT__stb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2363205660375569799ull);
    vlSelf->__PVT__uart0__DOT__we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14970245382809394501ull);
    vlSelf->__PVT__uart0__DOT__sel = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8489414443543604446ull);
    vlSelf->uart0__DOT____Vcellout__uart_tx0__o_TX_Active = 0;
    vlSelf->__PVT__uart0__DOT__uart_tx0__DOT__r_SM_Main = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7639345931020428539ull);
    vlSelf->__PVT__uart0__DOT__uart_tx0__DOT__r_Clock_Count = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 15136520726606737396ull);
    vlSelf->__PVT__uart0__DOT__uart_tx0__DOT__r_Bit_Index = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 7633817011064608418ull);
    vlSelf->__PVT__uart0__DOT__uart_rx0__DOT__r_Clock_Count = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2528237081906003672ull);
    vlSelf->__PVT__uart0__DOT__uart_rx0__DOT__r_Bit_Index = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3147371902666354525ull);
    vlSelf->__PVT__uart0__DOT__uart_rx0__DOT__r_SM_Main = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 359035792313817442ull);
    vlSelf->__PVT__loader0__DOT__state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 167762739049875117ull);
    vlSelf->__PVT__loader0__DOT__next_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15864660358579765426ull);
    vlSelf->__PVT__loader0__DOT__counter = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11201935768324118983ull);
    vlSelf->__PVT__loader0__DOT__reset_cause = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12990917357106215354ull);
    vlSelf->__PVT__loader0__DOT__stb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18387379135079361913ull);
    vlSelf->__PVT__gpio__DOT__stb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8329070611048055217ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_2 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_3 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_10 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_39 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_41 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_45 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_49 = 0;
    vlSelf->__Vdly__uart0__DOT__uart_rx0__DOT__r_SM_Main = 0;
    vlSelf->__Vdly__uart0__DOT__uart_rx0__DOT__r_Clock_Count = 0;
}
