// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VMC_STRESS__SYMS_H_
#define VERILATED_VMC_STRESS__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vmc_stress.h"

// INCLUDE MODULE CLASSES
#include "Vmc_stress___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vmc_stress__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vmc_stress* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vmc_stress___024root           TOP;
        } vlInst;
    };

    // COVERAGE
    uint32_t __Vcoverage[8022];

    // CONSTRUCTORS
    Vmc_stress__Syms(VerilatedContext* contextp, Vmc_stress* modelp, const char* namep, bool isRoot);
    ~Vmc_stress__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
