// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VFPGA_TOP_SCA_MAC_TB__SYMS_H_
#define VERILATED_VFPGA_TOP_SCA_MAC_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vfpga_top_sca_mac_tb.h"

// INCLUDE MODULE CLASSES
#include "Vfpga_top_sca_mac_tb___024root.h"
#include "Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb.h"
#include "Vfpga_top_sca_mac_tb_fpga_top_mac.h"
#include "Vfpga_top_sca_mac_tb_memory_2rw_wb.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vfpga_top_sca_mac_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vfpga_top_sca_mac_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vfpga_top_sca_mac_tb___024root TOP;
    Vfpga_top_sca_mac_tb_fpga_top_sca_mac_tb TOP__fpga_top_sca_mac_tb;
    Vfpga_top_sca_mac_tb_fpga_top_mac TOP__fpga_top_sca_mac_tb__uut;
    Vfpga_top_sca_mac_tb_memory_2rw_wb TOP__fpga_top_sca_mac_tb__uut__memory;

    // SCOPE NAMES
    VerilatedScope* __Vscopep_fpga_top_sca_mac_tb__uut__memory;

    // CONSTRUCTORS
    Vfpga_top_sca_mac_tb__Syms(VerilatedContext* contextp, const char* namep, Vfpga_top_sca_mac_tb* modelp);
    ~Vfpga_top_sca_mac_tb__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
