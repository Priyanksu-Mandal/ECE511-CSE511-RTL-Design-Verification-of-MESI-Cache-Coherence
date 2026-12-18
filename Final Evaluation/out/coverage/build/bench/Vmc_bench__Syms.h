// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMC_BENCH__SYMS_H_
#define VERILATED_VMC_BENCH__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmc_bench.h"

// INCLUDE MODULE CLASSES
#include "Vmc_bench___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vmc_bench__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmc_bench* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vmc_bench___024root            TOP;
        } vlInst;
    };

    // COVERAGE
    uint32_t __Vcoverage[16497];

    // CONSTRUCTORS
    Vmc_bench__Syms(VerilatedContext* contextp, Vmc_bench* modelp, const char* namep, bool isRoot);
    ~Vmc_bench__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
