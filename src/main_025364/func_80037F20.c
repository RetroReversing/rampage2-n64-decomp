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

M2C_UNK func_8001B8A0(void *, s32);                 /* extern */
M2C_UNK func_8001C324(void *, s32);                 /* extern */
M2C_UNK func_80038824(void *);                      /* extern */
M2C_UNK func_80038BB8(void *);                      /* extern */
extern M2C_UNK D_800878EC;
extern M2C_UNK D_80087934;
extern M2C_UNK D_80087954;
extern M2C_UNK *D_80087970;
extern s16 D_8008D142;
extern u16 D_800D5A2A;
extern s16 D_800DE2C4;
extern u16 D_8012011C;
extern u16 D_801698E4;
extern s32 D_801731A8;
extern s32 D_801731B4;
extern u16 D_801731B6;
extern void *D_801731C0;
extern s32 D_801731C4;
extern u16 D_8018CF70;

void func_80037F20(void *arg0) {
    M2C_UNK *var_v1;
    s16 temp_v1_3;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1_2;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;

    if ((M2C_FIELD(arg0, u16 *, 0x18E) == 0) || (M2C_FIELD(arg0, u16 *, 0xCC) == 0)) {
        M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        temp_v1 = M2C_FIELD(arg0, u16 *, 0);
        if (temp_v1 == 7) {
            if (D_800DE2C4 == 0x688) {
                var_v1 = D_80087970;
            } else {
                var_v1 = &D_800878EC;
                if (D_800DE2C4 == 0x68B) {
                    var_v1 = &D_80087934;
                }
            }
        } else {
            var_v1 = *(&D_80087954 + temp_v1);
        }
        temp_v0 = M2C_FIELD(arg0, u16 *, 0xCC);
        D_801731C4 = (s32) temp_v0;
        var_a1 = *(s32 *)((temp_v0 * 4) + (s8 *)var_v1);
        if (D_8008D142 == 2) {
            if (var_a1 >= 0x6001) {
                var_a1 -= 0x1000;
            } else if (var_a1 < -0x6000) {
                var_a1 += 0x1000;
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x168) == 7) {
            temp_a0 = M2C_FIELD(arg0, u16 *, 0xCC);
            if (((temp_a0 < 2U) | (temp_a0 == 5)) == 0) {
                if (temp_a0 >= 5U) {
                    var_v1_2 = 1;
                    goto block_21;
                }
                goto block_20;
            }
            goto block_18;
        }
        temp_a0_2 = M2C_FIELD(arg0, u16 *, 0xCC);
        if (((temp_a0_2 < 2U) | (temp_a0_2 == 5)) != 0) {
block_18:
            M2C_FIELD(arg0, s32 *, 0x100) = 0;
            var_v1_2 = 0;
            M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
        } else {
            var_v1_2 = 1;
            if (temp_a0_2 >= 6U) {
block_20:
                M2C_FIELD(arg0, s32 *, 0x100) = 0;
                var_v1_2 = 0xC;
                M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
            } else {
block_21:
                M2C_FIELD(arg0, s32 *, 0x100) = var_a1;
            }
        }
        D_801731B4 = var_v1_2 & 0xFFFF;
        M2C_FIELD(arg0, u16 *, 0x5A) = (u16) D_801731B4;
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x1B0);
        D_801731A8 = (s32) temp_v1_2;
        if (temp_v1_2 != 0) {
            func_8001C324(arg0, var_a1);
        } else if (((u32) (M2C_FIELD(arg0, u16 *, 0xCC) - 4) < 3U) && (M2C_FIELD(arg0, s32 *, 8) > 0xFFFF)) {
            func_8001B8A0(arg0, var_a1);
        }
        var_v1_2 = D_801731B6;
        M2C_FIELD(arg0, u16 *, 0x5A) = var_v1_2;
        if (var_v1_2 == 0 && D_8018CF70 >= 2U) {
            func_80038BB8(arg0);
        }
        if ((M2C_FIELD(arg0, u16 *, 0x18E) == 0) && (M2C_FIELD(arg0, u16 *, 0x1B0) == 0) && (D_8012011C == 0) && (M2C_FIELD(D_801731C0, s16 *, 0x18) >= 0xE1) && (D_800D5A2A != 0) && (temp_v1_3 = M2C_FIELD(D_801731C0, s16 *, 0x14), ((temp_v1_3 < (s32) D_800D5A2A) == 0)) && ((s32) D_801698E4 >= temp_v1_3)) {
            if ((temp_v1_3 - D_800D5A2A) < 0x21) {
                if (M2C_FIELD(arg0, u16 *, 0x168) != 7) {
                    M2C_FIELD(arg0, u16 *, 0x5A) = 0x3DU;
                }
            } else if ((D_801698E4 - temp_v1_3) < 0x21) {
                if (M2C_FIELD(arg0, u16 *, 0x168) != 3) {
                    M2C_FIELD(arg0, u16 *, 0x5A) = 0x3DU;
                }
            } else {
                M2C_FIELD(arg0, u16 *, 0x5A) = 0x35U;
            }
        }
    } else {
        func_80038824(arg0);
    }
}


