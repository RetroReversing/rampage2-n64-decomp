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

M2C_UNK func_8001772C();                            /* extern */
M2C_UNK func_800177B8();                            /* extern */
M2C_UNK func_8001784C();                            /* extern */
M2C_UNK func_80017A78();                            /* extern */
extern s32 D_801731C0;

void func_800175A8(void *arg0) {
    s32 temp_v1;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_v1) {
    case 1:
        func_8001784C();
        return;
    case 2:
        func_80017A78();
        break;
    case 3:
        func_8001772C();
        return;
    case 4:
        func_800177B8();
        return;
    default:
        return;
    }
}

