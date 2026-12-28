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

M2C_UNK func_80024764(s32);                         /* extern */
extern struct { void * value; } D_801731C0;

void func_8004371C(void) {
    s32 temp_a0;
    u16 temp_v0;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x90);
    temp_s1 = D_801731C0.value;
    { if (M2C_FIELD(temp_s0, s16 *, 0x5A) == M2C_FIELD(temp_s0, s16 *, 0x170)) {
        temp_v0 = M2C_FIELD(temp_s0, u16 *, 0x1B0);
        if (((temp_v0 == 0) | (temp_v0 == 3)) != 0) {
            M2C_FIELD(temp_s0, s16 *, 0x5A) = 0;
        } else {
            M2C_FIELD(temp_s0, s16 *, 0x5A) = 6;
        }
        temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x16C);
        M2C_FIELD(temp_s0, s16 *, 0xE0) = 0;
        M2C_FIELD(temp_s0, s16 *, 0xE2) = 0;
        M2C_FIELD(temp_s0, s16 *, 0x126) = 0;
        M2C_FIELD(temp_s0, s16 *, 0x12A) = 0;
        M2C_FIELD(temp_s0, s16 *, 0x1CA) = 0;
        M2C_FIELD(temp_s0, s16 *, 0x1C8) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x180) = 0;
        if (temp_a0 != 0) {
            func_80024764(temp_a0);
            M2C_FIELD(temp_s0, s32 *, 0x16C) = 0;
        }
    } }
    D_801731C0.value = temp_s1;
}

