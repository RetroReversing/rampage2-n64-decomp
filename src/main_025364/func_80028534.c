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

M2C_UNK func_80028B7C(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern void *D_80120120;

void func_80028534(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void **__base_D_80120120;
    u16 temp_a0;
    u16 temp_v0;
    u32 temp_a0_2;
    void *var_a0;
    void *var_t0;

    if (*arg0 != 0) {
        __base_D_80120120 = &D_80120120;
        var_t0 = (*__base_D_80120120);
        var_a0 = NULL;
        if (var_t0 != __base_D_80120120) {
            do {
                if (M2C_FIELD(var_t0, u16 *, 0x70) == *arg0) {
                    temp_a0 = M2C_FIELD(var_t0, u16 *, 0x18) + arg2;
                    M2C_FIELD(var_t0, s32 *, 0x28) = (s32) (M2C_FIELD(var_t0, u16 *, 0x2A) | (temp_a0 << 0x10));
                    M2C_FIELD(var_t0, u16 *, 0x18) = temp_a0;
                    temp_a0_2 = M2C_FIELD(var_t0, u32 *, 0x78);
                    temp_v0 = M2C_FIELD(var_t0, u16 *, 0x14) + arg1;
                    M2C_FIELD(var_t0, u16 *, 0x14) = temp_v0;
                    M2C_FIELD(var_t0, s32 *, 0x28) = (s32) ((M2C_FIELD(var_t0, s32 *, 0x28) & 0xFFFF0000) | (temp_v0 & 0xFFFF));
                    if (temp_a0_2 <= 0x80807FU) {
                        M2C_FIELD(var_t0, u32 *, 0x78) = (u32) (temp_a0_2 + 0x40404);
                    } else if (temp_a0_2 > 0x808080U) {
                        M2C_FIELD(var_t0, u32 *, 0x78) = 0x808080U;
                    }
                    var_a0 = var_t0;
                }
                var_t0 = M2C_FIELD(var_t0, M2C_UNK **, 0);
            } while (var_t0 != __base_D_80120120);
        }
        if ((var_a0 != NULL) && (M2C_FIELD(var_a0, s16 *, 0x14) == arg3) && (M2C_FIELD(var_a0, s16 *, 0x18) == arg4)) {
            func_80028B7C(*arg0, 0x808080, 1);
            func_8004C79C(0xE);
            *arg0 = 0;
        }
    }
}

