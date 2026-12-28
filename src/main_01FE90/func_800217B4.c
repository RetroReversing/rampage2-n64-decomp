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

void func_800217B4(u8 arg0, u8 arg1, void *arg2) {
    s16 var_a3;
    u16 var_v1;

    var_v1 = M2C_FIELD(arg2, u16 *, 0x18C);
    var_a3 = 0;
    if (arg0 & 1) {
        if (!(arg1 & 1)) {
            var_a3 = 1;
            var_v1 += 1;
            goto block_3;
        }
    } else {
block_3:
    }
    if ((arg0 & 2) != 0 && !(arg1 & 2)) {
        var_a3 |= 2;
        var_v1 += 1;
    } else {
    }
    if ((arg0 & 4) != 0 && !(arg1 & 4)) {
        var_a3 |= 4;
        var_v1 += 1;
    } else {
    }
    if ((arg0 & 8) != 0 && !(arg1 & 8)) {
        var_a3 |= 8;
        var_v1 += 1;
    } else {
    }
    M2C_FIELD(arg2, s16 *, 0xD0) = var_a3;
    M2C_FIELD(arg2, u16 *, 0x18C) = var_v1;
    if ((arg0 & 4) != 0) {
        if (M2C_FIELD(arg2, u16 *, 0x1AA) == 0) {
            M2C_FIELD(arg2, u16 *, 0x1AA) = 1U;
        }
    } else {
        M2C_FIELD(arg2, u16 *, 0x1AA) = 0U;
    }
}

