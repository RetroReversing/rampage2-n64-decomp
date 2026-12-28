#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct { void *value; } PtrBox;
extern PtrBox D_801731C0;
extern s32 D_801731EC;
extern s32 D_80173294;
void func_80036CD0(s32 arg0);
s32 func_800379E8(void);
u16 func_80050368(s32 *arg0, s32 arg1, u16 arg2);

void func_80019494(int added, void *arg1) {
    s32 temp_v1;
    s32 var_a1;
    u16 temp_v0_2;
    u16 var_a2;

    D_801731EC = 0;
    temp_v1 = *(s32 *)((s8 *)D_801731C0.value + 0x84);
    var_a1 = *(s32 *)((s8 *)D_801731C0.value + 0xC);
    if (temp_v1 != 0) {
        var_a1 += temp_v1;
        if (var_a1 <= 0) {
            if (var_a1 < -0x28000) {
                var_a1 = -0x28000;
            }
        } else if (var_a1 > 0x28000) {
            var_a1 = 0x28000;
        }
        *(s32 *)((s8 *)D_801731C0.value + 0xC) = var_a1;
    }
    *(s32 *)((s8 *)D_801731C0.value + 0x14) = (s32)((var_a1 + *(s32 *)((s8 *)D_801731C0.value + 0x14)) & D_80173294);
    if (*(u16 *)((s8 *)D_801731C0.value + 0x6C) & 0x80) {
        var_a2 = 1;
        if (*(u16 *)((s8 *)D_801731C0.value + 0x22) & 0x10) {
            var_a2 = 2;
        }
        if ((func_80050368(*(s32 **)arg1, 0x64, var_a2) & 0xFFFF) == 1) {
            func_80036CD0((s32)arg1);
        }
    } else {
        temp_v0_2 = *(u16 *)((s8 *)arg1 + 0x38);
        if (temp_v0_2 == 0) {
            if ((func_800379E8() & 0xFFFF) == 1) {
                *(u16 *)((s8 *)D_801731C0.value + 0x22) ^= 0x10;
                *(s32 *)((s8 *)D_801731C0.value + 0xC) = -*(s32 *)((s8 *)D_801731C0.value + 0xC);
                *(s32 *)((s8 *)D_801731C0.value + 0x84) = -*(s32 *)((s8 *)D_801731C0.value + 0x84);
                *(u16 *)((s8 *)arg1 + 0x38) = 0xB4U;
                return;
            }
        } else {
            *(u16 *)((s8 *)arg1 + 0x38) = (u16)(temp_v0_2 - 1);
        }
        if (D_801731EC != 0) {
            *(s32 *)((s8 *)D_801731C0.value + 0xC) = 0;
            *(s32 *)((s8 *)D_801731C0.value + 0x10) = 0;
            *(s32 *)((s8 *)D_801731C0.value + 0x88) = 0;
            *(s16 *)((s8 *)arg1 + 8) = 5;
        }
    }
}

