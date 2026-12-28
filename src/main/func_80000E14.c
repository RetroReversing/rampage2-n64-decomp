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

extern s32 D_80169748;
extern s32 D_8016974C;
extern s32 D_80169750;
extern u16 D_80169754;
extern u16 D_80169756;
extern s32 D_80169758;
extern s32 D_8016975C;
extern s32 D_80169760;
extern void *D_80169764;

void func_80000E14(void *arg0) {
    D_80169748 = 0;
    D_8016974C = M2C_FIELD(arg0, s32 *, 0x10);
    D_80169750 = M2C_FIELD(arg0, s32 *, 0xC);
    D_80169756 = M2C_FIELD(arg0, u16 *, 8);
    D_80169754 = M2C_FIELD(arg0, u16 *, 0xA);
    D_80169758 = M2C_FIELD(arg0, s32 *, 4);
    D_8016975C = M2C_FIELD(arg0, s32 *, 0);
    D_80169760 = M2C_FIELD(arg0, s32 *, 0x14);
    D_80169764 = arg0 + 0x18;
}

