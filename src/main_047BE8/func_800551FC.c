#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80055180(s16, s32);
extern s16 D_801203E2;

void func_800551FC(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_s0;
    u8 *var_s1;

    var_s0 = 2;
    if ((*(s32 *)arg0 + 1) >= 2) {
        var_s1 = (u8 *) arg0 + 0x18;
        do {
            if (arg1 != (var_s0 - 2)) {
                func_80055180(*(s16 *)(var_s1 + 8), 0x808080);
            }
            var_s0 += 1;
            var_s1 += 0xC;
        } while ((*(s32 *)arg0 + 1) >= var_s0);
    }
    temp_v1 = *(s32 *)((u8 *) arg0 + 4);
    if (temp_v1 != 0) {
        var_s0 = *(s16 *)((u8 *) arg0 + 8);
        func_80055180(*(s16 *)(temp_v1 + (var_s0 * 0xC) + 0x20), 0x808080);
    }
    D_801203E2 = 1;
}
