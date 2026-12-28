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

M2C_UNK func_80016BA0(s32, s32, void *);            /* extern */
extern u8 D_8008265C[];
extern void *D_800D4918;

void func_80006EEC(s32 arg0) {
    s32 *var_s1;
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s3;
    void **var_s2;
    void *temp_a2;
    void *var_s0;

    var_s1 = (arg0 << 6) + D_8008265C;
    var_s3 = 0;
    var_s2 = &D_800D4918;
    var_s0 = (void *) ((4) + (s32) var_s1);
    loop_0: {
        temp_a2 = *var_s2;
        M2C_FIELD(temp_a2, u16 *, 0x14) = (u16) M2C_FIELD(var_s0, u16 *, 4);
        M2C_FIELD(temp_a2, u16 *, 0x18) = (u16) M2C_FIELD(var_s0, u16 *, 6);
        var_s2 += 1;
        M2C_FIELD(temp_a2, u16 *, 0x80) = (u16) M2C_FIELD(var_s0, u16 *, 8);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0);
        var_s3 += 1;
        var_s0 += 0x10;
        M2C_FIELD(temp_a2, s16 *, 0x22) = (s16) temp_a1;
        temp_a0 = *var_s1;
        var_s1 += 4;
        func_80016BA0(temp_a0, temp_a1 & 0xFFFF, temp_a2);
    } if (var_s3 < 4) { goto loop_0; }
}

