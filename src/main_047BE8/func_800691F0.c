#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern volatile s32 D_80090D0C;
extern s32 D_80090D10;
extern char D_800D0B60[];

void func_800691F0(s32 arg0) {
    s32 i;

    if (D_80090D10 == 0) {
        if (D_80090D0C < 0x200) {
            i = D_80090D0C;
            D_800D0B60[i] = arg0;
            D_80090D0C = i + 1;
            return;
        }
        D_80090D10 = 1;
    }
}

