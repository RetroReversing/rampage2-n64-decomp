#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_80120090;

s32 func_80020358(void *arg0) {
    if (D_80120090 == 0x240) {
        return 1;
    }
    switch (*(u16 *)((s8 *)arg0 + 0x5A)) {
        case 0:
        case 1:
        case 5:
        case 6:
            return 0;
        default:
            return 1;
    }
}

