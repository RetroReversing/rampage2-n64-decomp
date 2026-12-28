#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800567D0 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80088970 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80110DC0 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8005D690 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80071DF0 in BIOFREAKS (matched), with its names changed by decompdecomp */
s32 func_8006D3C8();
extern s32 D_800D11E0;

s32 func_8006D590(s16 *arg0) {
    s16 *var_s0;
    s32 var_s2;
    s32 temp_v0;

    var_s2 = 0;
    if (D_800D11E0 != 0) {
        if (*arg0 != -1) {
            var_s0 = arg0;
            do {
                temp_v0 = func_8006D3C8(*var_s0);
                var_s2 += temp_v0;
                var_s0++;
            } while (*var_s0 != -1);
        }
    }
    return var_s2;
}
