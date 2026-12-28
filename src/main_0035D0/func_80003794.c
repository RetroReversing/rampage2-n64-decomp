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
extern M2C_UNK D_80099300;
extern M2C_UNK D_80099510;
extern M2C_UNK D_800996FC;
extern M2C_UNK D_8009990C;
extern M2C_UNK D_80099B1C;
extern M2C_UNK D_80099D2C;
extern M2C_UNK D_80099F18;
extern s32 D_801731C0;

void func_80003794(void) {
    M2C_UNK *var_a0;
    s32 temp_v0;

    temp_v0 = func_80014DEC() & 0xFFFF;
    switch (temp_v0) {
    case 1:
        var_a0 = &D_80099300;
        break;
    case 2:
        var_a0 = &D_80099510;
        break;
    case 3:
        var_a0 = &D_800996FC;
        break;
    case 4:
        var_a0 = &D_8009990C;
        break;
    case 5:
        var_a0 = &D_80099B1C;
        break;
    case 6:
        var_a0 = &D_80099D2C;
        break;
    default:
        var_a0 = &D_80099F18;
        break;
    }
    func_80037DDC(var_a0, D_801731C0);
}

