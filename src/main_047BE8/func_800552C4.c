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

extern s16 D_800D4E66;
extern void *D_80120120;
extern s16 D_801203E2;

void func_800552C4(void) {
    void **__base_D_80120120;
    void *var_v1;

    __base_D_80120120 = &D_80120120;
    var_v1 = (*__base_D_80120120);
    if (var_v1 != __base_D_80120120) {
        do {
            if ((u32) (M2C_FIELD(var_v1, u16 *, 0x70) - 0x400) < 0x100U) {
                M2C_FIELD(var_v1, s32 *, 0x78) = 0x808080;
                M2C_FIELD(var_v1, u16 *, 0x22) = (u16) (M2C_FIELD(var_v1, u16 *, 0x22) | 0x500);
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0);
        } while (var_v1 != __base_D_80120120);
    }
    D_801203E2 = 1;
    D_800D4E66 = 8;
}

