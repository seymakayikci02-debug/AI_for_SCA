// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#ifndef VERILATED_VFPGA_TOP_SCA_MAC_TB___024ROOT_H_
#define VERILATED_VFPGA_TOP_SCA_MAC_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb;


class Vfpga_top_sca_mac_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfpga_top_sca_mac_tb___024root final {
  public:
    // CELLS
    Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb* fpga_top_sca_mac_tb;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__core0__DOT__core0__DOT__fpu_top__DOT__in_sel__0;
    CData/*0:0*/ __VstlDidInit;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__clk_i__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__fpga_top_sca_mac_tb__uut____PVT__gpio__DOT__rst__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__fpga_top_sca_mac_tb____PVT__reset_i__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VinactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ __VactIterCount;
    IData/*31:0*/ __VinactIterCount;
    IData/*31:0*/ __Vi;
    VlUnpacked<QData/*63:0*/, 2> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggeredAcc;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h38943f25__0;

    // INTERNAL VARIABLES
    Vfpga_top_sca_mac_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vfpga_top_sca_mac_tb___024root(Vfpga_top_sca_mac_tb__Syms* symsp, const char* namep);
    ~Vfpga_top_sca_mac_tb___024root();
    VL_UNCOPYABLE(Vfpga_top_sca_mac_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
