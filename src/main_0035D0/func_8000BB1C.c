#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void *func_80023E44();
void *func_800306EC();
extern struct { void *ptr; } D_801731C0;
extern void *D_801731DC;

void func_8000BB1C(u16 *arg0, s32 arg1, void **arg2) {
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;

    temp_s4 = D_801731C0.ptr;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x600;
    temp_v0_2 = func_80023E44();
    *arg2 = temp_v0_2;
    M2C_FIELD(temp_v0_2, u16 *, 0x22) |= *arg0++;
    M2C_FIELD(temp_v0_2, u16 *, 0x14) = *arg0++;
    M2C_FIELD(temp_v0_2, s16 *, 0x18) = M2C_FIELD(temp_v0_2, u16 *, 0x1C) + (arg0[0] - M2C_FIELD(temp_v0_2, u16 *, 0x30));
    M2C_FIELD(temp_v0_2, u16 *, 0x80) = arg0[1];
    M2C_FIELD(temp_v0_2, s16 *, 0x70) = 0x540;
    D_801731C0.ptr = temp_s4;
}

