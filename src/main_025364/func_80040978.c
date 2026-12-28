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

M2C_UNK func_80040EEC(M2C_UNK, void *);             /* extern */
M2C_UNK func_80040F44();                            /* extern */
extern struct { void * value; } D_801731C0;
extern s32 D_80173294;

void func_80040978(void *arg0) {
    u16 temp_v0;
    void *temp_s1;

    temp_s1 = D_801731C0.value;
    D_801731C0.value = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x6C) & 0x80) {
        if (M2C_FIELD(arg0, u16 *, 0x16) == 0) {
            goto repair_exit;
        }
        func_80040F44();
        goto block_6;
    }
    M2C_FIELD(arg0, u16 *, 0x16) = 1U;
block_6:
    M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) (D_80173294 & (M2C_FIELD(D_801731C0.value, s32 *, 0xC) + M2C_FIELD(D_801731C0.value, s32 *, 0x14)));
    if (M2C_FIELD(arg0, u16 *, 0x30) == 0) {
        if (M2C_FIELD(arg0, u16 *, 0x28) != 0) {
            M2C_FIELD(arg0, u16 *, 0x30) = 0x3CU;
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x2C), M2C_UNK **, 0x218) = (void *) D_801731C0.value;
            temp_v0 = M2C_FIELD(arg0, u16 *, 0x32) + 1;
            M2C_FIELD(arg0, u16 *, 0x32) = temp_v0;
            if (temp_v0 & 0xFFFF) {
                func_80040EEC(2, arg0);
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x30) != 0) {
            goto block_11;
        }
    } else {
block_11:
        M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) - 1);
    }
    M2C_FIELD(arg0, u16 *, 0x28) = 0U;
    D_801731C0.value = temp_s1;
    return;
repair_exit:
    D_801731C0.value = temp_s1;
            return;
}

