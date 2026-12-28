#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_800306EC();
void *func_80023E44(u16);
extern void *D_801731DC;

void func_8000610C(void *arg0) {
    u32 temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    *(s32 *)((s8 *)temp_v0 + 0) = *(s32 *)((s8 *)arg0 + 0);
    *(s32 *)((s8 *)temp_v0 + 0x10) = *(s16 *)((s8 *)arg0 + 8) << 16;
    *(s32 *)((s8 *)temp_v0 + 0x14) = *(s16 *)((s8 *)arg0 + 0xA) << 16;
    temp_a0 = *(u16 *)((s8 *)arg0 + 0xC);
    *(u16 *)((s8 *)temp_v0 + 6) |= 0x20;
    *(u32 *)((s8 *)temp_v0 + 0x20) = temp_a0;
    temp_v0_2 = func_80023E44(temp_a0);
    *(u16 *)((s8 *)temp_v0_2 + 0x22) |= *(s32 *)((s8 *)arg0 + 4);
}

