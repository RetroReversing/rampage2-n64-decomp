#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80046A60(s16 arg0, s16 arg1) {
    s32 var_v1;

    if (arg1 == arg0) {
        return 0;
    }
    if (arg0 >= arg1) {
        var_v1 = 2;
        if ((arg0 - arg1) < 0x1F4) {
            var_v1 = 1;
        }
    } else {
        var_v1 = 1;
        if ((arg1 - arg0) < 0x1F4) {
            var_v1 = 2;
        }
    }
    return var_v1;
}

