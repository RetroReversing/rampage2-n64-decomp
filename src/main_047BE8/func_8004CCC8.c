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

void func_80015268(void *); /* matched callee */
M2C_UNK func_8002AEE4(s16, s16);                    /* extern */
M2C_UNK func_8003BA80(M2C_UNK, void *);             /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern void *D_801731C0[];

void func_8004CCC8(void *arg0) {
    void *temp_s0;

    func_8004C79C(0xE);
    M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
    M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0;
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    M2C_FIELD(arg0, s16 *, 8) = 4;
    M2C_FIELD(arg0, s16 *, 0x1C) = 3;
    if (temp_s0 != NULL) {
        func_8003BA80(0x80000, temp_s0);
        func_80015268(temp_s0);
        M2C_FIELD(arg0, M2C_UNK **, 0x64) = NULL;
        M2C_FIELD(temp_s0, s32 *, 0x1D4) = 0;
    }
    func_8002AEE4(M2C_FIELD(D_801731C0[0], s16 *, 0x14), (s16) (M2C_FIELD(D_801731C0[0], u16 *, 0x18) - 0xA));
}

