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

extern s32 D_801731B4;
extern void *D_801731C0;

void func_8003A0D4(void *arg0) {
    s32 var_v1;
    u16 temp_v1;

    D_801731B4 = 0x2C;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xCC);
    M2C_FIELD(arg0, s16 *, 0x5A) = 0x2C;
    switch (temp_v1) {
    case 4:
    case 5:
    case 6:
        var_v1 = 0xFFF70000;
        break;
    case 1:
    case 2:
    case 8:
        var_v1 = 0xFFFB0000;
        break;
    default:
        var_v1 = 0xFFF90000;
        break;
    }
    M2C_FIELD(D_801731C0, s32 *, 0x10) = var_v1;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
}

