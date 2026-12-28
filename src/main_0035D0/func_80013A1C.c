#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_800306EC(void);
void *func_80023E44(s32, s32, void *, s32);
extern s32 D_8009D508;
extern s32 D_8009D548;
extern void *volatile D_801731C0;
extern void *D_801731DC;

s32 func_80013A1C(void *arg0, s16 arg1, void *arg2) {
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_a18;
    s32 var_t0;
    s32 x;
    void *cur;
    void *temp_a0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void **slot;

    temp_s1 = D_801731C0;
    D_801731DC = (void *) func_800306EC();
    cur = D_801731C0;
    temp_a0 = M2C_FIELD(cur, void **, 0x34);
    temp_a3 = M2C_FIELD(temp_a0, u16 *, 0x20) - M2C_FIELD(temp_a0, u16 *, 0xA);
    do {
        var_t0 = temp_a3;
    } while (0);
    temp_a1 = M2C_FIELD(temp_a0, u16 *, 0x22) - (x = M2C_FIELD(temp_a0, u16 *, 0x8));
    temp_v0 = D_801731DC;
    if (M2C_FIELD(cur, u16 *, 0x22) & 0x10) {
        var_t0 = -temp_a3;
        M2C_FIELD(temp_v0, u16 *, 4) |= 0x10;
    }
    M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (M2C_FIELD(D_801731C0, u16 *, 0x14) + var_t0);
    temp_a18 = M2C_FIELD(D_801731C0, u16 *, 0x18);
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x1005;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x724;
    M2C_FIELD(temp_v0, s16 *, 0x14) = (s16) (temp_a18 + temp_a1);
    if (M2C_FIELD(arg0, u16 *, 6) == 0x15) {
        M2C_FIELD(temp_v0, s32 **, 0x28) = &D_8009D548;
    } else {
        M2C_FIELD(temp_v0, s32 **, 0x28) = &D_8009D508;
    }
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) *M2C_FIELD(temp_v0, s32 **, 0x28);
    temp_v0_2 = func_80023E44(x, temp_a1, temp_v0, temp_a3);
    slot = (void **) &D_801731C0;
    *slot = temp_v0_2;
    if (temp_v0_2 == NULL) {
        *slot = temp_s1;
        return 1;
    }
    M2C_FIELD(arg2, void **, 0) = temp_v0_2;
    M2C_FIELD(arg2, s16 *, 8) = arg1;
    M2C_FIELD(arg2, s16 *, 0xA) = 1;
    M2C_FIELD(D_801731C0, void **, 0x94) = arg2;
    M2C_FIELD(D_801731C0, s32 *, 0xC) = (s32) ((s32) M2C_FIELD(temp_s1, s32 *, 0xC) >> 1);
    M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    *slot = temp_s1;
    return 0;
}

