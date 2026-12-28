#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_80086F1E[];
extern s32 D_801731C0[];
extern void *D_801731DC;
s32 func_80023E44(s32, u16);
void *func_800306EC();
void func_800314AC();

void func_800313AC(void *arg0) {
    s32 temp_s2;
    s32 temp_a0;
    s32 temp_a1;
    void *temp_v0;

    temp_s2 = D_801731C0[0];
    func_800314AC();
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    temp_a1 = *(u16 *)(D_80086F1E + (((*(u16 *)arg0 * 3) + *(s32 *)((s8 *)arg0 + 0x48)) * 2));
    temp_a0 = 0x3D;
    *(s16 *)((s8 *)temp_v0 + 0x14) = temp_a0;
    *(u16 *)((s8 *)temp_v0 + 6) |= 0x20;
    *(s32 *)((s8 *)temp_v0 + 0x20) = 0x7000;
    *(u16 *)((s8 *)temp_v0 + 0x10) = temp_a1;
    *(s32 *)((s8 *)arg0 + *(s32 *)((s8 *)arg0 + 0x48) * 4 + 0x1E8) = func_80023E44(temp_a0, temp_a1);
    D_801731C0[0] = temp_s2;
}
