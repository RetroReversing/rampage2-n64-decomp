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

void func_80010B88(s32, u32); /* matched callee */
M2C_UNK func_80010BBC(M2C_UNK, u32);                /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern s16 D_8016983A;

void func_8000CD10(u32 arg0, void *arg1) {
    u16 temp_v1;
    u16 var_s1;

    if (M2C_FIELD(arg1, u16 *, 0x58) == 2) {
        if (D_8016983A == 1) {
            goto block_3;
        }
        {
        func_8004C79C(0x36);return;}
    }
block_3:
    if ((M2C_FIELD(arg1, u16 *, 0x58) == 3) && (D_8016983A != 1)) {
block_5:
        func_8004C79C(0x36);
        return;
    }
    if (M2C_FIELD(arg1, u16 *, 0x14) != 0x10) {
        temp_v1 = M2C_FIELD(arg1, u16 *, 0x10);
        var_s1 = 5;
        if ((temp_v1 != 0) && (var_s1 = 7, ((temp_v1 < (u16) M2C_FIELD(arg1, u16 *, 0x12)) == 0))) {
            var_s1 = 8;
        } else {
            M2C_FIELD(arg1, u16 *, 0x10) = (u16) (M2C_FIELD(arg1, u16 *, 0x10) + 1);
            if ((u32) (M2C_FIELD(arg1, u16 *, 0x58) - 2) >= 2U) {
                func_8004C79C(0x5E);
            }
            func_80010B88(1, arg0);
            func_80010BBC(5, arg0);
            M2C_FIELD(arg1, u16 *, 0x32) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(arg0, s16 *, 0x18A) = 1;
        }
        M2C_FIELD(arg1, u16 *, 0x14) = var_s1;
    }
}

