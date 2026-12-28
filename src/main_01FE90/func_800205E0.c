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

M2C_UNK func_80024764(s32);                         /* extern */
void func_8003AD80(void *);                 /* extern */
extern s16 D_8008B730;
extern s32 D_8018CF84;

void func_800205E0(void *arg0) {
    u16 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0_2;
    s16 temp_v0_3;
    s32 var_v0;
    s32 temp_a1 ;
    s32 temp_v0 ;
    s32 temp_v1 ;
    s32 temp_v1_2 ;
    s32 temp_v1_3 ;
    s32 temp_v1_4 ;
    u32 temp_a0;
    void *temp_s1;

    if (((D_8018CF84 == 0) || (D_8018CF84 & 0x7000)) && (M2C_FIELD(arg0, s32 *, 0x10) == 0x440000)) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0);
        switch (temp_v0) {
        case 1:
        case 2:
            if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s32 *, 0x18) == 0xE10000) {
                var_v0 = (u16) M2C_FIELD(arg0, u16 *, 0x5A) < 2U;
                goto block_32;
            }
            break;
        case 3:
        case 4:
        case 7:
            if ((u16) M2C_FIELD(arg0, u16 *, 0x5A) < 2U) {
                if (M2C_FIELD(arg0, u16 *, 0) == 3) {
                    M2C_FIELD(arg0, s32 *, 0x10) = 0;
                }
                goto block_33;
            }
            break;
        case 5:
            temp_v1 = M2C_FIELD(arg0, u16 *, 0x5A);
            temp_a0 = temp_v1 & 0xFFFF;
            if ((temp_a0 != 0x63) && (D_8008B730 == 0) && ((temp_a0 < 2U) || ((u32) (temp_v1 - 5) < 2U) || (((temp_a0 == 2) | (temp_a0 == 0x19)) != 0))) {
                temp_a1 = M2C_FIELD(arg0, u16 *, 0x5A);
                temp_a0_2 = temp_a1;
                if ((((temp_a0_2 == 1) | (temp_a0_2 == 5)) != 0) || (((temp_a0_2 == 6) | (temp_a0_2 == 0)) != 0)) {
                    func_8003AD80(arg0);
                    temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x5A);
                    M2C_FIELD(arg0, u16 *, 0x5A) = 0x63U;
                    M2C_FIELD(arg0, u16 *, 0x5C) = temp_v1_2;
                } else if ((((temp_a0_2 == 2) | (temp_a0_2 == 0x19)) != 0) && (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s16 *, 0x10) != 0)) {
                    M2C_FIELD(arg0, u16 *, 0x5C) = temp_a1;
                    M2C_FIELD(arg0, u16 *, 0x5A) = 0x63U;
                }
                if (M2C_FIELD(arg0, u16 *, 0x5A) == 0x63) {
                    temp_v1_3 = M2C_FIELD(arg0, u16 *, 0x1A);
                    temp_v0_2 = temp_v1_3 & 0xF;
                    if (temp_v0_2 != 0) {
                        temp_v0_3 = temp_v0_2 - 1;
                        M2C_FIELD(arg0, u16 *, 0x1A) &= 0xFFF0;
                        M2C_FIELD(arg0, u16 *, 0x1A) |= temp_v0_3;
                        if (temp_v0_3 < 3) {
                            temp_s1 = arg0 + (temp_v0_3 * 4);
                            temp_a0_3 = M2C_FIELD(temp_s1, s32 *, 0xBC);
                            if (temp_a0_3 != 0) {
                                func_80024764(temp_a0_3);
                                M2C_FIELD(temp_s1, s32 *, 0xBC) = 0;
                            }
                        }
                        if (!(M2C_FIELD(arg0, u16 *, 0x1A) & 0xF)) {
                            goto block_29;
                        }
                    } else {
block_29:
                        M2C_FIELD(arg0, s32 *, 0x10) = 0;
                        return;
                    }
                }
            }
            break;
        case 6:
            temp_v1_4 = M2C_FIELD(arg0, u16 *, 0x5A);
            if (temp_v1_4 >= 2U) {
                var_v0 = (u32) (temp_v1_4 - 5) < 2U;
block_32:
                if (var_v0 != 0) {
block_33:
                    func_8003AD80(arg0);
                    M2C_FIELD(arg0, u16 *, 0x5A) = 0x63U;
                    M2C_FIELD(arg0, s16 *, 0x188) = 0;
                    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
                }
                break;
            }
            goto block_33;
        }
    } else {
    }
}


