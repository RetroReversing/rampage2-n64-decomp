#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *volatile D_801731C0;
extern s32 D_80173294;
void func_80040EEC(s32, void *);

void func_800403E4(void **arg0) {
    s32 temp;
    D_801731C0 = *arg0;
    {
        volatile s32 *p = (volatile s32 *) D_801731C0;
        temp = p[5];
        temp += p[3];
        temp &= D_80173294;
        p[5] = temp;
    }
    {
        s32 *p = (s32 *) D_801731C0;
        temp = p[4] + 0x6500;
        p[4] = temp;
        p = (s32 *) D_801731C0;
        p[6] += temp;
    }
    if (temp > 0) {
        s32 *p = (s32 *) D_801731C0;
        if (p[6] > 0xE0FFFF) {
            p[6] = 0xE10000;
            func_80040EEC(7, arg0);
            *(s16 *)((char *)arg0 + 0x28) = 0;
        }
    }
}

