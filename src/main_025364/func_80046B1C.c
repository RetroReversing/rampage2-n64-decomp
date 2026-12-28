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

s32 func_800012DC();                                /* extern */
M2C_UNK func_8004C86C(M2C_UNK, s32);                /* extern */

void func_80046B1C(void) {
    s32 temp_v0;
    s32 temp;

    func_8004C86C(0xFA, (func_800012DC() & 3) | 0x2C);
    temp_v0 = func_800012DC() & 3;
    temp = temp_v0 & -(temp_v0 != 3);
    func_8004C86C(0x64, temp | 0x58);
}

