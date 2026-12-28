#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

u32 func_8002D1FC(s16 arg0) {
    if (!(*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10)) {
        return (u32)~arg0 >> 0x1F;
    }
    return (arg0 << 0x10) < 1;
}

