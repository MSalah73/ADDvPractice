// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vexhaustive__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vexhaustive::Vexhaustive(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vexhaustive{_vcontextp__, _vcname__, true} {}

Vexhaustive::Vexhaustive(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vexhaustive__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vexhaustive::Vexhaustive(const char* _vcname__)
    : Vexhaustive(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vexhaustive::~Vexhaustive() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vexhaustive___024root___eval_debug_assertions(Vexhaustive___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vexhaustive___024root___eval_static(Vexhaustive___024root* vlSelf);
void Vexhaustive___024root___eval_initial(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD bool Vexhaustive___024root___eval_stl(Vexhaustive___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vexhaustive___024root___eval_sample(Vexhaustive___024root* vlSelf);
bool Vexhaustive___024root___eval_ico(Vexhaustive___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vexhaustive___024root___eval_act(Vexhaustive___024root* vlSelf);
bool Vexhaustive___024root___eval_inact(Vexhaustive___024root* vlSelf);
bool Vexhaustive___024root___eval_nba(Vexhaustive___024root* vlSelf);
bool Vexhaustive___024root___eval_obs(Vexhaustive___024root* vlSelf);
bool Vexhaustive___024root___eval_react(Vexhaustive___024root* vlSelf);
void Vexhaustive___024root___eval_postponed(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD void Vexhaustive___024root___eval_final(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD void Vexhaustive___024root___eval_dump_triggers__stl(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD void Vexhaustive___024root___eval_dump_triggers__ico(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD void Vexhaustive___024root___eval_dump_triggers__act(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD void Vexhaustive___024root___eval_dump_triggers__nba(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD void Vexhaustive___024root___eval_dump_triggers__obs(Vexhaustive___024root* vlSelf);
VL_ATTR_COLD void Vexhaustive___024root___eval_dump_triggers__react(Vexhaustive___024root* vlSelf);

void Vexhaustive::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vexhaustive::eval_step\n"); );
    m_evalLoop.eval();
}

void Vexhaustive::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vexhaustive___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vexhaustive::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vexhaustive::evalStatic() {
    Vexhaustive___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vexhaustive::evalInitial() {
    Vexhaustive___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vexhaustive::evalStl(bool firstIteration) {
    return Vexhaustive___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vexhaustive::evalSample() {
    Vexhaustive___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vexhaustive::evalIco(bool firstIteration) {
    return Vexhaustive___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vexhaustive::evalAct() {
    return Vexhaustive___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vexhaustive::evalInact() {
    return Vexhaustive___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vexhaustive::evalNba() {
    return Vexhaustive___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vexhaustive::evalObs() {
    return Vexhaustive___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vexhaustive::evalReact() {
    return Vexhaustive___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vexhaustive::evalPostponed() {
    Vexhaustive___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vexhaustive::evalFinal() {
    Vexhaustive___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vexhaustive::dumpTriggersStl() {
    Vexhaustive___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vexhaustive::dumpTriggersIco() {
    Vexhaustive___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vexhaustive::dumpTriggersAct() {
    Vexhaustive___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vexhaustive::dumpTriggersNba() {
    Vexhaustive___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vexhaustive::dumpTriggersObs() {
    Vexhaustive___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vexhaustive::dumpTriggersReact() {
    Vexhaustive___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vexhaustive::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vexhaustive::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vexhaustive::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vexhaustive::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vexhaustive::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vexhaustive::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vexhaustive::hierName() const { return vlSymsp->name(); }
const char* Vexhaustive::modelName() const { return "Vexhaustive"; }
unsigned Vexhaustive::threads() const { return 1; }
void Vexhaustive::prepareClone() const { contextp()->prepareClone(); }
void Vexhaustive::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vexhaustive::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vexhaustive___024root__trace_decl_types(VerilatedVcd* tracep);

void Vexhaustive___024root__trace_init_top(Vexhaustive___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vexhaustive___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vexhaustive___024root*>(voidSelf);
    Vexhaustive__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vexhaustive___024root__trace_decl_types(tracep);
    Vexhaustive___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vexhaustive___024root__trace_register(Vexhaustive___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vexhaustive::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vexhaustive::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 19);
    Vexhaustive___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
