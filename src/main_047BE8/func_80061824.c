#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8004AA74 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8007CC04 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_80000484 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_80051924 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80066094 in BIOFREAKS (matched), with its names changed by decompdecomp */
extern s32 D_80090BF4;
extern s32 D_800CE848;

void osInvalDCache(s32, s32);
void osPiStartDma(s32 *, s32, s32, s32, s32, s32, s32 *);
void osRecvMesg(s32 *, s32 *, s32);

s32 func_80061824(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp30[6];
    s32 sp2C;

    if (D_80090BF4 == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return 0;
    }
    osInvalDCache(arg1, arg2);
    osPiStartDma(&sp30, 1, 0, arg0, arg1, arg2, &D_800CE848);
    osRecvMesg(&D_800CE848, &sp2C, 1);
    return arg2;
}

