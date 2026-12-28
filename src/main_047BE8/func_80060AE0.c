#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A0;
extern u8 D_800D4DE3[];
extern s16 D_801203D8;

void func_80060AE0(void) {
    s16 one;
    s32 i;
    char *a0;
    char *a1;
    char *a2;
    char *a3;

    one = 1;
    i = 0xC;
    a1 = (char *)&D_800D46A0;
    a0 = (char *)&D_801203D8;
    a3 = a1 + 6;
    a2 = a0 + 6;
    do {
        if (D_800D4DE3[i] & 8) {
            *(s16 *)a2 = 0;
            *(s16 *)a3 = 0;
            a3 -= 2;
            a2 -= 2;
        } else {
            *(s16 *)a0 = one;
            *(s16 *)a1 = one;
            a1 += 2;
            a0 += 2;
        }
        i -= 4;
    } while (i >= 0);
}

