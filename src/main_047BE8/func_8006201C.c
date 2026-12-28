#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8007D3FC in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80105BC4 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8002EBDC in Doom64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8006688C in BIOFREAKS (matched), with its names changed by decompdecomp */
s32 func_800620C8(s32, s32 *);
extern s32 D_80090BE8;
extern s32 D_80090BEC;
extern s32 D_80090BF0;
extern s32 D_80090BF4;
extern s32 D_800CE7A8[];

s32 func_8006201C(void) {
    s32 temp_t1;
    s32 temp_v0;
    s32 idx;

    if (D_80090BF4 == 0) {
        return 0;
    }
    temp_v0 = func_800620C8(D_800CE7A8[D_80090BEC], &D_80090BEC);
    idx = D_80090BEC;
    D_80090BF0 = D_800CE7A8[idx];
    temp_t1 = idx + 1;
    D_80090BEC = temp_t1;
    if (D_80090BEC == 3) {
        D_80090BEC = 0;
    }
    if (temp_v0 != 0) {
        D_80090BE8 ^= 1;
    }
    return temp_v0;
}

