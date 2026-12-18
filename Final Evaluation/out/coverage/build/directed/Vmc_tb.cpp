// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmc_tb__pch.h"

//============================================================
// Constructors

Vmc_tb::Vmc_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vmc_tb{_vcontextp__, _vcname__, true} {}

Vmc_tb::Vmc_tb(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmc_tb__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vmc_tb::Vmc_tb(const char* _vcname__)
    : Vmc_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmc_tb::~Vmc_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmc_tb___024root___eval_debug_assertions(Vmc_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmc_tb___024root___eval_static(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___eval_initial(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD bool Vmc_tb___024root___eval_stl(Vmc_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vmc_tb___024root___eval_sample(Vmc_tb___024root* vlSelf);
bool Vmc_tb___024root___eval_ico(Vmc_tb___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vmc_tb___024root___eval_act(Vmc_tb___024root* vlSelf);
bool Vmc_tb___024root___eval_inact(Vmc_tb___024root* vlSelf);
bool Vmc_tb___024root___eval_nba(Vmc_tb___024root* vlSelf);
bool Vmc_tb___024root___eval_obs(Vmc_tb___024root* vlSelf);
bool Vmc_tb___024root___eval_react(Vmc_tb___024root* vlSelf);
void Vmc_tb___024root___eval_postponed(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmc_tb___024root___eval_final(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmc_tb___024root___eval_dump_triggers__stl(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmc_tb___024root___eval_dump_triggers__ico(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmc_tb___024root___eval_dump_triggers__act(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmc_tb___024root___eval_dump_triggers__nba(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmc_tb___024root___eval_dump_triggers__obs(Vmc_tb___024root* vlSelf);
VL_ATTR_COLD void Vmc_tb___024root___eval_dump_triggers__react(Vmc_tb___024root* vlSelf);

void Vmc_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmc_tb::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmc_tb::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmc_tb___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmc_tb::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vmc_tb::evalStatic() {
    Vmc_tb___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vmc_tb::evalInitial() {
    Vmc_tb___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vmc_tb::evalStl(bool firstIteration) {
    return Vmc_tb___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vmc_tb::evalSample() {
    Vmc_tb___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vmc_tb::evalIco(bool firstIteration) {
    return Vmc_tb___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vmc_tb::evalAct() {
    return Vmc_tb___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vmc_tb::evalInact() {
    return Vmc_tb___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vmc_tb::evalNba() {
    return Vmc_tb___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vmc_tb::evalObs() {
    return Vmc_tb___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vmc_tb::evalReact() {
    return Vmc_tb___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vmc_tb::evalPostponed() {
    Vmc_tb___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vmc_tb::evalFinal() {
    Vmc_tb___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_tb::dumpTriggersStl() {
    Vmc_tb___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_tb::dumpTriggersIco() {
    Vmc_tb___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_tb::dumpTriggersAct() {
    Vmc_tb___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_tb::dumpTriggersNba() {
    Vmc_tb___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_tb::dumpTriggersObs() {
    Vmc_tb___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_tb::dumpTriggersReact() {
    Vmc_tb___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vmc_tb::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmc_tb::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmc_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmc_tb::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmc_tb::hierName() const { return vlSymsp->name(); }
const char* Vmc_tb::modelName() const { return "Vmc_tb"; }
unsigned Vmc_tb::threads() const { return 1; }
void Vmc_tb::prepareClone() const { contextp()->prepareClone(); }
void Vmc_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
