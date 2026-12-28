#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_80040D50(s32, void *);                 /* extern */
M2C_UNK func_80040EEC(M2C_UNK, void *);             /* extern */
M2C_UNK func_80040F44();                            /* extern */
extern void *D_801731C0;
extern s32 D_80173294;

void func_80040A84(void *arg0) {
    u16 temp_v1;
    void *temp_s2;
    void *temp_v1_2;
    void **__base_D_801731C0;

    __base_D_801731C0 = &D_801731C0;

    temp_s2 = (*__base_D_801731C0);
    (*__base_D_801731C0) = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (M2C_FIELD(D_801731C0, u16 *, 0x6C) & 0x80) {
        if (M2C_FIELD(arg0, u16 *, 0x16) != 0) {
            func_80040F44();
            (*__base_D_801731C0) = temp_s2;
            return;
        }
        goto block_4;
    }
    M2C_FIELD(arg0, u16 *, 0x16) = 1U;
block_4:
    M2C_FIELD(D_801731C0, s32 *, 0x14) = (s32) (D_80173294 & (M2C_FIELD(D_801731C0, s32 *, 0xC) + M2C_FIELD(D_801731C0, s32 *, 0x14)));
    if (M2C_FIELD(arg0, u16 *, 0x30) == 0) {
        if (M2C_FIELD(arg0, u16 *, 0x28) != 0) {
            M2C_FIELD(arg0, u16 *, 0x30) = 0x3CU;
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x32) + 1;
            M2C_FIELD(arg0, u16 *, 0x32) = temp_v1;
            func_80040D50(temp_v1 & 0xFFFF, arg0);
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
            M2C_FIELD(temp_v1_2, u16 *, 0x204) = (u16) (M2C_FIELD(temp_v1_2, u16 *, 0x204) + 1);
            if (M2C_FIELD(arg0, u16 *, 0x32) != 0) {
                func_80040EEC(2, arg0);
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x30) != 0) {
            goto block_9;
        }
    }
 else {
block_9:
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) - 1);
    }
    M2C_FIELD(arg0, u16 *, 0x28) = 0U;
    (*(&D_801731C0)) = temp_s2;
}

