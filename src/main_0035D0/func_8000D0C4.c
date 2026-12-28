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

s32 func_8000E93C(s32, s32); /* matched callee */
M2C_UNK func_8000D8CC(s32, M2C_UNK, s32, s32);      /* extern */
s32 func_8000F110(void *);                          /* extern */
M2C_UNK func_8000F5D8(s32, s32);                    /* extern */
M2C_UNK func_800103D8(M2C_UNK, s32);                /* extern */

void func_8000D0C4(s32 arg0, s32 arg1, void *arg2) {
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    u16 temp_v1;

    var_s1 = 0;
    var_s0 = func_8000F110(arg2);
loop_1:
    var_a0 = var_s0 & 0xFFFF;
    for (;;) {
        var_s1 += 1;
        if ((u16) M2C_FIELD(func_8000E93C(var_a0, arg1), u16 *, 6) < 5U) {
            break;
        }
        temp_v1 = M2C_FIELD(arg2, u16 *, 2);
        var_s0 += 1;
        if ((u32) (var_s1 & 0xFFFF) >= temp_v1) {
            func_8000F5D8(arg0, arg1);
            return;
        }
        if (temp_v1 < (u32) (var_s0 & 0xFFFF)) {
            var_s0 = 1;
            do { goto loop_1; } while (0);
        }
        var_a0 = var_s0 & 0xFFFF;
    }
    func_8000D8CC(var_s0 & 0xFFFF, 6, arg0, arg1);
    func_800103D8(5, arg0);
}

