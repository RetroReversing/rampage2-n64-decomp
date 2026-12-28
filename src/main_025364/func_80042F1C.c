#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern struct { void * value; } D_801731C0;
s32 func_800306EC(void);
void *func_80023E44(u16);
extern s32 D_800A10FC;
extern s32 D_801731DC;

void func_80042F1C(void) {
    s32 temp_v0;
    u16 temp_a0;
    void *temp_s1;
    void *temp_v1;

    temp_s1 = D_801731C0.value;
    temp_v1 = M2C_FIELD(D_801731C0.value, void **, 0x90);
    M2C_FIELD(D_801731C0.value, s32 *, 0xC) = 0;
    M2C_FIELD(D_801731C0.value, s32 *, 0x10) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x100) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x104) = 0;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(D_801731C0.value, u16 *, 0x80) + 1);
    M2C_FIELD(temp_v0, u16 *, 0x14) = (u16) M2C_FIELD(D_801731C0.value, u16 *, 0x18);
    temp_a0 = M2C_FIELD(D_801731C0.value, u16 *, 0x14);
    M2C_FIELD(temp_v0, s32 **, 0x28) = &D_800A10FC;
    M2C_FIELD(temp_v0, u16 *, 0x10) = temp_a0;
    D_801731C0.value = func_80023E44(temp_a0);
    M2C_FIELD(D_801731C0.value, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0.value, u16 *, 0x22) | (M2C_FIELD(temp_s1, u16 *, 0x22) & 0x10));
    D_801731C0.value = temp_s1;
}

