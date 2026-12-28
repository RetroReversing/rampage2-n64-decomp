#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80046F70();
extern char D_8008BB4C[];
extern void *D_801731C0;

void func_80047934(void *arg0) {
    s32 var_a1;
    s32 var_a2;
    u16 temp_v1;

    var_a1 = 0x20000;
    var_a2 = 0xFFFD0000;
    temp_v1 = *(u16 *)((s8 *)arg0 + 0x1B0);
    if (temp_v1 == 1) {
        var_a1 = 0xFFFE0000;
        goto block_3;
    }
    if (temp_v1 == 2) {
block_3:
        *(s32 *)((s8 *)arg0 + 0x100) = var_a1;
        *(s32 *)((s8 *)D_801731C0 + 0x10) = var_a2;
        *(s32 *)((s8 *)arg0 + 0x104) = 0x4000;
        *(u16 *)((s8 *)arg0 + 0x1B0) = 0;
        *(s16 *)((s8 *)arg0 + 0x1B2) = 0;
        *(s16 *)((s8 *)arg0 + 0x1B4) = 0;
        *(s32 *)((s8 *)arg0 + 0x100) = 0;
    }
    func_80046F70(arg0, D_8008BB4C);
}

