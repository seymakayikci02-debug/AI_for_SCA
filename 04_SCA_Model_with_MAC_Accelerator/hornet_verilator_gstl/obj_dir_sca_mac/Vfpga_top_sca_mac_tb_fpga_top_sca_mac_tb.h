// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vfpga_top_sca_mac_tb.h for the primary calling header

#ifndef VERILATED_VFPGA_TOP_SCA_MAC_TB_FPGA_TOP_SCA_MAC_TB_H_
#define VERILATED_VFPGA_TOP_SCA_MAC_TB_FPGA_TOP_SCA_MAC_TB_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vfpga_top_sca_mac_tb_fpga_top_mac;


class Vfpga_top_sca_mac_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb final {
  public:
    // CELLS
    Vfpga_top_sca_mac_tb_fpga_top_mac* uut;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__reset_i;
    CData/*0:0*/ __PVT__clk_i;
    CData/*0:0*/ __PVT__rx_i;
    CData/*0:0*/ __PVT__previous_busy;
    CData/*0:0*/ __PVT__waiting_sample;
    CData/*0:0*/ __PVT__waiting_prediction;
    CData/*0:0*/ __PVT__inference_running;
    CData/*0:0*/ __PVT__active_op;
    CData/*0:0*/ __PVT__error_detected;
    VlWide<5>/*159:0*/ __VlemCall_1__op_name;
    VlWide<5>/*159:0*/ __VlemCall_0__op_name;
    IData/*31:0*/ __PVT__stage;
    IData/*31:0*/ __PVT__word_data;
    IData/*31:0*/ __PVT__sig_index;
    IData/*31:0*/ __PVT__sample_index;
    IData/*31:0*/ __PVT__completed_samples;
    IData/*31:0*/ __PVT__correct_predictions;
    IData/*31:0*/ __PVT__header_index;
    IData/*31:0*/ __PVT__header_opcode;
    IData/*31:0*/ __PVT__header_subgraph;
    IData/*31:0*/ __PVT__header_total;
    IData/*31:0*/ __PVT__current_op;
    IData/*31:0*/ __PVT__current_opcode;
    IData/*31:0*/ __PVT__completed_ops;
    IData/*31:0*/ __PVT__op_cycle_low;
    IData/*31:0*/ __PVT__op_cycle_high;
    QData/*63:0*/ __PVT__cycle_count;
    QData/*63:0*/ __PVT__inference_start_cycle;
    QData/*63:0*/ __PVT__mac_busy_cycles;
    QData/*63:0*/ __PVT__mac_jobs;
    QData/*63:0*/ __PVT__op_mac_start;
    QData/*63:0*/ __PVT__inference_mac_start;
    QData/*63:0*/ __PVT__inference_jobs_start;
    QData/*63:0*/ __PVT__error_cycle;

    // INTERNAL VARIABLES
    Vfpga_top_sca_mac_tb__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb();
    ~Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb();
    void ctor(Vfpga_top_sca_mac_tb__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
