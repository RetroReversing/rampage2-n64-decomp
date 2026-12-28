#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Entry;

typedef struct {
    char pad0[0x6];
    u16 m6;
    char pad8[0x20];
    u16 m28;
} Arg0;

typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x4];
    u16 m18;
    char pad1A[0x8];
    u16 m22;
} GlobalObj;

void func_8002E56C(s16 *, s16 *, void *);
u16 func_80037DDC(s32, void *);
extern Entry *D_80086710[];
extern Entry *D_80086A30[];
extern GlobalObj *D_801731C0[];

int abs(int);

void func_8002CE4C(Arg0 *arg0) {
    s16 sp10;
    s16 sp12;
    s16 dx;
    s16 y;
    Entry *entry;

    func_8002E56C(&sp10, &sp12, arg0);
    dx = sp10;
    dx -= sp12;
    sp10 = sp12;
    sp12 = arg0->m28;
    sp12 -= D_801731C0[0]->m18;
    if (dx > 0) {
        D_801731C0[0]->m22 &= ~0x10;
    } else {
        D_801731C0[0]->m22 |= 0x10;
    }
    y = abs(sp12);
    sp10 = abs(dx);
    if (y != 0 && sp10 >= 8) {
        do {
            sp10 >>= 1;
            y >>= 1;
        } while (y >= 8 || sp10 >= 8);
    }
    sp10 &= 7;
    y &= 7;
    if (arg0->m6 == 0x11) {
        entry = &D_80086710[y][sp10];
    } else {
        entry = &D_80086A30[y][sp10];
    }
    D_801731C0[0]->mC = (D_801731C0[0]->mC & 0x10) ? -entry->m0 : entry->m0;
    D_801731C0[0]->m10 = (sp12 <= 0) ? -entry->m4 : entry->m4;
    func_80037DDC(entry->m8, D_801731C0[0]);
}

