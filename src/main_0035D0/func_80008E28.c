#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8002EB34(void *);
void *func_80001564(s32, s32, s32, s32, s32);
void *func_80023E44(void);
void *func_800306EC(void);
extern void *D_801731DC;

void func_80008E28(void *arg0, s32 arg1) {
    s32 temp_s0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_80001564(0, 0, 0, 0, 0xFFFFFF);
    *(s32 *)((s8 *)temp_v0 + 0x40) = -0x3E7;
    temp_s0 = arg1 - 1;
    *(s16 *)((s8 *)temp_v0 + 0x80) = temp_s0;
    *(u16 *)((s8 *)temp_v0 + 0x22) = (*(u16 *)((s8 *)temp_v0 + 0x22) & 0xFFDF) | 0x400;
    *(u16 *)((s8 *)temp_v0 + 0x6C) |= 0x2000;
    *(void **)((s8 *)arg0 + 0x70) = temp_v0;
    func_8002EB34(temp_v0);
    temp_v0_2 = func_800306EC();
    *(s32 *)temp_v0_2 = 0x4F000986;
    *(s32 *)((s8 *)temp_v0_2 + 0x20) = temp_s0;
    D_801731DC = temp_v0_2;
    temp_v0 = func_80023E44();
    *(u16 *)((s8 *)temp_v0 + 0x22) |= 0x400;
    *(void **)((s8 *)arg0 + 0x74) = temp_v0;
    func_8002EB34(temp_v0);
}

