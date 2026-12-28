#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800012DC(void);
u16 func_80037DDC(s32 arg0, void *arg1);
extern s32 D_800A1148;
extern s32 D_800D46A8;
extern void *D_801731C0[];
extern s32 D_80173294;

void func_8004F138(void *arg0) {
    s16 temp_v0;

    temp_v0 = *(s16 *)((s8 *)arg0 + 0x1C);
    if (temp_v0 == 0) {
        *(s16 *)((s8 *)D_801731C0[0] + 0x80) = 0x50;
        if (*(u16 *)((s8 *)D_801731C0[0] + 0x22) & 0x10) {
            *(s16 *)((s8 *)D_801731C0[0] + 0x14) = ((D_800D46A8 + 0x01CC0000) & D_80173294) >> 16;
        } else {
            *(s16 *)((s8 *)D_801731C0[0] + 0x14) = ((D_800D46A8 - 0x003C0000) & D_80173294) >> 16;
        }
        *(s16 *)((s8 *)D_801731C0[0] + 0x18) = 0x46;
        *(s16 *)((s8 *)arg0 + 8) = 0x63;
        *(s16 *)((s8 *)arg0 + 0x1C) = (s16)((func_800012DC() & 0x3F) + 0x78);
        func_80037DDC((s32)&D_800A1148, D_801731C0[0]);
        *(s16 *)((s8 *)arg0 + 0x14) = 0;
        *(s16 *)((s8 *)arg0 + 0xC) = 1;
        return;
    }
    *(s16 *)((s8 *)arg0 + 0x1C) = temp_v0 - 1;
    *(s16 *)((s8 *)D_801731C0[0] + 0x18) = 0x258;
}

