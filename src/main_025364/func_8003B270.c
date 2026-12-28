#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s8 pad0[0xC];
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    s8 pad1C[0x64];
    u16 x80;
} SubObj;

typedef struct {
    s8 pad0[0x5A];
    s16 x5A;
    s8 pad5C[0x1A0];
    SubObj *x1FC;
    s32 x200;
    s8 pad204[0x4];
    s32 x208;
    s32 x20C;
    s32 x210;
    s32 x214;
    s32 x218;
} Obj;

typedef struct {
    SubObj *p;
} PtrBox;

extern struct { volatile s32 v; } D_800D46A8;
extern u16 D_800D4E66;
extern PtrBox D_801731C0;
extern s32 D_80173294;

#define MY_ABS(x) ({ s32 _r; if ((x) < 0) _r = -(x); else _r = (x); _r; })

void func_8003B270(Obj *arg0) {
    s32 a, b;
    SubObj *sub;
    s32 t1, t2;

    sub = arg0->x1FC;
    arg0->x200 = 0;
    arg0->x218 = 0;

    b = arg0->x20C;
    a = arg0->x214;
    b = b + a;
    arg0->x20C = b;
    t1 = MY_ABS(b);
    t2 = MY_ABS(a);
    if (t1 <= t2) {
        arg0->x214 = 0;
    }
    b = arg0->x20C;
    D_801731C0.p->xC = b;

    b = arg0->x208;
    a = arg0->x210;
    b = b + a;
    arg0->x208 = b;
    t1 = MY_ABS(b);
    t2 = MY_ABS(a);
    if (t1 <= t2) {
        arg0->x210 = 0;
    }
    b = arg0->x208;
    D_801731C0.p->x10 = b;

    if ((arg0->x210 | arg0->x214) == 0) {
        arg0->x5A = 0x50;
    }

    b = D_801731C0.p->x14;
    if (D_800D4E66 != 0) {
        b += 0x40000;
    } else {
        b += D_801731C0.p->xC;
    }
    a = D_800D46A8.v;
    if (b <= a) {
        b += D_80173294;
    }
    if (D_800D4E66 == 0) {
        a += 0x500000;
        if (b < a) {
            b = 0x500000;
            b += D_800D46A8.v;
        } else {
            a = *(s32 *)&D_800D46A8.v;
            a += 0x1400000;
            if (b > a) {
                b = 0x1400000;
                b += D_800D46A8.v;
            }
        }
    }
    b &= D_80173294;
    D_801731C0.p->x14 = b;
    sub->x14 = b;

    b = D_801731C0.p->x18;
    if (D_800D4E66 != 0) {
        b += 0x18000;
    } else {
        b += D_801731C0.p->x10;
    }
    if (D_800D4E66 == 0) {
        if (b < -0x370000) {
            b = -0x370000;
        } else if (b > 0x820000) {
            b = 0x820000;
        }
    }
    D_801731C0.p->x18 = b;
    sub->x18 = b;
    sub->x80 = D_801731C0.p->x80 - 1;
}

