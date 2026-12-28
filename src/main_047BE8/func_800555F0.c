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

extern void *D_80120120;
extern u16 D_80158CBE;

void func_800555F0(s32 arg0) {
    void **__base_D_80120120;
    s32 temp_v0 ;
    s32 var_v0 ;
    void *var_v1;

    __base_D_80120120 = &D_80120120;
    var_v1 = (*__base_D_80120120);
    temp_v0 = D_80158CBE; temp_v0 += 1;
    D_80158CBE = temp_v0;
    if (var_v1 != __base_D_80120120) {
        do {
            if (M2C_FIELD(var_v1, u16 *, 0x70) == arg0) {
                if ((temp_v0 & 0x3F) < 0x12) {
                    var_v0 = M2C_FIELD(var_v1, u16 *, 0x6C) | 0x80;
                } else {
                    var_v0 = M2C_FIELD(var_v1, u16 *, 0x6C) & 0xFF7F;
                }
                M2C_FIELD(var_v1, u16 *, 0x6C) = var_v0;
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0);
        } while (var_v1 != __base_D_80120120);
    }
}

