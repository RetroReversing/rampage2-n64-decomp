#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80026200 (matched), with its names changed by decompdecomp */
/* Draft from identical target func_80026188, retargeted and judged independently. */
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

void func_8002EB34(void *); /* matched callee */
extern void *D_80120120;

void func_80026188(u16 *arg0, s32 arg1) {
    void **__base_D_80120120;
    void *var_s0;

    __base_D_80120120 = &D_80120120;
    var_s0 = (*__base_D_80120120);
    if (var_s0 != __base_D_80120120) {
        do {
            if (M2C_FIELD(var_s0, u16 *, 0x70) == (arg1 + *arg0)) {
                func_8002EB34(var_s0);
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
        } while (var_s0 != __base_D_80120120);
    }
}

