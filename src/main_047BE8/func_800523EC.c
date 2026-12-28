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

M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern u16 D_800813E2;
extern s32 D_800D4720;
extern s16 D_801698D2;
extern s16 D_8018CF9A;

void func_800523EC(void) {
    M2C_UNK var_a0;
    u16 temp_v0;
    u16 temp_v0_2;

    if ((D_800D4720 & 0x401004) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        temp_v0 = D_800813E2 - 5;
        D_800813E2 = temp_v0;
        if ((s16) temp_v0 < 0xF) {
            D_800813E2 = 0x5A;
        }
        var_a0 = 0x3A;
        goto block_9;
    }
    if ((D_800D4720 & 0x802008) && (D_801698D2 == 0)) {
        D_8018CF9A = 0x708;
        temp_v0_2 = D_800813E2 + 5;
        D_800813E2 = temp_v0_2;
        var_a0 = 0x3B;
        if ((s16) temp_v0_2 >= 0x5B) {
            D_800813E2 = 0xF;
        }
block_9:
        func_8004C79C(var_a0);
    }
}

