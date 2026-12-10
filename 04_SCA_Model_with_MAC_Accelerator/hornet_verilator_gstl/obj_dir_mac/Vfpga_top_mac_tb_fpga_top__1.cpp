// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_mac_tb.h for the primary calling header

#include "Vfpga_top_mac_tb__pch.h"

void Vfpga_top_mac_tb_fpga_top___nba_comb__TOP__fpga_top_mac_tb__uut__3(Vfpga_top_mac_tb_fpga_top* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_mac_tb_fpga_top___nba_comb__TOP__fpga_top_mac_tb__uut__3\n"); );
    Vfpga_top_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __PVT__valid;
    __PVT__valid = 0;
    IData/*31:0*/ __PVT__k;
    __PVT__k = 0;
    // Body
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
}
