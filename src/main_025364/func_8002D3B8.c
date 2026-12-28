#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000AA30(void *);
extern void *D_801731C0;

s32 func_8002D3B8(void *arg0) {
    s16 diff;
    void *temp_v0;
    void *temp_a1;

    temp_v0 = *(void **)((s8 *)arg0 + 0x10);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_a1 = *(void **)((s8 *)temp_v0 + 0x68);
    if (temp_a1 == NULL) {
        func_8000AA30(arg0);
        return 0;
    }
    diff = *(u16 *)((s8 *)temp_a1 + 0x18) - *(u16 *)((s8 *)temp_a1 + 0x30) + 0x1A;
    diff -= *(u16 *)((s8 *)D_801731C0 + 0x18);
    if (diff >= 0) {
        if (diff < 0xB) goto block_9;
        goto block_10;
    }
    if (-diff < 0xB) {
block_9:
        *(s32 *)((s8 *)D_801731C0 + 0x10) = 0;
        return 1;
    }
block_10:
    *(s32 *)((s8 *)D_801731C0 + 0x10) = (s32) (diff >= 0 ? 0x18000 : -0x18000);
    return 0;
}

