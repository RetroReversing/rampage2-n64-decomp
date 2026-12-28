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

u16 func_80037DDC(s32, void *); /* matched callee */
extern M2C_UNK D_80096308;
extern M2C_UNK D_80096314;
extern u16 D_8011FFC8;
extern u16 D_8012012C;
extern void *volatile D_801731C0;

void func_800184B8(void *arg0) {
    M2C_UNK *var_a2;
    s32 temp_v0;

    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    temp_v0 = (M2C_FIELD(arg0, u16 *, 0x20) + 1) & 1;
    M2C_FIELD(arg0, u16 *, 0x20) = temp_v0;
    if (temp_v0 == 0) {
        var_a2 = &D_80096308;
        M2C_FIELD(D_801731C0, s16 *, 0x14) = D_8012012C + 0xA;
    } else {
        var_a2 = &D_80096314;
        M2C_FIELD(D_801731C0, s16 *, 0x14) = D_8011FFC8 - 0xA;
    }
    M2C_FIELD(D_801731C0, s32 *, 0x18) = 0x01540000;
    M2C_FIELD(D_801731C0, s32 *, 0x10) = -0x8000;
    M2C_FIELD(arg0, s16 *, 8) = 2;
    func_80037DDC((s32) var_a2, D_801731C0);
}

