#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80083CC4 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8010C124 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80035494 in Doom64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8006D144 in BIOFREAKS (matched), with its names changed by decompdecomp */
s64 __ll_mul(s64, s64);
u64 func_80072F44(u64, u64);

s32 func_800688E4(s16 arg0, s16 arg1, s16 arg2) {
    s64 t2;
    s64 t3;
    u64 t4;

    t2 = __ll_mul((s64)arg2, 0x10000);
    t3 = __ll_mul(t2, (s64)arg1);
    t4 = func_80072F44(t3, 0x3C);
    return (s32)func_80072F44(t4, (s64)arg0);
}
