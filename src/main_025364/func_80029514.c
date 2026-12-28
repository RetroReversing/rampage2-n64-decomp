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

M2C_UNK func_80024764(s32);                         /* extern */
M2C_UNK func_8002959C(M2C_UNK *);                   /* extern */
extern M2C_UNK D_801550F8;
extern u16 D_8015923C;

void func_80029514(void) {
    M2C_UNK *var_s0;
    s32 temp_a0;
    s32 temp_a0_2;
    u16 var_s1;
    u16 var_v0;

    var_s1 = D_8015923C;
    if (var_s1 != 0) {
        var_s0 = &D_801550F8;
        loop_1: { do {
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0x40);
            if (temp_a0 != 0) {
                func_80024764(temp_a0);
            }
            temp_a0_2 = M2C_FIELD(var_s0, s32 *, 0);
            var_v0 = var_s1;
            var_v0 -= 1;
            if (temp_a0_2 != 0) {
                func_80024764(temp_a0_2);
                func_8002959C(var_s0);
                var_v0 = var_s1 - 1;
            }
            var_s1 = var_v0;
            var_s0 += 22;
        } while (0); } if (var_v0 & 0xFFFF) goto loop_1;
    }
    D_8015923C = 0;
}

