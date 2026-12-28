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

void func_800379D8(void *); /* matched callee */
M2C_UNK func_80019728(s32, void *);                 /* extern */
extern void *D_801731C0;

void func_800191D8(s32 arg0, void *arg1) {
    s16 var_v0;
    s32 var_v1;

    M2C_FIELD(arg1, s16 *, 0x36) = 0;
    if (M2C_FIELD(arg1, u16 *, 0xC) == 1) {
        M2C_FIELD(arg1, u16 *, 0xC) = 0U;
        if (M2C_FIELD(D_801731C0, s32 *, 0x18) <= 0x5F0000) {
            var_v1 = 0x30000;
            M2C_FIELD(arg1, s16 *, 0xA) = 0xB;
            var_v0 = 0x3C;
        } else {
            var_v1 = 0x2C000;
            M2C_FIELD(arg1, s16 *, 0xA) = 0xA;
            var_v0 = 0x3B;
        }
        M2C_FIELD(arg1, s16 *, 8) = var_v0;
        M2C_FIELD(arg1, s16 *, 0x24) = 1;
        M2C_FIELD(D_801731C0, s32 *, 0x10) = var_v1;
        func_800379D8(arg1);
        M2C_FIELD(D_801731C0, s16 *, 0x80) = 0x353;
        func_80019728(arg0, arg1);
    }
}

