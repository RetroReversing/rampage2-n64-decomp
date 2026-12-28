#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800D4716[];
extern s32 D_80120114;

s32 func_80007434(s32 *arg0) {
    char *__base_D_800D4716;
    char *var_v1;
    s32 var_a1;

    var_a1 = *arg0 + 1;
    if (var_a1 < 3) {
        __base_D_800D4716 = D_800D4716;
        var_v1 = (var_a1 * 2) + __base_D_800D4716;
loop_2:
        if (*(s16 *)var_v1 == 0) {
        D_80120114 = *arg0;
        *arg0 = var_a1;
        return 1;
    }
        else {
            var_a1 += 1;
            var_v1 += 2;
            if (var_a1 >= 3) {
                goto block_7;
            }
            goto loop_2;
        }}
block_7:
    return 0;
}

