#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80001BBC();
extern u16 D_800D46A0[];
extern u16 D_801203D8[];
extern s32 D_8018EFD0[];

s32 func_80001CC4(void) {
    s32 temp_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s7;

    var_s7 = 0;
    var_s3 = 0;
    do {
        if (D_801203D8[var_s3] != D_800D46A0[var_s3]) {
            var_s1 = 0;
            do {
                temp_s0 = D_8018EFD0[var_s1];
                if ((temp_s0 == (var_s3 + 1)) && ((func_80001BBC((var_s1 + 1) & 0xFFFF) & 0xFFFF) == 1)) {
                    var_s7 = temp_s0;
                }
                var_s1 += 1;
            } while (var_s1 < 7);
        }
        var_s3 += 1;
    } while (var_s3 < 3);
    return var_s7 & 0xFFFF;
}

