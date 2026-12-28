#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800379B4();
s32 func_80024764();
extern s32 D_8016A648;
extern u16 D_8018CF8A;

void func_80037894(void) {
    char *var_s0;
    s32 temp_a0;
    u16 var_s1;
    u16 var_v0;

    var_s1 = D_8018CF8A;
    if (var_s1 != 0) {
        var_s0 = &D_8016A648;
        do {
            do { temp_a0 = *(s32 *)var_s0;
            if (temp_a0 != 0) {
                func_80024764(temp_a0);
                func_800379B4((s32) var_s0);
            }
            var_v0 = var_s1 - 1;
            var_s1 = var_v0; } while (0);
            var_s0 += 0x40;
        } while (var_v0 & 0xFFFF);
    }
}

