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

s32 func_80014DEC();                                /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80098854;
extern M2C_UNK D_8009891C;
extern M2C_UNK D_800989E4;
extern M2C_UNK D_80098AAC;
extern M2C_UNK D_80098B74;
extern M2C_UNK D_80098C3C;
extern M2C_UNK D_80098D04;
extern M2C_UNK D_80098DCC;
extern s32 D_801731C0;

void func_80003308(void) {
    M2C_UNK *var_a0;
    u32 temp_v1;

    temp_v1 = func_80014DEC() & 0xFFFF;
    switch (temp_v1) {
    case 0:
        var_a0 = &D_80098854;
        break;
    case 1:
        var_a0 = &D_8009891C;
        break;
    case 2:
        var_a0 = &D_800989E4;
        break;
    case 3:
        var_a0 = &D_80098AAC;
        break;
    case 4:
        var_a0 = &D_80098B74;
        break;
    case 5:
        var_a0 = &D_80098C3C;
        break;
    case 6:
        var_a0 = &D_80098D04;
        break;
    default:
        var_a0 = &D_80098DCC;
        break;
    }
    func_80037DDC(var_a0, D_801731C0);
}

