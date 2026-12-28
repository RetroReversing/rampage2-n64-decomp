#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

void func_8001BE58(u16, s32, void *);
extern s32 D_80159390;
extern s32 D_801731A8;

void func_8001BDD8(s32 arg0, s8 *arg1) {
    s8 *p;
    u16 x;
    do {
        p = arg1;
        x = *(u16 *)(arg1 + 8);
        if (arg1 != (s8 *)&D_80159390) {
            func_8001BE58(x, arg0, arg1 - 0x584);
            if (D_801731A8 == 3) return;
        }
        func_8001BE58(x, arg0, p + 0x584);
    } while (0);
}

