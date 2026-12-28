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

extern s32 D_800C678C;
extern u32 D_800C6790;

void *func_8005DB64(u32 arg0) {
    u32 temp_v1;
    u32 var_a1;
    u32 var_v1;

    var_a1 = D_800C6790;
    if (var_a1 == D_800C678C) {
        var_v1 = 0;
        D_800C6790 = arg0;
        M2C_FIELD(arg0, u32 *, 4) = var_a1;
    } else {
        var_v1 = 0;
        if (arg0 < var_a1) {
            M2C_FIELD(arg0, u32 *, 4) = var_a1;
            D_800C6790 = arg0;
        } else {
            u32 __rise;
            for (;;) {
                temp_v1 = M2C_FIELD(var_a1, u32 *, 4);
                if (temp_v1 >= arg0) {
                    break;
                }
                var_a1 = temp_v1;
            }
            __rise = (u32) M2C_FIELD(var_a1, u32 *, 4);
            var_v1 = var_a1;
            M2C_FIELD(arg0, u32 *, 4) = __rise;
            M2C_FIELD(var_v1, u32 *, 4) = arg0;
        }
    }
    return (void *) var_v1;
}

