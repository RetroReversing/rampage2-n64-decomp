#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800566C4 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80088864 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8005D584 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80110CB4 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80143444 in RAMPAGE (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80071CE4 in BIOFREAKS (matched), with its names changed by decompdecomp */
s32 func_8006CC1C(void);
s32 func_8006CD0C(s32, s32);
extern u8 *D_800D11C0;
extern s32 D_800D11E0;

s32 func_8006D484(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (D_800D11E0 != 0) {
        if (func_8006CC1C() == 0) {
            return 0;
        }
        if (*(s32 *)(*(u8 **)(*(u8 **)(D_800D11C0 + 0xC) + 0x20) + arg0 * 0x10 + 0xC) == 0) {
            var_v1 = func_8006CD0C(arg0, arg1);
        }
    }
    return var_v1;
}

