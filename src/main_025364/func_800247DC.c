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

M2C_UNK func_8005F51C(u16);                         /* extern */
extern u16 D_800D4704;
extern M2C_UNK *D_8015404C;
extern M2C_UNK *D_80169788;

void func_800247DC(M2C_UNK *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x6C) & 0x400) {
        func_8005F51C(M2C_FIELD(arg0, u16 *, 0x6E));
    }
    D_800D4704 += 1;
    if (D_80169788 != NULL) {
        *D_80169788 = arg0;
    } else {
        D_8015404C = arg0;
    }
    D_80169788 = arg0;
}

