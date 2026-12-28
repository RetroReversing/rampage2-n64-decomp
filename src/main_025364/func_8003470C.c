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

M2C_UNK func_80033580();                            /* extern */
M2C_UNK func_800347E0();                            /* extern */
M2C_UNK func_80034820();                            /* extern */
M2C_UNK func_800348DC();                            /* extern */
M2C_UNK func_80034998();                            /* extern */
M2C_UNK func_800349F0();                            /* extern */
M2C_UNK func_80034A6C();                            /* extern */
M2C_UNK func_80034B3C();                            /* extern */
M2C_UNK func_80035ECC();                            /* extern */
M2C_UNK func_80036848();                            /* extern */

void func_8003470C(void *arg0) {
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u16 *, 6);
    switch (temp_v1) {
    case 14:
        func_80036848();
        return;
    case 13:
        func_80035ECC();
        return;
    case 0:
        func_800347E0();
        return;
    case 2:
        func_800348DC();
        return;
    case 3:
        func_80034A6C();
        return;
    case 1:
        func_80034820();
        return;
    case 5:
        func_80034998();
        return;
    case 9:
        func_800349F0();
        return;
    case 10:
        func_80034B3C();
        return;
    default:
        func_80033580();
        return;
    }
}

