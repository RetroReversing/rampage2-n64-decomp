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

M2C_UNK func_800101EC(M2C_UNK, s32, void *);        /* extern */
M2C_UNK func_800249B4(s32, s32);                    /* extern */
extern s32 D_801731C0;

void func_8000F16C(s32 arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s2;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg1, M2C_UNK **, 0x70);
    temp_s2 = D_801731C0;
    temp_s1 = M2C_FIELD(arg1, s32 *, 0x64);
    if (M2C_FIELD(temp_s0, u16 *, 6) == 0) {
        func_800101EC(0, arg0, temp_s0);
        temp_a0 = M2C_FIELD(temp_s0, s32 *, 0);
        if (temp_a0 != 0) {
            func_800249B4(temp_a0, temp_s1);
            M2C_FIELD(temp_s0, u16 *, 6) = 1U;
        }
    }
    D_801731C0 = temp_s2;
}

