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

void func_800425D8();
s32 func_8003C0A0();
s32 func_80060F30();
extern void *D_801731C0;
extern s16 D_80173218;

void func_80045160(s32 arg0, u16 *arg1, void *arg2) {
    s16 var_a2;

    M2C_FIELD(arg2, u16 *, 0xE4) = (u16) *arg1;
    var_a2 = 0x2E;
    if (M2C_FIELD(D_801731C0, s16 *, 0x18) < M2C_FIELD(M2C_FIELD(arg2, s32 **, 0x68), s16 *, 0x18)) {
        var_a2 = 0x2D;
    }
    M2C_FIELD(arg2, s16 *, 0x5A) = var_a2;
    func_80060F30(arg2, 5, var_a2);
    func_800425D8(1, arg1);
    func_8003C0A0(arg1);
    D_80173218 = 1;
}

