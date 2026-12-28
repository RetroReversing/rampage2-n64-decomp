#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_800306EC(void);
u16 func_80012904(u16, u16, s32);
extern void *volatile D_801731C0;
extern void *D_801731DC;

u16 func_8001284C(u16 arg0, u16 arg1, s32 arg2) {
    void *ref;
    void *sub;
    s16 dx;
    s16 dy;
    void *temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    ref = D_801731C0;
    sub = *(void **)((s8 *)ref + 0x34);
    dy = *(u16 *)((s8 *)sub + 0x12) - *(u16 *)((s8 *)sub + 0x8);
    dx = *(u16 *)((s8 *)sub + 0x10) - *(u16 *)((s8 *)sub + 0xA);
    if (*(u16 *)((s8 *)ref + 0x22) & 0x10) {
        dx = -dx;
    }
    *(s16 *)((s8 *)temp_v0 + 0x10) = dx + *(u16 *)((s8 *)ref + 0x14);
    *(s16 *)((s8 *)temp_v0 + 0x14) = dy + *(u16 *)((s8 *)D_801731C0 + 0x18);
    return func_80012904(arg0, arg1, arg2);
}

