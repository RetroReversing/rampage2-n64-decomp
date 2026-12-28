#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void *func_80023E44(s32, u16, s32, u16);
void *func_800306EC(void);
extern M2C_UNK D_8009D1E8;
extern struct { void * value; } D_801731C0;
extern void *D_801731DC;

s32 func_800137F4(s16 arg0, void *arg1) {
    s32 temp_a0;
    u16 temp_a1;
    u16 temp_a3;
    s32 temp_a2;
    void *temp_s2;
    void *temp_v0;
    void *ptr;
    void *temp_v0_3;

    temp_s2 = D_801731C0.value;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
        M2C_FIELD(temp_v0, u16 *, 4) = (u16) (M2C_FIELD(temp_v0, u16 *, 4) | 0x10);
    }
    M2C_FIELD(temp_v0, s32 *, 0) = 0x4F0000DA;
    ptr = M2C_FIELD(D_801731C0.value, void **, 0x34);
    temp_a1 = M2C_FIELD(ptr, u16 *, 0xA);
    temp_a0 = M2C_FIELD(ptr, u16 *, 0x10) - temp_a1;
    temp_a3 = M2C_FIELD(ptr, u16 *, 8);
    temp_a2 = M2C_FIELD(ptr, u16 *, 0x12) - temp_a3;
    M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (M2C_FIELD(D_801731C0.value, u16 *, 0x14) + temp_a0);
    M2C_FIELD(temp_v0, s16 *, 0x14) = (s16) (M2C_FIELD(D_801731C0.value, u16 *, 0x18) + temp_a2);
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x722;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_8009D1E8;
    temp_v0_3 = func_80023E44(temp_a0, temp_a1, temp_a2, temp_a3);
    D_801731C0.value = temp_v0_3;
    if (temp_v0_3 == NULL) {
        D_801731C0.value = temp_s2;
        return 1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v0_3;
    M2C_FIELD(arg1, s16 *, 8) = arg0;
    M2C_FIELD(arg1, s16 *, 0xA) = 1;
    M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x94) = arg1;
    D_801731C0.value = temp_s2;
    return 0;
}

