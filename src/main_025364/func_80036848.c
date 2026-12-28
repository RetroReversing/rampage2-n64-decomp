#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003336C(void *);
extern void *volatile D_801731C0;
extern s32 D_80173294;

void func_80036848(void **arg0) {
    void *volatile *base = &D_801731C0;
    void *saved = *base;
    s32 temp;

    *base = *arg0;
    {
        volatile s32 *p = (volatile s32 *) D_801731C0;
        temp = p[3]; p[5] = (p[5] + temp) & D_80173294;
    }
    {
        s32 *p = (s32 *) D_801731C0;
        temp = p[4] + 0x6500;
        p[4] = temp;
        p = (s32 *) D_801731C0;
        p[6] += temp;
    }
    do {} while (0);
    {
        s32 *p = (s32 *) D_801731C0;
        s32 v = p[6];
        if ((v > 0) & (v > 0xE0FFFF)) {
            p[6] = 0xE10000;
            func_8003336C(arg0);
        }
    }
    *base = saved;
}

