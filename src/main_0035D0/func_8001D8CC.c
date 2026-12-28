#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_801203A0;
extern s32 D_801731A8;
extern s32 D_801731AC;
extern s32 D_801731B0[];
extern s32 D_801731B4;
extern void *D_801731C0;

s32 func_8001D8CC(void *arg0, void *arg1) {
    s16 temp_a1;
    s16 temp_v1_3;
    s32 temp_a2;
    u16 temp_v1;
    s32 diff;

    temp_a2 = *(s32 *)((u8 *)D_801731C0 + 0x18);
    D_801731B0[0] = temp_a2;
    temp_v1 = *(u16 *)((u8 *)arg0 + 0x5A);
    D_801731B4 = (s32)temp_v1;
    if (temp_v1 == 0x2C) {
        D_801731B0[0] = temp_a2 + 8;
    }
    diff = D_801731B0[0] - D_801203A0;
    D_801731B0[0] = diff;
    if ((u32)(diff + 0xFFB00000) > 0xB80000U) {
        return 0;
    }
    temp_v1_3 = *(s16 *)((u8 *)D_801731C0 + 0x18);
    D_801731B0[0] = (s32)temp_v1_3;
    if (D_801731AC < *(s16 *)((u8 *)arg1 + 4) + 0x10) {
        return 0;
    }
    if (*(s16 *)((u8 *)arg1 + 0xE) - 0x10 < D_801731AC) {
        return 0;
    }
    if (D_801731A8 != 0) {
        return 0;
    }
    temp_a1 = *(s16 *)((u8 *)arg1 + 0x74);
    if (temp_v1_3 < temp_a1 || temp_a1 + 0x10 < temp_v1_3) {
        return 0;
    }
    return 1;
}

