#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u32 D_800D5A30[];

void func_8005EB80(u32 *arg0, u32 arg1, u32 arg2) {
    u32 *p;
    u32 *q;

    while (arg0[1] != 0) {
        p = (u32 *) (arg1 + arg0[1]);
        D_800D5A30[*arg0] = (u32) p | arg2;
        q = (u32 *) (arg1 + p[0]);
        p[0] = (u32) q;
        p[1] = (p[1] >> 16) | ((p[1] << 16) & 0xFFFF0000);
        p[2] = (p[2] >> 16) | ((p[2] << 16) & 0xFFFF0000);
        q[1] = 0;
        arg0 += 2;
    }
}

