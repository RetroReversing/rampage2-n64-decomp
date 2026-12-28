#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8002492C(u16 *arg0, s32 arg1, u16 *arg2, s32 *arg3) {
    u32 v1;
    u32 a2v;
    u32 v0;

    v1 = arg2[1] << 16;
    a2v = arg2[0] << 16;
    v0 = (arg0[1] - 1) << 16;
    if (arg1 & 0x10) {
        v1 = v0 - v1;
    }
    *arg3 = a2v;
    *(u32 *)arg2 = v1;
}
