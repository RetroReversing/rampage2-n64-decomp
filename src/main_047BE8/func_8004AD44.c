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

s16 func_80001414(s32, M2C_UNK);                    /* extern */
M2C_UNK func_8000D0C4(void *, void *, void *);      /* extern */
extern s32 D_8018CF84;

void func_8004AD44(void *arg0, s16 arg1, s16 arg2, void *arg3) {
    s16 temp_v0;
    s16 var_s2;

    if (D_8018CF84 != 0) {
        M2C_FIELD(arg0, u16 *, 0x188) = (u16) (M2C_FIELD(arg0, u16 *, 0x188) + arg1);
        return;
    }
    var_s2 = 0;
    M2C_FIELD(arg3, u16 *, 0x14) = 1U;
    do {
        if (M2C_FIELD(arg3, u16 *, 0x58) != 1) {
            M2C_FIELD(arg0, u16 *, 0x188) = (u16) (M2C_FIELD(arg0, u16 *, 0x188) + 1);
            if ((u16) M2C_FIELD(arg3, u16 *, 0x14) < 4U) {
                func_8000D0C4(arg0, arg3 + ((func_80001414(M2C_FIELD(arg3, u16 *, 0) - 2, 0) * 0x54) + 0x98), arg3);
            }
        }
        temp_v0 = var_s2 + 1;
        var_s2 = temp_v0;
    } while (((s32) M2C_FIELD(arg0, u16 *, 0x188) < arg1) & (temp_v0 < arg2));
}

