#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u8 *func_8005F360(s32);
extern u8 *D_8016975C;
extern s16 D_80169778;
extern s16 D_8016977A;

void func_80000E84(void) {
    u8 *p;
    u16 t;

    p = func_8005F360(*(s32 *)(D_8016975C + 0x9C));
    D_8016977A = *(s16 *)(p + 6) >> 1;
    t = *(u16 *)(p + 4);
    D_80169778 = t + ((s16)t >> 1);
}

