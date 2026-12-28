#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800888F0 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8000C150 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_8005BEC0 in OFFROAD (matched), with its names changed by decompdecomp */
/* identical to func_80071D70 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* identical to func_80110D40 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8003A0C0 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005D610 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80093940 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* Partial candidate from function #150323856694 in project #35; rechecked locally. */
s32 func_8006CC1C(s32);
extern void *D_800D11C0;
extern s32 D_800D11E0;

s32 func_8006D510(s32 arg0) {
    s32 var_v1;
    s32 sp1C;
    s32 *temp_v0;

    var_v1 = 0;
    if (D_800D11E0 != 0) {
        sp1C = 0;
        var_v1 = sp1C;
        if (func_8006CC1C(arg0) == 0) {
            return 0;
        }
        temp_v0 = (s32 *)(*(s32 *)(*(s32 *)((u8 *)D_800D11C0 + 0xC) + 0x20) + (arg0 * 0x10));
        if (temp_v0[3] != 0) {
            temp_v0[3] = 0;
            var_v1 = 1;
        }
    }
    return var_v1;
}
