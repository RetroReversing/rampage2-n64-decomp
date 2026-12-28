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

M2C_UNK func_80009448(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800DDFB8;
extern s16 D_800DE2E8;
extern s16 D_80158B10;

void func_80008DA8(void) {
    M2C_UNK *var_s0;
    s16 temp_v0;
    s16 var_s1;

    var_s0 = &D_800DDFB8;
    var_s1 = 6;
    do {
        func_80009448(var_s0);
        temp_v0 = var_s1 - 1;
        var_s1 = temp_v0;
        var_s0 += 30;
    } while (temp_v0 & 0xFFFF);
    D_80158B10 = var_s1;
    D_800DE2E8 = var_s1;
}

