#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern struct { void * value; } D_801731C0;
void func_8000FF38(void *arg0, void *arg1);
s32 func_800306EC(void);
void *func_80023E44(u16, s32 **, s32);              /* extern */
extern M2C_UNK D_80084FE0;
extern s32 D_801731DC;

void func_8000FAF0(void) {
    s32 **temp_a1;
    s32 temp_v0;
    s16 var_v1;
    u16 temp_a0;
    u16 temp_v1;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0_2;

    temp_s0 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x90);
    temp_s2 = D_801731C0.value;
    if (M2C_FIELD(temp_s0, u16 *, 8) == 0x300 && M2C_FIELD(temp_s0, u16 *, 0x80) != 0) {
        temp_v0 = D_801731DC = func_800306EC();
        temp_v1 = M2C_FIELD(temp_s0, u16 *, 2);
        if (temp_v1 == 2) {
            var_v1 = 0x28;
        } else {
            if (temp_v1 != 3) {
                D_801731C0.value = temp_s2;
                return;
            }
            var_v1 = 0x3C;
        }
        M2C_FIELD(temp_v0, s16 *, 0x10) = (s16) (var_v1 + M2C_FIELD(temp_s0, u16 *, 4));
        M2C_FIELD(temp_v0, u16 *, 0x14) = (u16) M2C_FIELD(temp_s0, u16 *, 6);
        temp_a0 = M2C_FIELD(temp_s0, u16 *, 0x80);
        temp_a1 = (s32 **)&D_80084FE0;
        if ((temp_a0 != 0) & (temp_a0 < 4U)) {
            temp_a1 += temp_a0;
            M2C_FIELD(temp_v0, s32 **, 0x28) = (s32 *) *temp_a1;
            M2C_FIELD(temp_v0, s32 *, 0) = (s32) **temp_a1;
            M2C_FIELD(temp_v0, s32 *, 0x20) = 0x38F;
            temp_v0_2 = D_801731C0.value = func_80023E44(temp_a0, temp_a1, temp_v0);
            M2C_FIELD(temp_s0, M2C_UNK **, 0x7C) = temp_v0_2;
            func_8000FF38(D_801731C0.value, temp_s0);
        }
    }
    D_801731C0.value = temp_s2;
}

