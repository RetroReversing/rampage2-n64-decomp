#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8004BC0C in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8007DDAC in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80052ACC in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010655C in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8013898C in RAMPAGE (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8006722C in BIOFREAKS (matched), with its names changed by decompdecomp */
extern u8 *D_800CE90C;
s32 func_8006CC0C(void);

s32 func_800629CC(s32 arg0) {
    s32 var_v0;

    if ((arg0 < 0) || (arg0 >= func_8006CC0C())) {
        return 0;
    }
    var_v0 = 1;
    if (*(s32 *)(*(u8 **)(*(u8 **)(D_800CE90C + 0xC) + 0x20) + arg0 * 0x10 + 0xC) == 0) {
        return 0;
    }
    return var_v0;
}
