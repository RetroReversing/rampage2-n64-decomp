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

void func_8003D5C8(void *); /* matched callee */
void func_8003D6D0(s32); /* matched callee */
M2C_UNK func_8000F1EC(void *, s32, void *);         /* extern */
M2C_UNK func_80024764(s32);                         /* extern */
M2C_UNK func_800324EC(void *);                      /* extern */
M2C_UNK func_8003D5E4(void *);                      /* extern */
M2C_UNK func_8003DB44(void *);                      /* extern */
extern void *D_801731C0;

void func_80010A10(void) {
    s32 temp_a0;
    s32 temp_s2;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = M2C_FIELD(D_801731C0, M2C_UNK **, 0x90);
    temp_s2 = M2C_FIELD(D_801731C0, s32 *, 0x94);
    temp_s1 = M2C_FIELD(temp_s0, M2C_UNK **, 8);
    if ((temp_s2 != 0) & (temp_s1 != NULL)) {
        if ((u16) M2C_FIELD(temp_s1, u16 *, 0x14) < 9U) {
            M2C_FIELD(temp_s1, u16 *, 0x10) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x10) + 8);
            func_8003D6D0((s32) temp_s0);
            func_8003D5C8(temp_s0);
            func_8000F1EC(temp_s1, temp_s2, temp_s0);
        }
    } else {
        func_800324EC(temp_s0);
        func_8003D5E4(temp_s0);
        func_8003D6D0((s32) temp_s0);
        temp_a0 = M2C_FIELD(temp_s0, s32 *, 0);
        if (temp_a0 != 0) {
            func_80024764(temp_a0);
        }
        func_8003DB44(temp_s0);
    }
}

