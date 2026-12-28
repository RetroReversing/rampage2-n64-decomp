#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u16 func_80037DDC(s32, void *);
extern s32 D_800A0BB4;
extern void *D_801731C0[];
extern s32 D_80173294;

void func_80034044(void *arg0) {
    s32 temp;

    temp = *(s32 *)((s8 *)D_801731C0[0] + 0xC);
    *(s32 *)((s8 *)D_801731C0[0] + 0x14) = (*(s32 *)((s8 *)D_801731C0[0] + 0x14) + temp) & D_80173294;
    temp = *(s32 *)((s8 *)D_801731C0[0] + 0x10) + 0x8000;
    if (temp > 0x40000) {
        temp = 0x40000;
    }
    *(s32 *)((s8 *)D_801731C0[0] + 0x10) = temp;
    *(s32 *)((s8 *)D_801731C0[0] + 0x18) += temp;
    if (*(s16 *)((s8 *)D_801731C0[0] + 0x18) >= 0xE1) {
        *(s16 *)((s8 *)D_801731C0[0] + 0x18) = 0xE1;
        *(u16 *)((s8 *)arg0 + 6) = 2;
        *(s32 *)((s8 *)D_801731C0[0] + 0x10) = 0;
        *(s32 *)((s8 *)arg0 + 0x10) = 0;
        func_80037DDC((s32)&D_800A0BB4, D_801731C0[0]);
    }
}

