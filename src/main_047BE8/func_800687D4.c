#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8010C014 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80035384 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80057184 in OFFROAD (matched), with its names changed by decompdecomp */
extern s32 (*D_800CE954)(u8, s32, s32, s32, s32);

s32 func_800687D4(u8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_800CE954 != NULL) {
        return D_800CE954(arg0, arg1, arg2, arg3, arg4);
    }
    return -1;
}

