// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMC_TB__SYMS_H_
#define VERILATED_VMC_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmc_tb.h"

// INCLUDE MODULE CLASSES
#include "Vmc_tb___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vmc_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmc_tb* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vmc_tb___024root               TOP;
        } vlInst;
    };

    // COVERAGE
    uint32_t __Vcoverage[16837];

    // CONSTRUCTORS
    Vmc_tb__Syms(VerilatedContext* contextp, Vmc_tb* modelp, const char* namep, bool isRoot);
    ~Vmc_tb__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
