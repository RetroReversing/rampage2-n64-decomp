#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80044C04(s32 *);
extern s32 D_8016A648;
extern u16 D_8018CF8A;

s32 func_80044B60(s32 arg0, s32 **arg1) {
    s32 *var_s0;
    u16 var_s1;
    u16 var_v0;
    u16 temp_v0;

    var_s1 = D_8018CF8A;
    var_s0 = (s32 *)&D_8016A648;
    if (var_s1 != 0) {
        while (1) {
            temp_v0 = *(u16 *)((u8 *)var_s0 + 8);
            if ((temp_v0 == 0x1E) || (((u32)(temp_v0 - 0x46)) < 8U)) {
                if (func_80044C04(var_s0) & 0xFFFF) {
                    *arg1 = var_s0;
                    return 1;
                }
            }
            var_v0 = var_s1 - 1;
            var_s1 = var_v0;
            do {
        var_s0 += 16;
    } while (0);
            if (!(var_v0 & 0xFFFF)) {
                break;
            }
        }
    }
    *arg1 = NULL;
    return 0;
}

