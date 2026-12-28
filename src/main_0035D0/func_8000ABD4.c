#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;

void func_8000ABD4(void *arg0, void *arg1) {
    s16 t1;
    s16 a2;
    s16 a3;
    s16 v1;
    u8 *t0;
    s16 t2;

    s16 v0 = *(s16 *)((u8 *)arg1 + 0x14);
    t1 = v0;
    if (t1 < D_800D46A8) {
        t1 = t1 + ((D_80173294 + 1) >> 16);
    }
    t0 = *(u8 **)((u8 *)arg1 + 0x34);
    t2 = *(u16 *)((u8 *)arg1 + 0x18);

    a3 = *(u16 *)(t0 + 0x10);
    v1 = *(u16 *)(t0 + 0x12);
    if (*(u16 *)((u8 *)arg1 + 0x22) & 0x10) {
        a3 = -a3;
    }
    a3 = a3 + t1;
    v1 = v1 + t2;
    *(s16 *)((u8 *)arg0 + 0x3E) = a3;
    *(s16 *)((u8 *)arg0 + 0x44) = v1;

    a2 = *(u16 *)(t0 + 0x14);
    v1 = *(u16 *)(t0 + 0x16);
    if (*(u16 *)((u8 *)arg1 + 0x22) & 0x10) {
        a2 = -a2;
    }
    a2 = a2 + t1;
    v1 = v1 + t2;
    *(s16 *)((u8 *)arg0 + 0x40) = a2;
    *(s16 *)((u8 *)arg0 + 0x42) = v1;
    if (*(u16 *)((u8 *)arg1 + 0x22) & 0x10) {
        *(s16 *)((u8 *)arg0 + 0x40) = a3;
        *(s16 *)((u8 *)arg0 + 0x3E) = a2;
    }

    a3 = *(u16 *)(t0 + 0x18);
    v1 = *(u16 *)(t0 + 0x1A);
    if (*(u16 *)((u8 *)arg1 + 0x22) & 0x10) {
        a3 = -a3;
    }
    a3 = a3 + t1;
    v1 = v1 + t2;
    *(s16 *)((u8 *)arg0 + 0x46) = a3;
    *(s16 *)((u8 *)arg0 + 0x4C) = v1;

    a2 = *(u16 *)(t0 + 0x1C);
    v1 = *(u16 *)(t0 + 0x1E);
    if (*(u16 *)((u8 *)arg1 + 0x22) & 0x10) {
        a2 = -a2;
    }
    a2 = a2 + t1;
    v1 = v1 + t2;
    *(s16 *)((u8 *)arg0 + 0x48) = a2;
    *(s16 *)((u8 *)arg0 + 0x4A) = v1;
    if (*(u16 *)((u8 *)arg1 + 0x22) & 0x10) {
        *(s16 *)((u8 *)arg0 + 0x48) = a3;
        *(s16 *)((u8 *)arg0 + 0x46) = a2;
    }
}

