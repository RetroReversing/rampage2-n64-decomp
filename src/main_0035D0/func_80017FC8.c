#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80017CD0 (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8002AEE4(s16, s16);                    /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern M2C_UNK D_80096344;
extern void *D_801731C0[];

void func_80017FC8(void *arg0) {
    func_8004C79C(0xE);
    M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
    M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0;
    M2C_FIELD(D_801731C0[0], s16 *, 0x80) = 0x4000;
    M2C_FIELD(arg0, s16 *, 8) = 4;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0xF;
    func_80037DDC(&D_80096344, D_801731C0[0]);
    func_8002AEE4(M2C_FIELD(D_801731C0[0], s16 *, 0x14), M2C_FIELD(D_801731C0[0], s16 *, 0x18));
}

