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

s32 func_8004D758(u16 *, void *); /* matched callee */
s32 func_8004D4EC();                                /* extern */

s32 func_8004D77C(u16 *arg0, void *arg1) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u16 *, 4);
    if (temp_v0 != 0) {
        if (temp_v0 < 3U) {
            return func_8004D758(arg0, arg1) & 0xFFFF;
        }
        if (M2C_FIELD(arg1, u16 *, 0x4E) != 0) {
            M2C_FIELD(arg1, s16 *, 8) = 0x32;
            M2C_FIELD(arg1, s16 *, 0x20) = 0;
            M2C_FIELD(arg1, u16 *, 4) = 0U;
        }
        return 0;
    }
    return func_8004D4EC() & 0xFFFF;
}

