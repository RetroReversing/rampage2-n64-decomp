#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

s32 func_80020DA4();
extern char D_80120174[];
extern char D_8012018E[];
extern void *D_801731C0;
extern s32 D_80173294;
extern char D_8018EFCC[];

void func_80020B44(void *arg0) {
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_4;
    s32 sep_var_a1_44;
    s32 var_a2;
    u16 temp_a0;
    u16 temp_v0;
    void *temp_s1;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x5A);
    if ((temp_v0 != 0x53) & (temp_v0 != 0x57)) {
        temp_s1 = M2C_FIELD(arg0, void **, 0x68);
        D_801731C0 = temp_s1;
        var_a1 = M2C_FIELD(temp_s1, s32 *, 0xC);
        var_a2 = var_a1;
        if (var_a1 != 0) {
            if (M2C_FIELD(arg0, u16 *, 0x1C8) == 0) {
                temp_a0 = M2C_FIELD(arg0, u16 *, 0x5A);
                if (((temp_a0 == 0x37) | (temp_a0 == 0x2F)) == 0) {
                    if (temp_a0 == 2) { var_a1 >>= 1; } else { var_a1 >>= 2; }
                    var_a1 = -var_a1;
                    if (var_a1 > 0x10000) {
                        var_a1 = 0x10000;
                    } else if (var_a1 < -0x10000) {
                        var_a1 = -0x10000;
                    }
                    goto block_12;
                }
            }
            goto block_16;
        }
block_12:
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x100);
        var_a1 += var_a2;
        if (temp_v0_2 == 0) {
            if ((u32) (var_a2 + 0x800) < 0x1001U) {
                M2C_FIELD(arg0, s32 *, 0x100) = 0;
                M2C_FIELD(temp_s1, s32 *, 0xC) = 0;
                goto block_D04;
            }
        } else {
            var_a1 += temp_v0_2;
        }
block_16:
        temp_a0_2 = *(s32 *) (D_80120174 + (*(s32 *) (D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4)) * 4));
        var_a2 = 1;
        if (var_a1 >= 0) {
            var_a1 &= -((u32) (temp_a0_2 + 0xFE93FFFF) > 0x55FFFFU);
        } else {
            var_a2 = -1;
            var_a1 &= -((u32) (temp_a0_2 + 0xFFE00000) <= 0x01A1FFFFU);
        }
        *(s16 *) (D_8012018E + (*(s32 *) (D_8018EFCC + (M2C_FIELD(arg0, u16 *, 0) * 4)) * 2)) = (s16) var_a2;
        temp_a0_3 = M2C_FIELD(temp_s1, s32 *, 0x14);
        if (var_a1 > 0x58000) {
            var_a1 = 0x58000;
            M2C_FIELD(temp_s1, s32 *, 0xC) = var_a1;
        } else {
            if (var_a1 < -0x58000) {
                var_a1 = -0x58000;
            }
            M2C_FIELD(temp_s1, s32 *, 0xC) = var_a1;
        }
        temp_a0_3 += var_a1;
        temp_a0_3 &= D_80173294;
        M2C_FIELD(temp_s1, s32 *, 0x14) = temp_a0_3;
block_D04:
        if (((M2C_FIELD(temp_s1, s32 *, 0x10) != 0) || (M2C_FIELD(arg0, s32 *, 0x104) != 0)) && !(func_80020DA4(arg0, var_a1) & 0xFFFF)) {
            var_a1_4 = M2C_FIELD(temp_s1, s32 *, 0x10);
            sep_var_a1_44 = M2C_FIELD(arg0, s32 *, 0x104) + var_a1_4; var_a1_4 = sep_var_a1_44;
            if (var_a1_4 > 0xC0000) {
                var_a1_4 = 0xC0000;
            }
            M2C_FIELD(temp_s1, s32 *, 0x10) = var_a1_4;
            if (var_a1_4 != 0) {
                var_a0 = M2C_FIELD(temp_s1, s32 *, 0x18) + var_a1_4;
                if (((M2C_FIELD(arg0, u16 *, 0x1B0) == 0) & (var_a0 > 0xE0FFFF)) && (M2C_FIELD(arg0, u16 *, 0x5A) != 0x1F)) {
                    var_a0 = 0xE10000;
                }
                M2C_FIELD(temp_s1, s32 *, 0x18) = var_a0;
            }
        }
    }
}

