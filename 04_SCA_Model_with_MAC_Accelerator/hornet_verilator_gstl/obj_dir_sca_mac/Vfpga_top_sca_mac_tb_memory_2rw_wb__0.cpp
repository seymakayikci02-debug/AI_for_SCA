// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#include "Vfpga_top_sca_mac_tb__pch.h"

void Vfpga_top_sca_mac_tb_memory_2rw_wb___act_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__0(Vfpga_top_sca_mac_tb_memory_2rw_wb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vfpga_top_sca_mac_tb_memory_2rw_wb___act_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__port1_wb_stb_i = ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_req_o) 
                                       & ((0x80000000U 
                                           <= vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o) 
                                          & (0xa0000000U 
                                             >= vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o)));
    vlSelfRef.__PVT__port1_wb_cyc_i = ((IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_cyc) 
                                       | (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_req_o));
}

void Vfpga_top_sca_mac_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__0(Vfpga_top_sca_mac_tb_memory_2rw_wb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vfpga_top_sca_mac_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__0\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__port0_ack = vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__gpio__DOT__rst;
    if (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__gpio__DOT__rst) {
        if (vlSelfRef.__PVT__port1_wb_cyc_i) {
            vlSelfRef.__PVT__port1_ack = vlSelfRef.__PVT__port1_wb_stb_i;
        }
    } else {
        vlSelfRef.__PVT__port1_ack = 0U;
    }
}

void Vfpga_top_sca_mac_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__1(Vfpga_top_sca_mac_tb_memory_2rw_wb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vfpga_top_sca_mac_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__1\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (((IData)(vlSelfRef.__PVT__port1_wb_stb_i) & 
         (~ (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__core0__DOT__mem_wen_EX)))) {
        if ((1U & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_wmask_o))) {
            vlSelfRef.mem[(0x07ffffffU & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                          >> 2U))] 
                = ((0xffffff00U & vlSelfRef.mem[(0x07ffffffU 
                                                 & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                                    >> 2U))]) 
                   | (0x000000ffU & vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_o));
        }
        if ((2U & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_wmask_o))) {
            vlSelfRef.mem[(0x07ffffffU & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                          >> 2U))] 
                = ((0xffff00ffU & vlSelfRef.mem[(0x07ffffffU 
                                                 & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                                    >> 2U))]) 
                   | (0x0000ff00U & vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_o));
        }
        if ((4U & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_wmask_o))) {
            vlSelfRef.mem[(0x07ffffffU & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                          >> 2U))] 
                = ((0xff00ffffU & vlSelfRef.mem[(0x07ffffffU 
                                                 & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                                    >> 2U))]) 
                   | (0x00ff0000U & vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_o));
        }
        if ((8U & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_wmask_o))) {
            vlSelfRef.mem[(0x07ffffffU & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                          >> 2U))] 
                = ((0x00ffffffU & vlSelfRef.mem[(0x07ffffffU 
                                                 & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                                                    >> 2U))]) 
                   | (0xff000000U & vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_o));
        }
    }
    if (((IData)(vlSelfRef.__PVT__port1_wb_stb_i) & (IData)(vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__core0__DOT__mem_wen_EX))) {
        vlSelfRef.__PVT__port1_wb_dat_o = vlSelfRef.mem
            [(0x07ffffffU & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__data_addr_o 
                             >> 2U))];
    }
}

void Vfpga_top_sca_mac_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__2(Vfpga_top_sca_mac_tb_memory_2rw_wb* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vfpga_top_sca_mac_tb_memory_2rw_wb___nba_sequent__TOP__fpga_top_sca_mac_tb__uut__memory__2\n"); );
    Vfpga_top_sca_mac_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__port0_wb_dat_o = vlSelfRef.mem
        [(0x07ffffffU & (vlSymsp->TOP__fpga_top_sca_mac_tb__uut.__PVT__core0__DOT__core0__DOT__pc_i 
                         >> 2U))];
}
