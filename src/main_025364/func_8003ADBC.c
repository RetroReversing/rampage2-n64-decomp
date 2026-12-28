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
    s8 pad0[0x68];
    SubObj *x68;
} Target;

typedef struct {
    s8 pad0[0x5A];
    s16 x5A;
    s8 pad5C[0x70];
    u16 xCC;
    s8 padCE[0x12E];
    SubObj *x1FC;
    Target *x200;
    s8 pad204[0x4];
    s32 x208;
    s32 x20C;
    s32 x210;
    s32 x214;
    s32 x218;
} ObjStruct;

typedef struct {
    SubObj *p;
} PtrBox;

extern struct { volatile s32 v; } D_800D46A8;
extern u16 D_800D4E66;
extern PtrBox D_801731C0;
extern s32 D_80173294;

void func_8003B458(s32, ObjStruct *);

void func_8003ADBC(ObjStruct *arg0) {
    s32 a;
    s32 b;
    Target *target;
    SubObj *sub;
    SubObj *other;

    if (arg0->x218 != 0) {
        func_8003B458(arg0->x218, arg0);
        return;
    }

    target = arg0->x200;
    if (target != NULL) {
        other = target->x68;
        if ((D_801731C0.p->x14 == other->x14 && D_801731C0.p->x18 > other->x18) || D_801731C0.p->x14 >= other->x14) {
            if (D_801731C0.p->x18 > other->x18) {
                arg0->x208 = 0x40000;
                arg0->x210 = -0x8000;
            } else {
                arg0->x208 = -0x40000;
                arg0->x210 = 0x8000;
            }
            arg0->x20C = -0x80000;
            arg0->x214 = 0x8000;
            arg0->x5A = 0x58;
            arg0->x200 = NULL;
            return;
        }
    }

    sub = arg0->x1FC;
    arg0->x200 = NULL;

    switch (arg0->xCC) {
    case 3:
        D_801731C0.p->xC = 0x87000;
        D_801731C0.p->x10 = 0;
        arg0->x5A = 0x50;
        break;
    case 2:
        D_801731C0.p->xC = 0x77000;
        D_801731C0.p->x10 = 0x1A000;
        arg0->x5A = 0x52;
        break;
    case 4:
        D_801731C0.p->xC = 0x77000;
        D_801731C0.p->x10 = -0x1A000;
        arg0->x5A = 0x51;
        break;
    case 7:
        D_801731C0.p->xC = 0x7000;
        D_801731C0.p->x10 = 0;
        arg0->x5A = 0x50;
        break;
    case 8:
        D_801731C0.p->xC = 0x17000;
        D_801731C0.p->x10 = 0x1A000;
        arg0->x5A = 0x52;
        break;
    case 6:
        D_801731C0.p->xC = 0x17000;
        D_801731C0.p->x10 = -0x1A000;
        arg0->x5A = 0x51;
        break;
    case 5:
        D_801731C0.p->xC = 0x47000;
        D_801731C0.p->x10 = -0x34000;
        arg0->x5A = 0x51;
        break;
    case 1:
        D_801731C0.p->xC = 0x47000;
        D_801731C0.p->x10 = 0x34000;
        arg0->x5A = 0x52;
        break;
    default:
        D_801731C0.p->xC = 0x47000;
        D_801731C0.p->x10 = 0;
        arg0->x5A = 0x50;
        break;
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
        if (b >= a) {
            a = D_800D46A8.v;
            a += 0x1400000;
            if (b > a) {
                b = 0x1400000;
                a = D_800D46A8.v;
                b += a;
            }
        } else {
            do { b = 0x500000; } while (0);
            a = D_800D46A8.v;
            b += a;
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

