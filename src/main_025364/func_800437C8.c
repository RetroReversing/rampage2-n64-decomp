#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80027338(void);
extern void *D_801731C0;
extern s32 D_8018CF84;

void func_800437C8(void) {
    s32 temp_v0_2;
    u16 temp_v0;
    void *temp_s0;

    temp_s0 = *(void **)((u8 *)D_801731C0 + 0x90);
    if ((D_8018CF84 != 0) && (((func_80027338() != 4) | (temp_s0 == NULL)) == 0) && (*(s32 *)((u8 *)temp_s0 + 8) <= 0x40000) && (*(u16 *)((u8 *)temp_s0 + 0x184) == 0)) {
        temp_v0 = *(u16 *)((u8 *)temp_s0 + 0x5A);
        *(s16 *)((u8 *)temp_s0 + 8) = 0;
        switch (temp_v0) {
        case 0x1C:
        case 0x39:
            *(u16 *)((u8 *)temp_s0 + 0x5A) = 0x5BU;
            goto block_13;
        case 0xA:
        case 0x24:
        case 0x2F:
            *(u16 *)((u8 *)temp_s0 + 0x5A) = 0x59U;
            goto block_13;
        case 0xB:
        case 0x22:
            *(u16 *)((u8 *)temp_s0 + 0x5A) = 0x5AU;
            goto block_13;
        case 0x28:
            *(u16 *)((u8 *)temp_s0 + 0x5A) = 0x5CU;
            goto block_13;
        case 0x3A:
            *(u16 *)((u8 *)temp_s0 + 0x5A) = 0x5EU;
            goto block_13;
        case 0x1E:
        case 0x29:
            *(u16 *)((u8 *)temp_s0 + 0x5A) = 0x5DU;
            goto block_13;
        default:
            *(u16 *)((u8 *)temp_s0 + 0x5A) = 0x59U;
            return;
        }
        block_13:
        temp_v0_2 = **(s32 **)((u8 *)D_801731C0 + 0x5C);
        if (temp_v0_2 != 0) {
            *(s32 *)((u8 *)D_801731C0 + 0x44) = temp_v0_2;
            *(s32 *)((u8 *)D_801731C0 + 0x48) = temp_v0_2;
        }
        *(s16 *)((u8 *)temp_s0 + 0xDC) = 0;
        *(u16 *)((u8 *)temp_s0 + 0x184) = 1U;
    }
}

