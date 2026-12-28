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

M2C_UNK func_80022888(M2C_UNK, M2C_UNK);            /* extern */
s32 func_8002656C();                                /* extern */
extern void *D_801731C0;
extern s16 D_80173EFA;

void func_8003A398(void *arg0) {
    s32 temp_v1;
    s32 var_v1;

    if (func_8002656C() & 2) {
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s16 *, 0x5A) = 0;
        return;
    }
    if ((D_80173EFA >= 0x89) || (M2C_FIELD(arg0, s32 *, 8) <= 0xFFFF)) {
        func_80022888(5, 8);
        M2C_FIELD(arg0, s16 *, 0x5A) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x5A) = 0x2C;
    func_80022888(5, 8);
    temp_v1 = M2C_FIELD(D_801731C0, s32 *, 0x10);
    if (temp_v1 <= 0x60000) {
        var_v1 = -0x60000;
    } else if (temp_v1 > 0xBFFFF) {
        var_v1 = -0xC0000;
    } else {
        temp_v1 += 0x10000;
        var_v1 = -(temp_v1);
    }
    M2C_FIELD(D_801731C0, s32 *, 0x10) = var_v1;
}

