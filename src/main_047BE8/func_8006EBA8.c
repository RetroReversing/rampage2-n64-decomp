#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8006D920(u32 *, s32, s32, void *, void *, s32 *, s32 *);
void func_8006E0E4(s32);
s32 func_8006E0EC(s32, s32, s32, s32);

extern s32 D_80090E90;
extern s32 D_80090E94;
extern u16 D_80090EE4[];
extern u16 D_80090F24[];
extern u16 D_80090F64[];
extern u16 D_80090FA0[];
extern s32 D_800D1220;
extern s32 D_800D1224;
extern u32 D_800D17C8[288];

s32 func_8006EBA8(void) {
    s32 e;
    s32 i;

    if (D_80090E90 == 0) {
        for (i = 0; i < 144; i++) {
            D_800D17C8[i] = 8;
        }
        for (; i < 256; i++) {
            D_800D17C8[i] = 9;
        }
        for (; i < 280; i++) {
            D_800D17C8[i] = 7;
        }
        for (; i < 288; i++) {
            D_800D17C8[i] = 8;
        }
        D_800D1220 = 7;
        if ((e = func_8006D920(D_800D17C8, 288, 257, D_80090EE4, D_80090F24, &D_80090E90, &D_800D1220)) != 0) {
            D_80090E90 = 0;
            return e;
        }
        for (e = 0; e < 30; e++) {
            D_800D17C8[e] = 5;
        }
        D_800D1224 = 5;
        if ((e = func_8006D920(D_800D17C8, 30, 0, D_80090F64, D_80090FA0, &D_80090E94, &D_800D1224)) != 0 && e != 2) {
            func_8006E0E4(D_80090E90);
            D_80090E90 = 0;
            D_80090E94 = 0;
            return e;
        }
    }
    return func_8006E0EC(D_80090E90, D_80090E94, D_800D1220, D_800D1224);
}

