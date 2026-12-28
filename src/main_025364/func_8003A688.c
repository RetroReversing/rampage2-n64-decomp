#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80120174[];
extern s32 D_8018EFCC[];

s32 func_8003A688(void *arg0) {
    s32 i = D_8018EFCC[*(u16 *)arg0];
    s32 *p = &D_80120174[i];
    if (*(s32 *)((s8 *)arg0 + 0x100) < 0) {
        return (*p > 0x640000) ? -0x8000 : 0x8000;
    } else {
        return (*p > 0x12BFFFF) ? -0x8000 : 0x8000;
    }
}

