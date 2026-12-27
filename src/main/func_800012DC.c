#include "common_local_source_1202590842919.h"

/* identical to func_80015F28 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 func_80001258();                                /* extern */
extern s32 D_800D4E04;

s32 func_800012DC(void) {
    s16 temp_s0;
    s32 temp_lo;

    temp_s0 = func_80001258();
    temp_lo = temp_s0 * func_80001258();
    D_800D4E04 = temp_lo;
    return temp_lo;
}
