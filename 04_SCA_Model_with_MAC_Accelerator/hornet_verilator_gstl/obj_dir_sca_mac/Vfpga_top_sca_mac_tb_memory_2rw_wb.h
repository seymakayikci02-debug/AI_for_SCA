// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#ifndef VERILATED_VFPGA_TOP_SCA_MAC_TB_MEMORY_2RW_WB_H_
#define VERILATED_VFPGA_TOP_SCA_MAC_TB_MEMORY_2RW_WB_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vfpga_top_sca_mac_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfpga_top_sca_mac_tb_memory_2rw_wb final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__port0_wb_cyc_i;
    CData/*0:0*/ __PVT__port0_wb_stb_i;
    CData/*0:0*/ __PVT__port0_wb_we_i;
    CData/*3:0*/ __PVT__port0_wb_sel_i;
    CData/*0:0*/ __PVT__port0_wb_stall_o;
    CData/*0:0*/ __PVT__port0_wb_ack_o;
    CData/*0:0*/ __PVT__port0_wb_err_o;
    CData/*0:0*/ __PVT__port0_wb_rst_i;
    CData/*0:0*/ __PVT__port0_wb_clk_i;
    CData/*0:0*/ __PVT__port1_wb_cyc_i;
    CData/*0:0*/ __PVT__port1_wb_stb_i;
    CData/*0:0*/ __PVT__port1_wb_we_i;
    CData/*3:0*/ __PVT__port1_wb_sel_i;
    CData/*0:0*/ __PVT__port1_wb_stall_o;
    CData/*0:0*/ __PVT__port1_wb_ack_o;
    CData/*0:0*/ __PVT__port1_wb_err_o;
    CData/*0:0*/ __PVT__port1_wb_rst_i;
    CData/*0:0*/ __PVT__port1_wb_clk_i;
    CData/*0:0*/ __PVT__port0_ack;
    CData/*0:0*/ __PVT__port1_ack;
    IData/*31:0*/ __PVT__port0_wb_adr_i;
    IData/*31:0*/ __PVT__port0_wb_dat_i;
    IData/*31:0*/ __PVT__port0_wb_dat_o;
    IData/*31:0*/ __PVT__port1_wb_adr_i;
    IData/*31:0*/ __PVT__port1_wb_dat_i;
    IData/*31:0*/ __PVT__port1_wb_dat_o;
    VlUnpacked<IData/*31:0*/, 134217728> mem;

    // INTERNAL VARIABLES
    Vfpga_top_sca_mac_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vfpga_top_sca_mac_tb_memory_2rw_wb();
    ~Vfpga_top_sca_mac_tb_memory_2rw_wb();
    void ctor(Vfpga_top_sca_mac_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vfpga_top_sca_mac_tb_memory_2rw_wb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
