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

M2C_UNK func_80013B94();                            /* extern */
M2C_UNK func_80013D98();                            /* extern */
M2C_UNK func_80013F2C();                            /* extern */
M2C_UNK func_800140A8();                            /* extern */
M2C_UNK func_80014290();                            /* extern */
M2C_UNK func_80014418();                            /* extern */
M2C_UNK func_800145A4();                            /* extern */
M2C_UNK func_800147D4();                            /* extern */
M2C_UNK func_800149E8();                            /* extern */
M2C_UNK func_80014B8C();                            /* extern */
M2C_UNK func_8001501C();                            /* extern */
M2C_UNK func_8004DAC4();                            /* extern */
M2C_UNK func_8004ED78();                            /* extern */

void func_8001565C(void *arg0) {
    u16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_v0) {
    case 1:
    case 9:
    case 18:
        func_800147D4();
        return;
    case 11:
        func_80013D98();
        return;
    case 12:
        func_80014290();
        return;
    case 19:
        func_800140A8();
        return;
    case 2:
    case 8:
        func_80013B94();
        return;
    case 3:
        func_80014418();
        return;
    case 4:
        func_800145A4();
        return;
    case 5:
        func_8001501C();
        return;
    case 6:
        func_80014B8C();
        return;
    case 21:
    case 22:
        func_8004ED78();
        return;
    case 17:
        func_800149E8();
        return;
    case 23:
        func_80013F2C();
        return;
    case 7:
        func_8004DAC4();
        /* fallthrough */
    default:
        return;
    }
}

