#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *volatile D_801731C0;
extern s32 D_80173294;
void func_80040F44(void);

void func_80040348(void **arg0) {
    s32 temp;
    D_801731C0 = *arg0;
    {
        volatile s32 *p = (volatile s32 *) D_801731C0;
        temp = p[3];
        temp += p[5];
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
        if (p[6] > 0xA5C100) {
            p[6] = 0x02000000;
            func_80040F44();
        }
    }
}

