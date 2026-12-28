#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_801456A0 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_8005F7E0 in ROBOTRON-64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073F40 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern s32 D_800D121C;

s32 func_8006F6E0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_800D121C;
    D_800D121C = (temp_v0 + arg0 + 7) & ~7;
    return temp_v0;
}

