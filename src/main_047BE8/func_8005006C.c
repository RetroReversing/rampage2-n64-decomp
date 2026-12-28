#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xC];
    s32 f0C;
    u8 pad10[0x4];
    s32 f14;
    u16 f18;
    u8 pad1A[0x8];
    u16 f22;
} Obj;

typedef struct {
    Obj *obj;
    u16 f04;
    u16 f06;
    u16 f08;
    u16 f0A;
    u16 f0C;
    u16 f0E;
    u8 pad10[0xC];
} Entry;

void func_800249B4(Obj *, s32);
extern s32 D_800A1CC4;
extern s32 D_800A1CDC;
extern s32 D_800D46A8;
extern s16 D_800DE29A;
extern u16 D_800DE2F2;
extern Entry D_80158B40[];
extern u16 D_8016A5CA;
extern s32 D_80173294;

void func_8005006C(void) {
    u16 n;
    Entry *e;
    Obj *obj;
    u16 a3;
    u16 v0;

    D_800DE2F2 = (D_800DE2F2 != 4) ? 8 : 7;
    e = D_80158B40;
    n = D_8016A5CA;
    do {
        e->f0E = 0;
        obj = e->obj;
        if (D_800DE2F2 == 7) {
            if (D_800DE29A >= 75) {
                func_800249B4(obj, (s32)&D_800A1CDC);
            } else {
                func_800249B4(obj, (s32)&D_800A1CC4);
            }
            a3 = e->f06;
            v0 = e->f0A;
        } else {
            if (D_800DE29A >= 75) {
                func_800249B4(obj, (s32)&D_800A1CDC);
            } else {
                func_800249B4(obj, (s32)&D_800A1CC4);
            }
            a3 = e->f04;
            v0 = e->f0C;
        }
        e++;
        obj->f18 = v0;
        obj->f14 = D_80173294 & (D_800D46A8 + (a3 << 16));
        obj->f22 ^= 0x10;
        obj->f0C = -obj->f0C;
    } while (--n != 0);
}

