#include "common_local_source_1202590842923.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80001334(s32);                             /* extern */

s32 func_80001414(s32 arg0, s32 arg1) {
    return arg1 + func_80001334(arg0 - arg1);
}
