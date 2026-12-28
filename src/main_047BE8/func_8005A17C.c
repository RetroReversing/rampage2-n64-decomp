#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800D5758[];

s32 func_8005A17C(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    var_v1 = 0;
    var_a1 = 0;
loop_1:
    if (*(s16 *)(D_800D5758 + var_a1) != arg0) {
        var_v1 += 1;
        var_a1 += 0x70;
        if (var_v1 >= 6) {
            return -1;
        }
        goto loop_1;
    }
    return var_v1;
}

