// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_dsp_slice.h for the primary calling header

#ifndef VERILATED_VTB_DSP_SLICE___024ROOT_H_
#define VERILATED_VTB_DSP_SLICE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_dsp_slice__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_dsp_slice___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ tb_dsp_slice__DOT__clk;
        ::CData/*0:0*/ tb_dsp_slice__DOT__enable;
        ::CData/*0:0*/ tb_dsp_slice__DOT__clr;
        ::CData/*0:0*/ tb_dsp_slice__DOT__loadconst;
        ::CData/*0:0*/ tb_dsp_slice__DOT__accumulate;
        ::CData/*0:0*/ tb_dsp_slice__DOT__negate;
        ::CData/*0:0*/ tb_dsp_slice__DOT__sub;
        ::CData/*1:0*/ tb_dsp_slice__DOT__func;
        ::CData/*7:0*/ tb_dsp_slice__DOT__muxsel;
        ::CData/*0:0*/ tb_dsp_slice__DOT__coeffmux;
        ::CData/*2:0*/ tb_dsp_slice__DOT__coefsela;
        ::CData/*2:0*/ tb_dsp_slice__DOT__coefselb;
        ::CData/*7:0*/ tb_dsp_slice__DOT__slice_me__DOT__muxsel_flopped;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_1;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_1;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_1;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_1;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_1;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_1;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_1;
        ::CData/*2:0*/ tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_1;
        ::CData/*2:0*/ tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_1;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_2;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_2;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_2;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_2;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_2;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_2;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_2;
        ::CData/*2:0*/ tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_2;
        ::CData/*2:0*/ tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_2;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__mult2_en_flopped_3;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux9_select_flopped_3;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__loadconst_flopped_3;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__accumulate_flopped_3;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__negate_flopped_3;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__sub_flopped_3;
        ::CData/*0:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffmux_flopped_3;
        ::CData/*2:0*/ tb_dsp_slice__DOT__slice_me__DOT__coefsela_flopped_3;
        ::CData/*2:0*/ tb_dsp_slice__DOT__slice_me__DOT__coefselb_flopped_3;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_53;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_54;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_55;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_56;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_57;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_58;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_59;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_60;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_61;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_62;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_63;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_64;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_65;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_66;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_67;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_68;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_69;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_70;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_71;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_72;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_73;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_74;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_75;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_76;
    };
    struct {
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_77;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_78;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_79;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_80;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_81;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_82;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_83;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_84;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_85;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_86;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_87;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_88;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_89;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_90;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_91;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coeffmux_92;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefsela_93;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__coefselb_94;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_95;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_96;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_97;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_98;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_99;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_100;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_101;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a_102;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET___103;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET___104;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET___105;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET___106;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET___107;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET___108;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET___109;
        ::CData/*0:0*/ __Vdly_Set__tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET___110;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_dsp_slice__DOT__clk__0;
        ::IData/*18:0*/ tb_dsp_slice__DOT__ay;
        ::IData/*17:0*/ tb_dsp_slice__DOT__az;
        ::IData/*17:0*/ tb_dsp_slice__DOT__ax;
        ::IData/*18:0*/ tb_dsp_slice__DOT__by;
        ::IData/*17:0*/ tb_dsp_slice__DOT__bz;
        ::IData/*17:0*/ tb_dsp_slice__DOT__bx;
        ::IData/*18:0*/ tb_dsp_slice__DOT__scanin;
        ::VlWide<3>/*73:0*/ tb_dsp_slice__DOT__constant;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux1_out;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux2_out;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux5_out;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux6_out;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux1_out_flopped;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__az_flopped;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__ax_flopped;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux5_out_flopped;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__bz_flopped;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__bx_flopped;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped;
        ::VlWide<3>/*73:0*/ tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_1;
        ::VlWide<3>/*73:0*/ tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_2;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_2;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_2;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_2;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_2;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_2;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_2;
        ::VlWide<3>/*73:0*/ tb_dsp_slice__DOT__slice_me__DOT__constant_flopped_3;
    };
    struct {
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux2_out_flopped_3;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux3_out_flopped_3;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux4_out_flopped_3;
        ::IData/*18:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux6_out_flopped_3;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux7_out_flopped_3;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux8_out_flopped_3;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__0__KET__;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__1__KET__;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__2__KET__;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__3__KET__;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__4__KET__;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__5__KET__;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__6__KET__;
        ::IData/*17:0*/ tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b__BRA__7__KET__;
        ::VlWide<3>/*73:0*/ tb_dsp_slice__DOT__slice_me__DOT__mux9_out;
        ::VlWide<3>/*73:0*/ tb_dsp_slice__DOT__slice_me__DOT__output_register_bank;
        ::VlWide<3>/*73:0*/ tb_dsp_slice__DOT__slice_me__DOT__M7__DOT__data_1;
        ::VlWide<3>/*73:0*/ __Vdfg_Regularize_96;
        ::IData/*31:0*/ __Vi;
        ::QData/*63:0*/ tb_dsp_slice__DOT__chainin;
        ::QData/*37:0*/ tb_dsp_slice__DOT__slice_me__DOT__double_acc_flopped;
        ::QData/*37:0*/ tb_dsp_slice__DOT__slice_me__DOT__M5__DOT__c;
        ::QData/*36:0*/ tb_dsp_slice__DOT__slice_me__DOT__M4__DOT__c;
        ::QData/*36:0*/ tb_dsp_slice__DOT__slice_me__DOT__M2__DOT__c;
        ::VlUnpacked<::IData/*17:0*/, 8> tb_dsp_slice__DOT__slice_me__DOT__coeffbank_a;
        ::VlUnpacked<::IData/*17:0*/, 8> tb_dsp_slice__DOT__slice_me__DOT__coeffbank_b;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 7> __VtraceActivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_dsp_slice__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_dsp_slice___024root(Vtb_dsp_slice__Syms* symsp, const char* namep);
    ~Vtb_dsp_slice___024root();
    VL_UNCOPYABLE(Vtb_dsp_slice___024root);
    VL_UNMOVABLE(Vtb_dsp_slice___024root);

    // INTERNAL METHODS
};


#endif  // guard
