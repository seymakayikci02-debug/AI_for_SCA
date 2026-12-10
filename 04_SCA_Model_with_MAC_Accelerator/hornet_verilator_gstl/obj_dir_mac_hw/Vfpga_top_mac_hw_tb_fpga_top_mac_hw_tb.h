// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfpga_top_mac_hw_tb.h for the primary calling header

#ifndef VERILATED_VFPGA_TOP_MAC_HW_TB_FPGA_TOP_MAC_HW_TB_H_
#define VERILATED_VFPGA_TOP_MAC_HW_TB_FPGA_TOP_MAC_HW_TB_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vfpga_top_mac_hw_tb_fpga_top_mac;


class Vfpga_top_mac_hw_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb final {
  public:
    // CELLS
    Vfpga_top_mac_hw_tb_fpga_top_mac* uut;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__reset_i;
    CData/*0:0*/ __PVT__clk_i;
    CData/*0:0*/ __PVT__rx_i;
    CData/*0:0*/ __PVT__sw_running;
    CData/*0:0*/ __PVT__hw_running;
    CData/*0:0*/ __PVT__completed;
    QData/*63:0*/ __PVT__cycle_count;
    QData/*63:0*/ __PVT__sw_start;
    QData/*63:0*/ __PVT__hw_start;
    QData/*63:0*/ __PVT__sw_cycles;
    QData/*63:0*/ __PVT__hw_cycles;
    QData/*63:0*/ __PVT__mac_busy_cycles;

    // INTERNAL VARIABLES
    Vfpga_top_mac_hw_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb();
    ~Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb();
    void ctor(Vfpga_top_mac_hw_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vfpga_top_mac_hw_tb_fpga_top_mac_hw_tb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
