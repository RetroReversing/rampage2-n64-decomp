#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000163C(s32, s32);
extern s16 D_800D46E2;
extern s16 D_800D4AAC;
extern s16 D_80155524;
extern s16 D_8018CF88;

void func_800550BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 n;
    s32 pad;

    (void)&pad;
    i = 0;
    if (arg2 > 0) {
        n = 0x450;
        do {
            if (D_8018CF88 == i) {
                func_8000163C(n, arg0);
            } else {
                func_8000163C(n, arg1);
            }
            n++;
            i++;
        } while (i < arg2);
    }
    if (D_8018CF88 == D_800D46E2) {
        func_8000163C(0x499, D_800D4AAC);
    } else {
        func_8000163C(0x499, D_80155524);
    }
}

