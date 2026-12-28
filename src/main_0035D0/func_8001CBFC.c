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

M2C_UNK func_8001CCAC(void *, M2C_UNK);             /* extern */
M2C_UNK func_8001D128(void *, M2C_UNK);             /* extern */
s32 func_8001D490(s16);                             /* extern */
s32 func_8001EAA4(void *, M2C_UNK, u16);            /* extern */
extern s16 D_801731AE;
extern s32 D_801731B4;
extern void *D_801731C0;

void func_8001CBFC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (!(func_8001D490(D_801731AE) & 0xFFFF)) {
        func_8001CCAC(arg0, arg2);
        return;
    }
    if ((func_8001EAA4(arg0, arg1, M2C_FIELD(arg0, u16 *, 0x1B2)) & 0xFFFF) == 1) {
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
        return;
    }
    do { func_8001D128(arg0, arg1); } while (0);
    M2C_FIELD(arg0, s16 *, 0x5A) = 0xD;
    D_801731B4 = 0xD;
}

