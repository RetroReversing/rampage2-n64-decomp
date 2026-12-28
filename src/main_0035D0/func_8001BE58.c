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

extern s32 D_801731A8;
extern s32 D_801731AC;
extern s32 D_801731B0;
extern s32 D_801731B4;
extern void *D_801731C0;

void func_8001BE58(s32 arg0, void *arg1, void *arg2) {
    if (((u16) M2C_FIELD(arg2, u16 *, 0x14) < 0xBU) && ((u16) M2C_FIELD(arg2, u16 *, 8) >= (u32) (arg0 & 0xFFFF)) && (D_801731AC >= (M2C_FIELD(arg2, s16 *, 4) + 8)) && ((M2C_FIELD(arg2, s16 *, 0xE) - 8) >= D_801731AC) && (D_801731B0 >= (M2C_FIELD(arg2, s16 *, 0x74) - 4))) {
        M2C_FIELD(arg1, u16 *, 0x1B2) = (u16) M2C_FIELD(arg2, u16 *, 0x1E);
        M2C_FIELD(arg1, s16 *, 0x1B0) = 3;
        D_801731A8 = 3;
        M2C_FIELD(arg1, s16 *, 0x5A) = 0;
        D_801731B4 = 0;
        M2C_FIELD(D_801731C0, s16 *, 0x18) = (s16) ((u16) M2C_FIELD(arg2, s16 *, 0x74) + 8);
    }
}

