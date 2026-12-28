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

M2C_UNK func_80061500(s32 *, s32, s32, s32);        /* extern */

void func_80061230(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[5];
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;

    temp_a3 = arg3 & 0xFF;
    temp_a2 = arg2 & 0xFF;
    temp_a1 = arg1 & 0xFF;
    sp10[0] = arg0 & 0xFF;
    sp10[1] = 0;
    sp10[2] = temp_a3;
    sp10[4] = temp_a2;
    sp10[3] = temp_a1;
    func_80061500(sp10, temp_a1, temp_a2, temp_a3);
}

