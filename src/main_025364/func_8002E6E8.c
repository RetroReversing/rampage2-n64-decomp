#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;
extern s32 D_80173294;

void func_8002E6E8(void *arg0) {
    void *obj;
    void *cfg;
    s32 dx;
    s32 dy;
    s32 t;

    obj = arg0;
    if (obj == NULL) {
        return;
    }
    t = *(s16 *)((s8 *)D_801731C0 + 0x14);
    cfg = *(void **)((s8 *)D_801731C0 + 0x34);
    dy = *(s16 *)((s8 *)cfg + 0x26) - *(s16 *)((s8 *)cfg + 0x8);
    dx = *(s16 *)((s8 *)cfg + 0x24) - *(s16 *)((s8 *)cfg + 0xA);
    if (*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10) {
        dx = -dx;
        *(u16 *)((s8 *)obj + 0x22) |= 0x10;
    } else {
        *(u16 *)((s8 *)obj + 0x22) &= 0xFFEF;
    }
    t = t + dx;
    t <<= 16;
    if (*(u16 *)((s8 *)D_801731C0 + 0x6C) & 0x80) {
        *(s32 *)((s8 *)obj + 0x14) = t;
    } else {
        *(s32 *)((s8 *)obj + 0x14) = t & D_80173294;
    }
    *(s16 *)((s8 *)obj + 0x18) = *(u16 *)((s8 *)D_801731C0 + 0x18) + dy;
}
