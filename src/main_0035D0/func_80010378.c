#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80010378(u16 *arg0, u32 arg1) {
    s16 a, b;
    s32 d;
    u16 du;

    if (arg0[10] == 0) {
        d = arg0[9] - arg1;
        du = d;
        if (d & 0xFFFF) {
            if (du < 4) {
                b = 3;
                a = 0x1A;
            } else if (du < 6) {
                a = 0xE;
                b = 1;
            } else {
                return;
            }
            arg0[24] = a;
            arg0[6] = b;
            arg0[10] = 3;
        }
    }
}

