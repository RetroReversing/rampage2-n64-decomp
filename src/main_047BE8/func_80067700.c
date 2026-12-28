#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80050940 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80082AE0 in MK_MYTHOLOGIES (matched), with its names changed by decompdecomp */
/* identical to func_8008E260 in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to func_80006350 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_80057800 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_8010AF40 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006BF60 in BIOFREAKS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8006C650 (matched), with its names changed by decompdecomp */
extern void *D_80090C50;

void func_80067700(void *arg0, s32 arg1) {
    *(*(s8 **)((s8 *)arg0 + 0x34)) = 0xD;
    (*(s8 **)((s8 *)arg0 + 0x34))[1] = arg1;
    (*(void (**)(void))(*(s8 **)((s8 *)&D_80090C50 + (*(u8 *)((s8 *)arg0 + 0x10) * 4)) + 0x34))();
}
