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

void func_800425D8(s32, void *); /* matched callee */
M2C_UNK func_8003C154(u16 *);                       /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern s16 D_80173218;

void func_8004523C(u16 *arg0, void *arg1) {
    u16 __rise;
    M2C_FIELD(arg1, s16 *, 0x132) = 0;
    M2C_FIELD(arg1, u16 *, 0xE4) = 0U;
    M2C_FIELD(arg1, s16 *, 0xE6) = 0;
    M2C_FIELD(arg1, s16 *, 0xEE) = 0x12C;
    __rise = (u16) *arg0;
    M2C_FIELD(arg1, s16 *, 0x5A) = 0x22;
    M2C_FIELD(arg1, u16 *, 0xE4) = __rise;
    M2C_FIELD(arg1, s16 *, 0x1B0) = 0;
    func_80060F30(arg1, 5);
    func_800425D8(1, arg0);
    func_8003C154(arg0);
    D_80173218 = 1;
}

