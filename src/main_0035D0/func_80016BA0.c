#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 y : 16;
    s32 x : 16;
} PackedXY;

typedef union {
    s32 w;
    PackedXY p;
} UXY;

typedef struct {
    u8 pad0[0x14];
    s16 f14;
    u8 pad16[0x2];
    s16 f18;
    u8 pad1A[0x2];
    PackedXY f1C;
    u8 pad20[0x2];
    u16 f22;
    u8 pad24[0x4];
    PackedXY f28;
    s32 f2C;
    s32 f30;
    void *f34;
    u8 pad38[0x34];
    u16 f6C;
    u8 pad6E[0xE];
    PackedXY f7C;
} Obj;

typedef struct {
    s32 f0;
    s32 f4;
    PackedXY f8;
} Ret;

Ret *func_8005F320(s32, Obj *);

void func_80016BA0(s32 arg0, u16 arg1, Obj *arg2) {
    Ret *ret;
    PackedXY f8;
    UXY u;
    PackedXY tmp;
    PackedXY cur;
    u16 flags;

    ret = func_8005F320(arg0, arg2);
    f8 = ret->f8;
    arg2->f34 = ret;
    u.w = ret->f4;
    arg2->f2C = u.w;
    flags = arg1 & 0x8F7F;
    if (arg2->f6C & 0x8000) {
        tmp = arg2->f7C;
        arg2->f30 = u.w;
        if (arg2->f22 & 0x10) {
            tmp.x = -tmp.x;
        }
        if (arg2->f22 & 0x20) {
            tmp.y = -tmp.y;
        }
        cur.x = arg2->f28.x + tmp.x;
        cur.y = arg2->f28.y + tmp.y;
        u.p = f8;
        if (arg1 & 0x10) {
            u.p.x = -u.p.x;
        }
        if (arg1 & 0x20) {
            u.p.y = -f8.y;
        }
        cur.x -= u.p.x;
        cur.y -= u.p.y;
        arg2->f28 = cur;
        arg2->f14 = cur.x;
        arg2->f18 = cur.y;
    }
    arg2->f22 = flags;
    arg2->f7C = f8;
    arg2->f1C = f8;
}

