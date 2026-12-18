// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmc_stress__pch.h"

//============================================================
// Constructors

Vmc_stress::Vmc_stress(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vmc_stress{_vcontextp__, _vcname__, true} {}

Vmc_stress::Vmc_stress(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmc_stress__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vmc_stress::Vmc_stress(const char* _vcname__)
    : Vmc_stress(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmc_stress::~Vmc_stress() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmc_stress___024root___eval_debug_assertions(Vmc_stress___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmc_stress___024root___eval_static(Vmc_stress___024root* vlSelf);
void Vmc_stress___024root___eval_initial(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD bool Vmc_stress___024root___eval_stl(Vmc_stress___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vmc_stress___024root___eval_sample(Vmc_stress___024root* vlSelf);
bool Vmc_stress___024root___eval_ico(Vmc_stress___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vmc_stress___024root___eval_act(Vmc_stress___024root* vlSelf);
bool Vmc_stress___024root___eval_inact(Vmc_stress___024root* vlSelf);
bool Vmc_stress___024root___eval_nba(Vmc_stress___024root* vlSelf);
bool Vmc_stress___024root___eval_obs(Vmc_stress___024root* vlSelf);
bool Vmc_stress___024root___eval_react(Vmc_stress___024root* vlSelf);
void Vmc_stress___024root___eval_postponed(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD void Vmc_stress___024root___eval_final(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD void Vmc_stress___024root___eval_dump_triggers__stl(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD void Vmc_stress___024root___eval_dump_triggers__ico(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD void Vmc_stress___024root___eval_dump_triggers__act(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD void Vmc_stress___024root___eval_dump_triggers__nba(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD void Vmc_stress___024root___eval_dump_triggers__obs(Vmc_stress___024root* vlSelf);
VL_ATTR_COLD void Vmc_stress___024root___eval_dump_triggers__react(Vmc_stress___024root* vlSelf);

void Vmc_stress::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmc_stress::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmc_stress::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmc_stress___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmc_stress::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vmc_stress::evalStatic() {
    Vmc_stress___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vmc_stress::evalInitial() {
    Vmc_stress___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vmc_stress::evalStl(bool firstIteration) {
    return Vmc_stress___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vmc_stress::evalSample() {
    Vmc_stress___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vmc_stress::evalIco(bool firstIteration) {
    return Vmc_stress___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vmc_stress::evalAct() {
    return Vmc_stress___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vmc_stress::evalInact() {
    return Vmc_stress___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vmc_stress::evalNba() {
    return Vmc_stress___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vmc_stress::evalObs() {
    return Vmc_stress___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vmc_stress::evalReact() {
    return Vmc_stress___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vmc_stress::evalPostponed() {
    Vmc_stress___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vmc_stress::evalFinal() {
    Vmc_stress___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_stress::dumpTriggersStl() {
    Vmc_stress___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_stress::dumpTriggersIco() {
    Vmc_stress___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_stress::dumpTriggersAct() {
    Vmc_stress___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_stress::dumpTriggersNba() {
    Vmc_stress___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_stress::dumpTriggersObs() {
    Vmc_stress___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_stress::dumpTriggersReact() {
    Vmc_stress___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vmc_stress::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmc_stress::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmc_stress::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmc_stress::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmc_stress::hierName() const { return vlSymsp->name(); }
const char* Vmc_stress::modelName() const { return "Vmc_stress"; }
unsigned Vmc_stress::threads() const { return 1; }
void Vmc_stress::prepareClone() const { contextp()->prepareClone(); }
void Vmc_stress::atClone() const {
    contextp()->threadPoolpOnClone();
}
