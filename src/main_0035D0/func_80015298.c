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

M2C_UNK func_80046B74();                            /* extern */

void func_80015298(void *arg0) {
    s16 var_v0;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1B0);
    if (temp_v1 != 0) {
        if (temp_v1 != 3) {
            func_80046B74();
            var_v0 = 0x12;
        } else {
            var_v0 = 0x3A;
        }
    } else {
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s16 *, 0x18) < 0xE1) {
            func_80046B74();
            var_v0 = 0xF;
        } else {
            var_v0 = 0x3A;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x5A) = var_v0;
}

