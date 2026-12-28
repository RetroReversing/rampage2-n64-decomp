#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800338F0(void);
void func_80037DDC(void *, void *);
extern u8 D_800A0D00[];
extern void *D_801731C0[];

void func_800336E4(u8 *arg0) {
    s32 t;

    if (*(u16 *)(arg0 + 0x18) != 0) {
        func_800338F0();
        return;
    }
    t = *(s32 *)((u8 *)D_801731C0[0] + 0x10) + *(s32 *)(arg0 + 0x10);
    *(s32 *)((u8 *)D_801731C0[0] + 0x10) = t;
    *(s32 *)((u8 *)D_801731C0[0] + 0x18) = *(s32 *)((u8 *)D_801731C0[0] + 0x18) + t;
    if (*(s16 *)((u8 *)D_801731C0[0] + 0x18) >= 0xD9) {
        *(s16 *)(arg0 + 6) = 0x1F;
        *(u16 *)(arg0 + 0x18) = 0;
        *(s16 *)(arg0 + 0xA) = 0;
        *(s32 *)((u8 *)D_801731C0[0] + 0x10) = 0;
        *(s32 *)(arg0 + 0x10) = 0;
        func_80037DDC(D_800A0D00, D_801731C0[0]);
    }
}

