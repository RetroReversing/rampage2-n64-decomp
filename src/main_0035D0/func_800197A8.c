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

M2C_UNK func_80019728(s32, void *, s32);                    /* extern */
extern void *D_801731C0[];

void func_800197A8(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 0xC) == 1) {
        M2C_FIELD(arg1, s16 *, 0xA) = 0xF;
        M2C_FIELD(arg1, u16 *, 0xC) = 0U;
        M2C_FIELD(arg1, s16 *, 8) = 0x46;
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = (s32) ((-((M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) == 0) & ~0x7FFF) | 0x8000);
        M2C_FIELD(D_801731C0[0], u16 *, 0x18) = (u16) (M2C_FIELD(D_801731C0[0], u16 *, 0x18) + 5);
        func_80019728(arg0, arg1, arg0);
    }
}

