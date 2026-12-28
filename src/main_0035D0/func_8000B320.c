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

M2C_UNK func_8000B2F8(void *);                      /* extern */
M2C_UNK func_80018A10();                            /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_80095C3C;
extern M2C_UNK D_80095C70;
extern u8 D_801731C0[];

void func_8000B320(void *arg0) {
    M2C_UNK *var_a0;
    s16 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s16 *, 0x1C);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (temp_v0 - 1);
        M2C_FIELD(*(void **) D_801731C0, s32 *, 0x18) = 0x01900000;
        return;
    }
    func_80018A10();
    func_8000B2F8(*(void **) D_801731C0);
    M2C_FIELD(arg0, s16 *, 8) = 2;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    if (M2C_FIELD(arg0, u16 *, 6) == 0x3E) {
        func_80037DDC((&D_80095C3C), *(void **) D_801731C0);
    } else {
        func_80037DDC((&D_80095C70), *(void **) D_801731C0);
    }
}

