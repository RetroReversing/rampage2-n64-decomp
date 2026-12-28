#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;

s32 func_8003B830(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 *arg4) {
    s16 x;
    u16 a, b;
    s16 x1, y1, x2, y2;

    x = arg0;
    if (*(u16 *)(arg4 + 0xDC) == 0 || *(u16 *)(arg4 + 0x5A) == 0x37) {
        return 0;
    }
    if (arg0 < D_800D46A8) {
        x = arg0 + ((D_80173294 + 1) >> 16);
    }
    a = *(u16 *)(arg4 + 0x108);
    b = *(u16 *)(arg4 + 0x10A);
    x1 = a - arg2;
    y1 = b - arg3;
    if ((x >= x1) & (arg1 >= y1)) {
        a = *(u16 *)(arg4 + 0x10C);
        b = *(u16 *)(arg4 + 0x10E);
        x2 = a + arg2;
        y2 = b + arg3;
        if ((x2 >= x) & (y2 >= arg1)) {
            return 1;
        }
    }
    a = *(u16 *)(arg4 + 0x110);
    b = *(u16 *)(arg4 + 0x112);
    x1 = a - arg2;
    y1 = b - arg3;
    if ((x >= x1) & (arg1 >= y1)) {
        a = *(u16 *)(arg4 + 0x114);
        b = *(u16 *)(arg4 + 0x116);
        x2 = a + arg2;
        y2 = b + arg3;
        if ((x2 >= x) & (y2 >= arg1)) {
            return 2;
        }
    }
    return 0;
}

