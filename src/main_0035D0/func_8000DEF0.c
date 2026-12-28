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

s32 func_8000DFBC();
s32 func_8000F16C();
s32 func_8000F648();
s32 func_80032EE0();
extern s32 D_801731C0;

void func_8000DEF0(s32 arg0, void *arg1) {
    s16 var_v1;
    s32 temp_s3;
    void *var_s1;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_s3 = D_801731C0;
    var_s1 = arg1 + 0x98;
    if (M2C_FIELD(arg1, u16 *, 0x16) != 0) {
        goto block_3;
    }
    func_8000F648(arg0, var_s1);
    goto block_7;
block_2:
    func_8000F16C(arg0, arg1);
    func_80032EE0(arg1);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 0);
    goto block_8;
block_3:
    if (M2C_FIELD(var_s1, u16 *, 4) == M2C_FIELD(arg1, u16 *, 0)) {
        goto block_2;
    }
    func_8000DFBC(arg0, var_s1);
    var_v1 = 0x18;
    if (!(M2C_FIELD(arg1, u16 *, 0x16) & 1)) {
        goto block_6;
    }
    var_v1 = 0x20;
block_6:
    M2C_FIELD(arg1, s16 *, 0x30) = var_v1;
block_7:
    var_s1 += 0x54;
    M2C_FIELD(arg1, u16 *, 0x16) += 1;
    goto block_3;
block_8:
    D_801731C0 = temp_s3;
    return;
}

