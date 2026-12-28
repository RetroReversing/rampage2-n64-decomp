#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010AE84 in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800341F4 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80055FF4 in OFFROAD (matched), with its names changed by decompdecomp */
extern void *D_80090C50;

void func_80067644(void *arg0, s32 arg1) {
    *(*(s8 **)((s8 *)arg0 + 0x34)) = 0x9;
    (*(s8 **)((s8 *)arg0 + 0x34))[1] = arg1 & 0xFF;
    (*(s8 **)((s8 *)arg0 + 0x34))[2] = arg1 >> 8;
    (*(void (**)(void))(*(s8 **)((s8 *)&D_80090C50 + (*(u8 *)((s8 *)arg0 + 0x10) * 4)) + 0x24))();
}

