#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void osContGetQuery(void *); 
s32 osContStartQuery(s32);
s32 osRecvMesg(void *, void *, s32);
extern s32 D_800D4DE0;
extern u8 D_800D4DE3[];
extern s32 D_8016AAD0;

s32 func_8005C0DC(void) {
    s32 i;
    u8 t;

    osContStartQuery((s32)&D_8016AAD0);
    osRecvMesg(&D_8016AAD0, NULL, 1);
    osContGetQuery(&D_800D4DE0);
    i = 0;
    for (;;) {
        t = D_800D4DE3[i];
        i += 4;
        if (t != 0) {
            if (i < 0xC) {
                continue;
            }
            return 0;
        }
        return 1;
    }
}

