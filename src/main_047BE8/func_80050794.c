#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D46C4;
extern u16 D_801203E4;
extern u32 D_801593A0;

void func_80050794(void) {
    u16 *var_a1;
    u16 var_a2;
    u16 var_t0;
    u16 var_a3;
    s32 temp_v1;

    var_a3 = D_801203E4;
    var_a2 = 0;
    var_t0 = 0;
    if (var_a3 != 0) {
        var_a1 = (u16 *) &D_801593A0;
        do {
            var_a2 += var_a1[0];
            temp_v1 = var_a1[1];
            var_t0 += temp_v1;
            var_a1[0] = temp_v1;
            var_a1 += 706;
        } while (--var_a3);
        var_a2 = (s32) (var_a2 * 0x64) / var_t0;
        if (var_a2 >= 0x64U) {
            var_a2 = 0x63;
        }
    }
    D_800D46C4 = var_a2;
}

