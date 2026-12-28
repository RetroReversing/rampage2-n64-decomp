#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44(void);
void *func_800306EC(void);

extern u8 D_8008C680[];
extern u8 D_800A1A04[];
extern u8 D_800A1A28[];
extern u8 D_800A1A4C[];
extern s32 D_80158BA4;
extern u8 *D_801731C0[];
extern void *D_801731DC;

s32 func_8004D8A8(s32 arg0, u16 arg1, s16 arg2, void *arg3) {
    u8 *saved;
    u8 *p;
    u8 *o;
    s16 dx;
    s16 dy;
    u8 *t;
    s32 *tbl;
    s32 tmp;

    saved = D_801731C0[0];
    p = func_800306EC();
    D_801731DC = p;
    o = *(u8 **)(D_801731C0[0] + 0x34);
    dy = *(u16 *)(o + 0x22) - *(u16 *)(o + 0x8);
    dx = *(u16 *)(o + 0x20) - *(u16 *)(o + 0xA);
    if (*(u16 *)(D_801731C0[0] + 0x22) & 0x10) {
        dx = -dx;
        *(u16 *)(p + 4) |= 0x10;
    }
    *(u16 *)(p + 0x10) = *(u16 *)(D_801731C0[0] + 0x14) + dx;
    *(u16 *)(p + 0x14) = *(u16 *)(D_801731C0[0] + 0x18) + dy;
    *(s32 *)(p + 0x20) = 0x1005;
    *(s32 *)(p + 0xC) = 0x726;
    *(s32 *)(p + 0) = 0x4F0000D6;
    switch (arg1) {
        case 3:
            *(void **)(p + 0x28) = D_800A1A4C;
            break;
        case 2:
            *(void **)(p + 0x28) = D_800A1A28;
            break;
        case 1:
            *(void **)(p + 0x28) = D_800A1A04;
            break;
    }
    t = func_80023E44();
    D_801731C0[0] = t;
    if (t != NULL) {
        *(void **)arg3 = t;
        *(s16 *)((u8 *)arg3 + 8) = arg2;
        *(s16 *)((u8 *)arg3 + 0xA) = 1;
        *(void **)(D_801731C0[0] + 0x94) = arg3;
        tbl = (s32 *)(D_8008C680 + arg1 * 12);
        *(s32 *)((u8 *)arg3 + 0xC) = tbl[2];
        *(s32 *)(D_801731C0[0] + 0x10) = tbl[1];
        tmp = tbl[0];
        if (*(u16 *)(D_801731C0[0] + 0x22) & 0x10) {
            tmp = -tmp;
        }
        *(s32 *)(D_801731C0[0] + 0xC) = tmp;
        *(s16 *)(D_801731C0[0] + 0x8C) = 8;
        *(s32 *)(D_801731C0[0] + 0x90) = arg0;
        D_801731C0[0] = saved;
        return 0;
    }
    D_801731C0[0] = saved;
    D_80158BA4++;
    return 1;
}

