#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80120174[];
extern s32 D_8018EFCC[];

s32 func_8003A618(u16 *arg0, u16 *arg1) {
    s32 a;
    s32 b;
    s32 m;

    a = D_80120174[D_8018EFCC[*arg0]];
    b = D_80120174[D_8018EFCC[*arg1]];
    m = -(a >= b);
    return (m & ~0x7FFF) | 0x8000;
}
