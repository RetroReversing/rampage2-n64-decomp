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

extern void *D_80173EF0;

void func_8005F648(s32 arg0) {
    void *temp_v0;
    void *temp_v1;

    if (arg0 == 0) {
        temp_v1 = D_80173EF0;
        D_80173EF0 = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1, s32 *, 4) = 0x0F0A7008;
    }
    temp_v0 = D_80173EF0;
    D_80173EF0 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_v0, s32 *, 4) = arg0;
}

