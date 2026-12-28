#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80024764(s32);
extern s32 D_801697C4[];
extern s32 D_801697E8[];

void func_800569C8(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_80024764(D_801697E8[i]);
        func_80024764(D_801697E8[i + 6]);
        func_80024764(D_801697E8[i + 3]);
    }
    for (i = 0; i < 3; i++) {
        if (D_801697C4[i] != 0) {
            func_80024764(D_801697C4[i]);
            func_80024764(D_801697C4[i + 6]);
            func_80024764(D_801697C4[i + 3]);
        }
    }
}

