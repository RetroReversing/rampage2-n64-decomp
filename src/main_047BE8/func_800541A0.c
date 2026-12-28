#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80053D58 in RAMPAGE2 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8000163C(s16, s16);                    /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
M2C_UNK func_800551FC(s32, s16);                    /* extern */
extern M2C_UNK D_8008D710;
extern s32 D_800D4720;
extern s16 D_800D4E5C;
extern s16 D_800D4E66;
extern s16 D_800DE2F8;
extern s32 D_80120130;
extern s16 D_801698D2;
extern s16 D_80173242;
extern M2C_UNK *D_8017329C;
extern s16 D_80173EE0;
extern s16 D_8018CF88;

void func_800541A0(void) {
    if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
        D_800DE2F8 = 0;
        D_8017329C = &D_8008D710;
        D_800D4E5C = 6;
        D_800D4E66 = 5;
        func_8000163C(M2C_FIELD(((D_8018CF88 * 0xC) + D_80120130), s16 *, 0x20), D_80173EE0);
        func_8004C79C(0xC);
        func_800551FC(D_80120130, D_8018CF88);
        D_80173242 = 0;
    }
}

