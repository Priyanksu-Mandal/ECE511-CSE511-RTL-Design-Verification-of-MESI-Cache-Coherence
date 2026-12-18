// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmc_bench__pch.h"

//============================================================
// Constructors

Vmc_bench::Vmc_bench(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vmc_bench{_vcontextp__, _vcname__, true} {}

Vmc_bench::Vmc_bench(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmc_bench__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vmc_bench::Vmc_bench(const char* _vcname__)
    : Vmc_bench(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmc_bench::~Vmc_bench() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmc_bench___024root___eval_debug_assertions(Vmc_bench___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vmc_bench___024root___eval_static(Vmc_bench___024root* vlSelf);
void Vmc_bench___024root___eval_initial(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD bool Vmc_bench___024root___eval_stl(Vmc_bench___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vmc_bench___024root___eval_sample(Vmc_bench___024root* vlSelf);
bool Vmc_bench___024root___eval_ico(Vmc_bench___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vmc_bench___024root___eval_act(Vmc_bench___024root* vlSelf);
bool Vmc_bench___024root___eval_inact(Vmc_bench___024root* vlSelf);
bool Vmc_bench___024root___eval_nba(Vmc_bench___024root* vlSelf);
bool Vmc_bench___024root___eval_obs(Vmc_bench___024root* vlSelf);
bool Vmc_bench___024root___eval_react(Vmc_bench___024root* vlSelf);
void Vmc_bench___024root___eval_postponed(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD void Vmc_bench___024root___eval_final(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD void Vmc_bench___024root___eval_dump_triggers__stl(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD void Vmc_bench___024root___eval_dump_triggers__ico(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD void Vmc_bench___024root___eval_dump_triggers__act(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD void Vmc_bench___024root___eval_dump_triggers__nba(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD void Vmc_bench___024root___eval_dump_triggers__obs(Vmc_bench___024root* vlSelf);
VL_ATTR_COLD void Vmc_bench___024root___eval_dump_triggers__react(Vmc_bench___024root* vlSelf);

void Vmc_bench::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmc_bench::eval_step\n"); );
    m_evalLoop.eval();
}

void Vmc_bench::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vmc_bench___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vmc_bench::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vmc_bench::evalStatic() {
    Vmc_bench___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vmc_bench::evalInitial() {
    Vmc_bench___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vmc_bench::evalStl(bool firstIteration) {
    return Vmc_bench___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vmc_bench::evalSample() {
    Vmc_bench___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vmc_bench::evalIco(bool firstIteration) {
    return Vmc_bench___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vmc_bench::evalAct() {
    return Vmc_bench___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vmc_bench::evalInact() {
    return Vmc_bench___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vmc_bench::evalNba() {
    return Vmc_bench___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vmc_bench::evalObs() {
    return Vmc_bench___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vmc_bench::evalReact() {
    return Vmc_bench___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vmc_bench::evalPostponed() {
    Vmc_bench___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vmc_bench::evalFinal() {
    Vmc_bench___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_bench::dumpTriggersStl() {
    Vmc_bench___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_bench::dumpTriggersIco() {
    Vmc_bench___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_bench::dumpTriggersAct() {
    Vmc_bench___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_bench::dumpTriggersNba() {
    Vmc_bench___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_bench::dumpTriggersObs() {
    Vmc_bench___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vmc_bench::dumpTriggersReact() {
    Vmc_bench___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vmc_bench::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vmc_bench::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vmc_bench::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vmc_bench::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmc_bench::hierName() const { return vlSymsp->name(); }
const char* Vmc_bench::modelName() const { return "Vmc_bench"; }
unsigned Vmc_bench::threads() const { return 1; }
void Vmc_bench::prepareClone() const { contextp()->prepareClone(); }
void Vmc_bench::atClone() const {
    contextp()->threadPoolpOnClone();
}
