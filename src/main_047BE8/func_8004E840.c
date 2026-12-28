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

M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
s32 func_8004E194(s32, s32);                        /* extern */
s32 func_8004E1E4(s32);                             /* extern */
extern M2C_UNK D_800A12E0;
extern M2C_UNK D_800A1364;
extern void *D_801731C0;

void func_8004E840(void *arg0) {
    s32 temp_v0;
    s32 var_v0;

    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) - 1);
    temp_v0 = func_8004E1E4(M2C_FIELD(D_801731C0, s32 *, 0x14));
    if ((temp_v0 != 0) && (func_8004E194(temp_v0, M2C_FIELD(D_801731C0, s32 *, 0x14)) <= 0x77FFFF) && ((s16) M2C_FIELD(arg0, u16 *, 0x1C) > 0)) {
        func_80037DDC(&D_800A1364, D_801731C0);
        if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) { M2C_FIELD(arg0, s32 *, 0x34) = 0xFFFE0000; } else { M2C_FIELD(arg0, s32 *, 0x34) = 0x20000; }
        M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 8) = 2;
    M2C_FIELD(arg0, u16 *, 0x1C) = 0x14U;
    func_80037DDC(&D_800A12E0, D_801731C0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
}

