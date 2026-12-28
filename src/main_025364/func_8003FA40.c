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

M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
M2C_UNK func_80060F30(void *, M2C_UNK);             /* extern */
extern s16 D_800D46A8;
extern void *D_800D4AB0;
extern u16 D_801203A6;
extern void *D_801731C0;
extern u16 D_80173294;

void func_8003FA40(void) {
    s16 temp_a0_2;
    s16 var_a1_2;
    s32 temp_v0_2;
    u16 temp_v0;
    u16 var_a1;
    u16 var_s3;
    void **var_s0;
    void **var_s2;
    void *temp_a0;
    void *temp_s1;

    void **old;
    var_a1 = (u16) M2C_FIELD(D_801731C0, s16 *, 0x14);
    temp_s1 = M2C_FIELD(D_801731C0, M2C_UNK **, 0x90);
    if (M2C_FIELD(D_801731C0, s16 *, 0x14) < D_800D46A8) {
        var_a1 += D_80173294;
    }
    var_s3 = D_801203A6;
    var_s2 = &D_800D4AB0;
    if (var_s3 != 0) {
        var_s0 = &D_800D4AB0 + 0xA;
        do {
            temp_a0 = *var_s2;
            if ((M2C_FIELD(var_s0, u16 *, -0x24) != 0) && !(M2C_FIELD(temp_a0, u16 *, 0x6C) & 0x80) && (M2C_FIELD(var_s0, s16 *, -0x22) == 0xA)) {
                temp_a0_2 = M2C_FIELD(temp_a0, s16 *, 0x14);
                var_a1_2 = temp_a0_2;
                if (temp_a0_2 < D_800D46A8) {
                    temp_v0_2 = D_800D46A8 - temp_a0_2;
                    if (temp_v0_2 >= 0) {
                        if (temp_v0_2 < 0xC9) {

                        } else {
                            goto block_12;
                        }
                    } else if ((temp_a0_2 - D_800D46A8) >= 0xC9) {
block_12:
                        var_a1_2 += D_80173294;
                    }
                }
                if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                    if ((s16) var_a1 < var_a1_2) {
                        var_s0 += 16;
                    } else {
                        goto block_18;
                    }
                } else {
                    if (var_a1_2 >= (s16) var_a1) {
block_18:
                        func_8003C34C(0x28, temp_s1);
                        func_80060F30(temp_s1, 4);
                        M2C_FIELD(temp_s1, u16 *, 0x24) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x24) + 1);
                        { void **__fence_var_s0; do { __fence_var_s0 = var_s0; } while (0); M2C_FIELD(__fence_var_s0, s16 *, 0) = 1; }
                    }
                    goto block_19;
                }
            } else {
block_19:
                var_s0 += 16;
            }
            temp_v0 = var_s3 - 1;
            var_s3 = temp_v0;
            do { old = var_s2; } while (0);
            var_s2 = old + 16;
        } while (temp_v0 & 0xFFFF);
    }
}

