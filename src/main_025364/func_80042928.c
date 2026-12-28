#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0[];

void func_80042928(void) {
    s32 var_a2;
    u16 var_a0;
    u16 *temp_a1;
    

    temp_a1 = *(u16 **)((u8 *)D_801731C0[0] + 0x5C);
    var_a0 = temp_a1[0];
    temp_a1 += 1;
    var_a2 = 0xC000;
    if (*(u16 *)((u8 *)D_801731C0[0] + 0x22) & 0x10) {
        var_a0 = (u16)-(s32)var_a0;
        var_a2 = 0xFFFF4000;
    }
    *(s32 *)((u8 *)D_801731C0[0] + 0xC) = var_a2;
    *(s32 *)((u8 *)D_801731C0[0] + 0x88) = 0x1000;
    *(s32 *)((u8 *)D_801731C0[0] + 0x10) = 0xFFFE8000;
    *(u16 *)((u8 *)D_801731C0[0] + 0x14) = (u16)(*(u16 *)((u8 *)D_801731C0[0] + 0x14) + var_a0);
    var_a0 = temp_a1[0];
    *(u16 *)((u8 *)D_801731C0[0] + 0x18) = (u16)(*(u16 *)((u8 *)D_801731C0[0] + 0x18) - var_a0);
}

