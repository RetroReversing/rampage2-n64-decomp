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

void func_8000F5B0(void *); /* matched callee */
M2C_UNK func_80000540(M2C_UNK, s32);                /* extern */
M2C_UNK func_800107A8(void *);                      /* extern */
M2C_UNK func_80024764(s32);                         /* extern */
M2C_UNK func_800249B4(s32, M2C_UNK *);              /* extern */
M2C_UNK func_8003D758(void *);                      /* extern */
extern M2C_UNK D_800A4714;
extern M2C_UNK D_800A473C;
extern s32 D_801731C0[];

void func_8000F44C(void *arg0, void *arg1) {
    M2C_UNK *var_s2;
    s32 temp_s0;
    s32 temp_s4;
    u16 temp_v1;
    void *temp_a0;

    temp_s4 = D_801731C0[0];
    if (M2C_FIELD(arg1, u16 *, 4) != 1) {
        if (M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), s32 *, 0x70) == arg1) {
            func_80024764(M2C_FIELD(arg1, s32 *, 0));
            goto block_12;
        }
        func_8000F5B0(arg1);
        temp_v1 = M2C_FIELD(arg0, u16 *, 2);
        if (temp_v1 == 2) {
            var_s2 = &D_800A4714;
            goto block_8;
        }
        if (temp_v1 != 3) {
            D_801731C0[0] = temp_s4;
            return;
        }
        var_s2 = &D_800A473C;
block_8:
        func_8003D758(arg1);
        temp_s0 = M2C_FIELD(arg1, s32 *, 0);
        D_801731C0[0] = temp_s0;
        if (temp_s0 != 0) {
            func_800249B4(temp_s0, var_s2);
            func_80000540(-1, temp_s0);
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
            if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0xA) == M2C_FIELD(arg1, u16 *, 4))) {
                func_800107A8(temp_a0);
            }
        }
        goto block_12;
    }
block_12:
    D_801731C0[0] = temp_s4;
}

