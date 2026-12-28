#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8003B780(s16, s16, s16, s16, void *);

s32 func_8003B71C(s16 arg0, s16 arg1, s16 arg2, s16 arg3, void *arg4) {
    if (*(u16 *)((s8 *)arg4 + 0xDC) == 0 || *(u16 *)((s8 *)arg4 + 0x5A) == 0x37) {
        return 0;
    }
    return func_8003B780(arg0, arg1, arg2, arg3, arg4) & 0xFFFF;
}

