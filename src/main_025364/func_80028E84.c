#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s16 f4;
    u16 f6;
    s32 f8;
    s32 fC;
    s16 f10;
    s16 f12;
    s16 f14;
    s16 f16;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 *f28;
} UnkObj;

typedef struct {
    s32 flags;
    s32 pad[0x14];
    s32 f54;
} StateObj;

typedef struct {
    s32 p;
} PtrBox;

s32 func_80023E44(s32, s32);
s32 func_80028534(s32 *, s32, s32, s32, s32);
s32 func_80028B7C(s32, s32, s32);
UnkObj *func_800306EC(void);

extern StateObj D_800857E0;
extern s32 D_80085834;
extern s32 D_800A8E2C;
extern s16 D_800DE29A;
extern s16 D_8016A504;
extern PtrBox D_801731C0;

void func_80028E84(void) {
    s32 saved;
    UnkObj *obj;
    s32 a0;
    s32 a1;
    s32 *p;

    saved = D_801731C0.p;
    switch (D_800DE29A) {
    case 0x18:
    case 0x31:
    case 0x4A:
    case 0x63:
        if (D_8016A504 == 0) {
            D_801731C0.p = saved;
            return;
        }
        {
            if (!(D_800857E0.flags & 0x800)) {
                obj = func_800306EC();
                p = &D_800A8E2C;
                obj->f28 = p;
                a1 = *p;
                obj->f10 = 0xC8;
                obj->f14 = 0xFA;
                obj->f20 = 0x7000;
                obj->fC = 0x7D0;
                a0 = obj->f6 | 0x20;
                obj->f0 = a1;
                obj->f6 = a0;
                D_801731C0.p = func_80023E44(a0, a1);
                D_8016A504 += 0x28;
                func_80028B7C(D_80085834, 0x40404, 1);
                D_80085834 = 0x7D0;
                D_801731C0.p = saved;
                D_800857E0.flags |= 0x800;
                return;
            }
            if (D_800857E0.f54 != 0) {
                func_80028534(&D_800857E0.f54, 0, -5, 0xC8, 0x3C);
            } else {
                D_801731C0.p = saved;
                return;
            }
        }
        break;
    }
    D_801731C0.p = saved;
}

