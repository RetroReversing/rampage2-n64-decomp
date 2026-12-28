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

M2C_UNK func_8000EA0C(s16, void *);                 /* extern */

void func_8000E988(void *arg0) {
    s32 temp_v0_2;
    s32 var_s1;
    u16 temp_v0;
    u16 var_a1;
    u32 temp_v1;
    void *var_s0;

    do { var_a1 = M2C_FIELD(arg0, u16 *, 0xC); } while (0);
    var_s1 = M2C_FIELD(arg0, u16 *, 0) - 1;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x30) - 1;
    temp_v1 = temp_v0 & 3;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_v0;
    var_s0 = arg0 + 0xEC;
    if (temp_v1 < 2U) {
        if (temp_v1 == 0) {
            var_a1 = (u16) -(s32) var_a1;
        }
        do {
            func_8000EA0C((s16) var_a1, var_s0);
            temp_v0_2 = var_s1 - 1;
            var_s1 = temp_v0_2;
            { s32 old, add, sum; do { do { do { do { old = var_s0; } while (0); } while (0); } while (0); } while (0);add = 0x54;sum = old + add;do { do { var_s0 = sum; } while (0); } while (0); }
        } while (temp_v0_2 & 0xFFFF);
    }
}

