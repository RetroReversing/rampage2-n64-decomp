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

M2C_UNK func_8003BA80(M2C_UNK, void *);             /* extern */
extern void *D_801731C0[];

void func_800410A4(void) {
    s32 var_v1;
    void *temp_a1;

    temp_a1 = M2C_FIELD(D_801731C0[0], M2C_UNK **, 0x90);
    M2C_FIELD(temp_a1, s16 *, 0x1C8) = 1;
    var_v1 = 0xA0000;
    if (M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) {
        var_v1 = 0xFFF60000;
    }
    M2C_FIELD(D_801731C0[0], s32 *, 0xC) = var_v1;
    M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0xFFF90000;
    M2C_FIELD(temp_a1, s32 *, 0x104) = 0x8000;
    M2C_FIELD(temp_a1, s16 *, 0x5A) = 0x2F;
    func_8003BA80(0x40000, temp_a1);
}

