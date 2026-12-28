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

void *func_800306EC(s32);                           /* extern */
extern M2C_UNK D_8018EFCC;

void *func_800251A0(s32 arg0, u16 *arg1) {
    s16 temp_s0;
    s32 temp_a0;
    void *temp_v0;

    temp_a0 = (u32) (arg0 & 0xFFFF) < 8U;
    if (temp_a0 != 0) {
        goto repair_exit;
    }
    return NULL;
repair_exit:
    temp_s0 = ((*(&D_8018EFCC + *arg1) - 2) * 0x78) + 0x96;
        temp_v0 = func_800306EC(temp_a0);
        M2C_FIELD(temp_v0, s16 *, 0x14) = 0x1D;
        M2C_FIELD(temp_v0, s16 *, 0x10) = temp_s0;
        M2C_FIELD(temp_v0, s32 *, 0x20) = 0x500;
        M2C_FIELD(temp_v0, u16 *, 6) = (u16) (M2C_FIELD(temp_v0, u16 *, 6) | 0x20);
        return temp_v0;
}

