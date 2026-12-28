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

M2C_UNK func_8003CB7C(M2C_UNK *);                   /* extern */
extern M2C_UNK D_801203E8;
extern M2C_UNK *D_8018CF9C;

void func_8003CB24(void) {
    M2C_UNK *__base_D_801203E8;
    s32 temp_v0;
    s32 var_s0;

    __base_D_801203E8 = &D_801203E8;
    D_8018CF9C = __base_D_801203E8;
    var_s0 = 0xA;
    loop_1: { do {
        func_8003CB7C(__base_D_801203E8);
        temp_v0 = var_s0 - 1;
        var_s0 = temp_v0;
    } while (0); } if (temp_v0 & 0xFFFF) goto loop_1;
}

