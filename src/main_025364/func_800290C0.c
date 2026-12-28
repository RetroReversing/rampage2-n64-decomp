#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80120540[];

s32 func_800290C0(s32 arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (arg0 == D_80120540[i]) {
            return D_80120540[i + 1];
        }
    }
    return D_80120540[0];
}

