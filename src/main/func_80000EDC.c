#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80000F80(s32);                             /* extern */
extern u16 D_80169756[];
extern s32 D_80169764;
extern s32 D_8016976C;

void func_80000EDC(void) {
    s32 temp_v1;
    s32 var_a0;

    var_a0 = 0;
    temp_v1 = D_8016976C & 3;
    if (temp_v1 != 1) {
        if ((temp_v1 != 0)) {
            if ((temp_v1 == 2)) {
                var_a0 = func_80000F80(D_80169764);
            }
        }
    } else {
        var_a0 = (s32) (func_80000F80(D_80169764) << 0x10) >> 0x11;
    }
    D_80169756[0] -= var_a0;
}

