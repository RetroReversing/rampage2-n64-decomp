#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_80120538;
extern s16 D_80152560;
extern s16 D_800DE29A;
extern s32 D_8008F950[];
extern s32 D_8018F010[];

void func_80060D70(s32 arg0, u32 arg1, s32 arg2);

void func_8005EE60(void) {
    s32 *p;
    s32 idx;
    s32 base;

    idx = D_80120538;
    base = D_8008F950[idx];
    if (idx != 0) {
        idx = D_80152560;
    } else {
        idx = D_800DE29A;
    }
    p = (s32 *)(idx * 8 + base);
    func_80060D70(p[0], p[1] - p[0], (s32)D_8018F010);
}

