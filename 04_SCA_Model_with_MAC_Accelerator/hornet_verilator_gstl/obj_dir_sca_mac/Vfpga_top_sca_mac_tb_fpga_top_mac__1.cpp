// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__6(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__6\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__mac0__DOT__accelerator__DOT__state 
        = vlSelfRef.__Vdly__mac0__DOT__accelerator__DOT__state;
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__7(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__7\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__wb_dat_o[0U] = vlSymsp->TOP__fpga_top_sca_mac_tb__uut__memory.__PVT__port0_wb_dat_o;
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_comb__TOP__fpga_top_sca_mac_tb__uut__0(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_comb__TOP__fpga_top_sca_mac_tb__uut__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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
}

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_comb__TOP__fpga_top_sca_mac_tb__uut__3(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_comb__TOP__fpga_top_sca_mac_tb__uut__3\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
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
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_43 = ((IData)(vlSelfRef.__PVT__wb_cyc_i) 
                                                 & (IData)(vlSelfRef.__PVT__wb_stb_i));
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

void Vfpga_top_sca_mac_tb_fpga_top_mac___nba_comb__TOP__fpga_top_sca_mac_tb__uut__4(Vfpga_top_sca_mac_tb_fpga_top_mac* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vfpga_top_sca_mac_tb_fpga_top_mac___nba_comb__TOP__fpga_top_sca_mac_tb__uut__4\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __PVT__valid;
    __PVT__valid = 0;
    IData/*31:0*/ __PVT__k;
    __PVT__k = 0;
    // Body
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
}
