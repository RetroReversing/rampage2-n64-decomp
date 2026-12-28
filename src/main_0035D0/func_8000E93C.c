#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000E93C(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    temp_a0 = arg0 & 0xFFFF;
    var_v1 = 0;
    if (temp_a0 != 2) {
        if (temp_a0 < 3) {
            if (temp_a0 == 1) {
                var_v1 = arg1 + 0xC;
            }
        } else if (temp_a0 == 3) {
            var_v1 = arg1 + 0x3C;
        }
    } else {
        var_v1 = arg1 + 0x24;
    }
    return var_v1;
}

