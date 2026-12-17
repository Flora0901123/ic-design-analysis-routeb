// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb.h for the primary calling header

#include "Vtb__pch.h"
#include "Vtb_dut_routeb_fma_prefix_add__W6e.h"

VL_ATTR_COLD void Vtb_dut_routeb_fma_prefix_add__W6e___ctor_var_reset(Vtb_dut_routeb_fma_prefix_add__W6e* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_dut_routeb_fma_prefix_add__W6e___ctor_var_reset\n"); );
    Vtb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    VL_SCOPED_RAND_RESET_W(110, vlSelf->a, __VscopeHash, 510903276987443985ull);
    VL_SCOPED_RAND_RESET_W(110, vlSelf->b, __VscopeHash, 16900879642891266615ull);
    vlSelf->cin = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8404852791380219477ull);
    VL_SCOPED_RAND_RESET_W(110, vlSelf->y, __VscopeHash, 11123243248953317070ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_56 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6406384159458204049ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_84 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11263161624454642118ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_111 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3152755858774114321ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_112 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2299004702815630686ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_137 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12173343610920470259ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_138 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4436483329622955747ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_139 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2804115428007052416ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_140 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 432079092964025870ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_161 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7593183143277519701ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_162 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6919178393069081568ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_163 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7599352840408081974ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_164 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3678491531574392161ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_165 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16697474599405197365ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_166 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10518896927909643442ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_167 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1143806504946589667ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_168 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12850491768373185322ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_181 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11796103606718068122ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_182 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14357198514380358173ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_183 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12106320726676963305ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_184 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4831687237483275712ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_185 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6381919789259867852ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_186 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16051139552935833060ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_187 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5812879360169143199ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_188 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6540557335812122727ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_189 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12625238992228372725ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_190 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8250992433018208619ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_191 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17956635952344156374ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_197 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13422119191710738532ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_252 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16625636181915526111ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_266 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6211407632394027040ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_285 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2321291877124982111ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_286 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17528863450445404004ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_287 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12011536384070335558ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_288 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 771208702393145678ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_306 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13658257922815657113ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_307 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14839602785059560785ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_308 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13246922844252080313ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_309 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11777008278765619926ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_310 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16344155336894856651ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_311 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15378550688739953576ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_312 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17724235700271612498ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_324 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3767346755252634033ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_325 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6493872429172576055ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_326 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5554334306011703872ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_327 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7378822713007663409ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_328 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18383567156712340422ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_329 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15388296013472786532ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_330 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9418439137858855529ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_331 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6612729411970930865ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_332 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1032618831041592377ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_333 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5095124418117442482ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_387 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14880333253408714033ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_389 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17566531692019195517ull);
    vlSelf->__VdfgRegularize_h3b37d4a8_0_391 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11752285960459059590ull);
}
