#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8003B154(void *arg0, void *arg1) {
    s32 var_v0;

    if (*(s16 *)((s8 *)arg1 + 0x10C) < *(s16 *)((s8 *)arg0 + 0x108)) {
        var_v0 = 0;
    } else if (*(s16 *)((s8 *)arg1 + 0x10E) < *(s16 *)((s8 *)arg0 + 0x10A)) {
        var_v0 = 0;
    } else if (*(s16 *)((s8 *)arg1 + 0x108) > *(s16 *)((s8 *)arg0 + 0x10C)) {
        var_v0 = 0;
    } else {
        var_v0 = *(s16 *)((s8 *)arg1 + 0x10A) <= *(s16 *)((s8 *)arg0 + 0x10E);
    }
    return var_v0;
}

