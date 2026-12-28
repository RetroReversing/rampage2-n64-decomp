#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001E5A4(void *arg0, void *arg1) {
    s32 a = *(s16 *)((s8 *)arg0 + 0x10A);
    s32 v = *(s16 *)((s8 *)arg1 + 0x1E) + 8;
    s32 w;
    if (v >= a && v < *(s16 *)((s8 *)arg0 + 0x10E)) {
        goto __shared_return_1;
    }
    w = *(s16 *)((s8 *)arg1 + 0xE) - 8;
    if (*(s16 *)((s8 *)arg0 + 0x10E) < w) {
        return 0;
    }
    if (a < w) {
        __shared_return_1:
    return 1;
    }
    return 0;
}

