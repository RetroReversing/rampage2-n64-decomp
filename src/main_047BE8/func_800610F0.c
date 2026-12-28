#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80158BF8;
extern s32 D_80158BFC;
extern s32 D_80158C00;
extern s32 D_80158C04;

void func_800610F0(void) {
    s32 i;
    s32 off;
    s64 z;

    i = 0;
    off = 0;
    z = 0;
    for (i = 0; i < 3; i++) {
        *(s64 *)((s8 *)&D_80158BF8 + off) = z;
        *(s32 *)((s8 *)&D_80158C00 + off) = 0;
        *(s32 *)((s8 *)&D_80158C04 + off) = 0;
        off += 0x30;
    }
}

