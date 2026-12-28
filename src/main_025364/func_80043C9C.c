#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0[];

void func_80043C9C(void) {
    u8 *temp_a1;
    s32 temp_a0;

    temp_a1 = *(u8 **)((u8 *)D_801731C0[0] + 0x90);
    if (*(u16 *)(temp_a1 + 0x5A) != 0x20) {
        *(u16 *)(temp_a1 + 0x5A) = 2;
    }
    if (*(u16 *)(temp_a1 + 0xC8) & 4) {
        temp_a0 = *(s32 *)((u8 *)D_801731C0[0] + 0x10);
        if (((temp_a0 >= (s32) 0xFFFD4000) | (temp_a0 <= 0x30000)) && (*(u16 *)(temp_a1 + 0x1AA) < 2)) {
            *(u16 *)(temp_a1 + 0x1AA) = 2;
            if (temp_a0 >= 0) {
                *(s32 *)((u8 *)D_801731C0[0] + 0x10) = 0;
            }
            *(s32 *)((u8 *)D_801731C0[0] + 0x44) = *(s32 *)((u8 *)D_801731C0[0] + 0x48) = **(s32 **)((u8 *)D_801731C0[0] + 0x5C);
        }
    }
}

