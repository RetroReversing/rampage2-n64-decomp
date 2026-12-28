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

extern s16 D_800D46CE;
extern u16 D_801203E4;
extern M2C_UNK D_80159428;

void func_80010808(void) {
    int truth;
    M2C_UNK *var_a1;
    s16 var_a2;
    u16 var_a3;
    u16 var_v0;
    void *temp_a0;

    var_a3 = D_801203E4;
    var_a2 = 0;
    if (var_a3 != 0) {
        var_a1 = &D_80159428;
        loop_0: {
            do {
                temp_a0 = *M2C_FIELD(var_a1, void ***, -0x28);
                if (((((((u16) M2C_FIELD(M2C_FIELD(var_a1, M2C_UNK **, 0), u16 *, 0x6C) >> 7) ^ 1) & 1) | (truth = (temp_a0 == NULL))) != 0) || ((M2C_FIELD(temp_a0, u16 *, 0x6C) & 0x80) == 0)) {
                    if ((u16) M2C_FIELD(var_a1, u16 *, -0x84) < 0x10U) {
                        var_a2 += 1;
                    }
                }
                var_v0 = var_a3 - 1;
                var_a3 = var_v0;
            } while (0);
            var_a1 += 353;
        } if (var_v0 & 0xFFFF) { goto loop_0; }
        D_800D46CE = var_a2;
    }
}

