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

s32 func_80002CDC();
s32 func_8003C34C();
extern char D_80088138[];

void func_80040D50(s32 arg0, void *arg1) {
    s32 temp_a1;
    
    void *temp_s1;
    if ((u32) (arg0 & 0xFFFF) >= 2U) {
        arg0 = 1;
    }
    temp_s1 = ((arg0 & 0xFFFF) * 8) + D_80088138;
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x2C);
    if (temp_a1 != 0) {
        func_8003C34C(M2C_FIELD(temp_s1, u16 *, 4), temp_a1);
    }
    func_80002CDC(M2C_FIELD(temp_s1, s32 *, 0), M2C_FIELD(arg1, s16 *, 0x3A), M2C_FIELD(arg1, s16 *, 0x3C));
}

