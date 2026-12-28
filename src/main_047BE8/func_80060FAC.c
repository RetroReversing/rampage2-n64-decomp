#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001F310(s32);
void func_80060E40(void *, s32, s32);
extern s16 D_80090B20[];
extern s16 D_80090B22[];
extern u8 D_80153F94[];

void func_80060FAC(s32 arg0) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = (s16)D_80090B20[arg0 * 2];
    temp_s2 = (s16)D_80090B22[arg0 * 2];
    func_80060E40((void *)((func_8001F310(1) * 0x21C) + D_80153F94), temp_s1, temp_s2);
    func_80060E40((void *)((func_8001F310(2) * 0x21C) + D_80153F94), temp_s1, temp_s2);
    func_80060E40((void *)((func_8001F310(3) * 0x21C) + D_80153F94), temp_s1, temp_s2);
}

