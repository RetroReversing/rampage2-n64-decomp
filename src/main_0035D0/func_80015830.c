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

extern s32 D_800DE30C;

s32 func_80015830(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v1;
    s32 var_v0;
    u16 temp_a3;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_v1 == -1) {
        if ((u32) (M2C_FIELD(arg0, u16 *, 0x70) - 0x500) < 0x280U) {
            *arg1 = D_800DE30C;
            return 1;
        }
        goto repair_exit;
    }
    *arg1 = temp_v1;
    temp_a3 = M2C_FIELD(arg0, u16 *, 0x70);
    if (((temp_a3 & 0xFF00) == 0x400) || ((((temp_a3 & 0xFFF0) == 0x7D0) | ((temp_a3 & 0xFFF0) == 0x7B0)) != 0) || (var_v0 = 1, ((temp_a3 & 0xFFF0) == 0x7E0))) {
        if (*arg2 != 0xFF) {
            *arg2 = (s32) M2C_FIELD(arg0, u8 *, 0x7B);
            *arg1 = 0x7F7F7F;
        }
        return 1;
    }
    return var_v0;
repair_exit:
    *arg1 = 0x7F7F7F;
        var_v0 = 0;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_v0;
}

