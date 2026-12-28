#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

void func_800119E0(void) {
    s32 temp_v1;
    s32 *temp_a1;

    temp_v1 = *(s32 *)((s8 *)D_801731C0 + 0x18);
    temp_a1 = *(s32 **)((s8 *)D_801731C0 + 0x5C);
    if (temp_v1 <= 0xE5FFFF) {
        *(s32 *)((s8 *)D_801731C0 + 0x44) = *temp_a1;
    }
}

