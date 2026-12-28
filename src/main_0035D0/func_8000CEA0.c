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

M2C_UNK func_8000CF7C(s32, void *);                 /* extern */
M2C_UNK func_8000F16C(s32, void *);                 /* extern */
M2C_UNK func_800103D8(M2C_UNK, s32);                /* extern */
extern s32 D_800857E0;
extern s32 D_801731C0;
extern s32 D_8018CF84;

void func_8000CEA0(s32 arg0, void *arg1) {
    s32 temp_s2;

    temp_s2 = D_801731C0;
    if ((D_8018CF84 == 0) || !(D_800857E0 & 0x40)) {
        if (M2C_FIELD(arg1, u16 *, 0x78) == 0) {
            func_8000F16C(arg0, arg1);
            func_800103D8(5, arg0);
        } else {
            func_8000CF7C(arg0, arg1);
        }
        M2C_FIELD(arg1, s16 *, 0x14) = 1;
        M2C_FIELD(arg1, u16 *, 0x78) = (u16) (M2C_FIELD(arg1, u16 *, 0x78) + 1);
        D_801731C0 = temp_s2;
    }
}

