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

M2C_UNK func_80024E5C(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80058C80();                            /* extern */
M2C_UNK func_80058E6C();                            /* extern */
M2C_UNK func_80059394();                            /* extern */
M2C_UNK func_800599B4();                            /* extern */
M2C_UNK func_8005A1B8();                            /* extern */
M2C_UNK func_8005A9B0();                            /* extern */
extern u16 D_800D4E66;
extern s16 D_800D570A;
extern s16 D_800D5A28;
extern s16 D_80173EE0;

void func_80058CE8(void) {
    D_80173EE0 = 0x676;
    if (D_800D570A == 1) {
        D_800D570A = 0;
        func_80024E5C(0x400, -0x100);
    }
    switch (D_800D5A28) {
    case 0:
        func_80058E6C();
        return;
    case 6:
        func_80059394();
        return;
    case 1:
        func_800599B4();
        return;
    case 2:
        func_8005A1B8();
        return;
    case 5:
        D_800D4E66 += 1;
        return;
    case 4:
        func_8005A9B0();
        D_800D5A28 = 5;
        return;
    case 8:
        func_80058C80();
        /* fallthrough */
    default:
        return;
    }
}

