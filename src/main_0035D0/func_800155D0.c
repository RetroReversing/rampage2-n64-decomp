#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001565C();
extern s32 D_800D4958;
extern s32 D_801731C0;
extern s16 D_80173ACA;

void func_800155D0(void) {
    char *var_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;

    temp_s2 = D_801731C0;
    if (D_80173ACA != 0) {
        var_s0 = &D_800D4958;
        var_s1 = 1;
        loop_1: { do {
            temp_v0 = *(s32 *)var_s0;
            D_801731C0 = temp_v0;
            if (temp_v0 != 0) {
                func_8001565C(var_s0);
            }
            var_v0 = var_s1 + 1;
            var_s1 = var_v0;
            var_s0 += 0x10;
        } while (0); } if ((u32) (var_v0 & 0xFFFF) < 0x16U) goto loop_1;
    }
    D_801731C0 = temp_s2;
}

