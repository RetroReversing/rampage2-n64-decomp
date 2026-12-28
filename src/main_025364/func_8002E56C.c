#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

extern u16 D_800D46A8;
extern void *D_801731C0;
extern u16 D_80173294;

void func_8002E56C(s16 *arg0, s16 *arg1, void *arg2) {
    s16 temp_a0;
    s16 temp_v1;
    s16 var_a2;
    s16 var_a3;
    s16 var_v0;
    
    short temp_t0;

    temp_v1 = M2C_FIELD(arg2, s16 *, 0x26);
    temp_a0 = M2C_FIELD(D_801731C0, s16 *, 0x14);
    temp_t0 = (s32) (D_80173294 << 0x10) >> 0x11;
    var_a3 = temp_v1;
    var_a2 = temp_a0;
    if ((temp_v1 - temp_a0) >= 0)
    {
        var_v0 = var_a3 - var_a2;
    }
    else
    {
        var_v0 = var_a2 - var_a3;
    }
    if (var_v0 >= (s16) temp_t0)
    {
        if (((*(s16 *)&D_800D46A8) - var_a2) < 0)
        {
            var_v0 = var_a2 - (*(s16 *)&D_800D46A8);
        }
        else
        {
          var_v0 = (*(s16 *)&D_800D46A8) - var_a2;
        }
        if ((s16) temp_t0 <= var_v0)
        {
            var_a3 += D_80173294;
        }
        else
        {
            var_a2 += D_80173294;
        }
    }
    *arg0 = var_a3;
    *arg1 = var_a2;
}

