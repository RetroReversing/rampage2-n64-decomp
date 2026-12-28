#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80015304(s32, u16, s32, s16, s32);
s32 func_8004C86C(u16, u16);
extern s32 D_800850B0;
extern s32 D_800850BC;
extern u16 D_800D46A8;
extern struct { void * value; } D_801731C0;
extern u16 D_80173294;

void func_80012074(void) {
    s16 temp_a0;
    s16 var_a2;
    s16 var_s2;
    s16 var_s3;
    u16 a1;
    s32 var_s0;
    u8 *temp_s1;
    void *temp_s4;
    u8 *temp_v0;

    temp_s4 = D_801731C0.value;
    if (!(*(u16 *)((u8 *)D_801731C0.value + 0x6C) & 0x80)) {
        temp_s1 = *(u8 **)((u8 *)D_801731C0.value + 0x90);
        if (*(u16 *)(temp_s1 + 0x22) >= 5U) {
            *(u16 *)(temp_s1 + 0x22) = 0U;
        }
        temp_a0 = *(u16 *)((u8 *)D_801731C0.value + 0x14) - D_800D46A8;
        var_a2 = temp_a0;
        if ((temp_a0 < 1) & (temp_a0 < -0x1F3)) {
            var_a2 = D_80173294 + temp_a0;
        }
        if ((*(u16 *)((u8 *)D_801731C0.value + 0x22) & 0x10) ? (var_a2 >= 0xC9) : (var_a2 < 0xC8)) {
            var_s3 = -8;
            var_s0 = *((u16 *)((u8 *)&D_800850B0 + (*(u16 *)(temp_s1 + 0x22) * 2)));
            var_s2 = -0x10;
        } else {
            var_s3 = 0;
            var_s2 = -0x12;
            var_s0 = *((u16 *)((u8 *)&D_800850BC + (*(u16 *)(temp_s1 + 0x22) * 2)));
        }
        temp_v0 = *(u8 **)((u8 *)D_801731C0.value + 0x5C);
        a1 = *(u16 *)temp_v0;
        temp_v0 += 2;
        var_a2 = *(u16 *)temp_v0;
        temp_v0 += 2;
        if (temp_v0 != 0) {
            func_8004C86C(var_a2, a1);
        }
        if (var_s0 != 0) {
            func_80015304(0, var_s0, 9, var_s3, (s32) var_s2);
            *(u16 *)(temp_s1 + 0x22) = (u16) (*(u16 *)(temp_s1 + 0x22) + 1);
        }
    }
    D_801731C0.value = temp_s4;
}
