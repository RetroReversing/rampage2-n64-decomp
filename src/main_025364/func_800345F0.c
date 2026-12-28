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

M2C_UNK func_800333AC(M2C_UNK, s16, s16, M2C_UNK, s32, s32); /* extern */
s32 func_800379E8();                                /* extern */
extern void *D_801731C0;

void func_800345F0(void) {
    s16 temp_v0;
    s16 var_a2;

    if (!(func_800379E8() & 0xFFFF)) {
        temp_v0 = M2C_FIELD(D_801731C0, s16 *, 0x18);
        var_a2 = temp_v0;
        if (temp_v0 >= 0xE1) {
            var_a2 -= 0x10;
        }
        func_800333AC(7, M2C_FIELD(D_801731C0, s16 *, 0x14), var_a2, 0x1004, M2C_FIELD(D_801731C0, s32 *, 0xC), 0);
    }
}

