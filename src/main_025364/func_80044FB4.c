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

M2C_UNK func_8003BB8C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern s16 D_80173218;

void func_80044FB4(void *arg0, void *arg1, void *arg2) {
    s32 temp_v0;

    M2C_FIELD(arg1, s16 *, 0x18A) = 1;
    M2C_FIELD(arg2, s16 *, 0x1CC) = 4;
    M2C_FIELD(arg0, s16 *, 0x14) = 0x500;
    M2C_FIELD(arg0, s16 *, 0x18) = 0x500;
    func_80060F30(arg2, 6);
    func_8003BB8C(0xE0000, arg1);
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x10) + 0x90000;
    M2C_FIELD(arg1, s32 *, 0x10) = temp_v0;
    if (temp_v0 > 0x440000) {
        M2C_FIELD(arg1, s32 *, 0x10) = 0x440000;
    }
    M2C_FIELD(arg2, u16 *, 0xE4) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg1, s16 *, 0x126) = 0;
    M2C_FIELD(arg1, s16 *, 0x5A) = 0x4A;
    D_80173218 = 1;
}

