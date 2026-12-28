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

void func_8003E2C4(s32); /* matched callee */
extern M2C_UNK D_800D4AB0;

M2C_UNK *func_8003F9E4(void) {
    M2C_UNK *var_s0;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0xC;
    var_s0 = &D_800D4AB0;
loop_1:
    if (M2C_FIELD(var_s0, u16 *, 4) != 0) {
        temp_v0 = var_v1 - 1;
        var_v1 = temp_v0;
        var_s0 += 16;
        do { if (!(temp_v0 & 0xFFFF)) {
            return NULL;
        } } while (0);
        do { goto loop_1; } while (0);
    }
    func_8003E2C4((s32) var_s0);
    return var_s0;
}

