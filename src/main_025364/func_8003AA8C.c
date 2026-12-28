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

void *func_8001B7D0(u16);                           /* extern */
M2C_UNK func_8001D744(void *);                      /* extern */
M2C_UNK func_80023E44(void *, void *);              /* extern */
s32 func_800306EC();                              /* extern */
M2C_UNK func_8003C5C8(u16, void *, M2C_UNK *);      /* extern */
M2C_UNK func_80049200();                            /* extern */
M2C_UNK func_80049560();                            /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern M2C_UNK D_80087954;
extern s32 D_800A8DD8[];
extern s16 D_801203E4;
extern M2C_UNK D_80159390;
extern s32 D_801731AC;
extern s32 D_801731B0;
extern void *D_801731C0[];
extern s32 D_801731C4;
extern void *D_801731DC;

typedef struct { unsigned short field_0; unsigned char pad_2[88]; unsigned short field_5A; unsigned char pad_5C[112]; unsigned short field_CC; unsigned char pad_CE[38]; short field_F4; unsigned char pad_F6[10]; int field_100; unsigned char pad_104[100]; unsigned short field_168; unsigned char pad_16A[70]; unsigned short field_1B0; unsigned short field_1B2; } __repair_record_arg0;
typedef struct { unsigned char pad[20]; int value; } __repair_field_14;
void func_8003AA8C(void *arg0) {
    M2C_UNK *var_s0;
    s16 temp_v0_3;
    s16 var_s2;
    s32 temp_a1;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 __repair_result_temp_v1_2;
    void *temp_a0_4;
    void *temp_v0_2;
    void *temp_v0_b;

    temp_v0 = ((__repair_record_arg0*)arg0)->field_0;
    switch (temp_v0) {
    case 3:
        temp_v1 = ((__repair_record_arg0*)arg0)->field_CC;
        D_801731C4 = (s32) temp_v1;
        temp_a1 = *(s32 *)((temp_v1 * 4) + *(&D_80087954 + ((__repair_record_arg0*)arg0)->field_0));
        if (*(u16 *)((s8 *)arg0 + 0x168) == 7) {
            temp_a0 = ((__repair_record_arg0*)arg0)->field_CC;
            if (((temp_a0 < 2U) | (temp_a0 == 5)) != 0) {
                ((__repair_record_arg0*)arg0)->field_100 = 0;
                M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
                goto after_168;
            } else if (temp_a0 < 5U) {
                M2C_FIELD(D_801731C0[0], u16 *, 0x22) &= 0xFFEF;
                ((__repair_record_arg0*)arg0)->field_168 = 7;
                ((__repair_record_arg0*)arg0)->field_100 = 0;
                M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
                goto after_168;
            }
        } else {
            temp_a0_2 = ((__repair_record_arg0*)arg0)->field_CC;
            if (((temp_a0_2 < 2U) | (temp_a0_2 == 5)) != 0) {
                ((__repair_record_arg0*)arg0)->field_100 = 0;
                M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
                goto after_168;
            } else if (temp_a0_2 >= 6U) {
                M2C_FIELD(D_801731C0[0], u16 *, 0x22) |= 0x10;
                ((__repair_record_arg0*)arg0)->field_168 = 3;
                ((__repair_record_arg0*)arg0)->field_100 = 0;
                M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
                goto after_168;
            }
        }
        ((__repair_record_arg0*)arg0)->field_100 = temp_a1;
        goto after_168;
zero_100:
        ((__repair_record_arg0*)arg0)->field_100 = 0;
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
after_168:
        if (((__repair_record_arg0*)arg0)->field_1B0 == 3) {
            temp_v0_b = func_8001B7D0(((__repair_record_arg0*)arg0)->field_1B2);
            __repair_result_temp_v1_2 = M2C_FIELD(D_801731C0[0], u16 *, 0x14);
            if ((u16) M2C_FIELD(temp_v0_b, u16 *, 0x14) < 4U) {
                if ((s16) __repair_result_temp_v1_2 < M2C_FIELD(temp_v0_b, s16 *, 4)) {
                    ((__repair_record_arg0*)arg0)->field_1B0 = 0U;
                    return;
                }
                if (M2C_FIELD(temp_v0_b, s16 *, 0xE) < (s16) __repair_result_temp_v1_2) {
                    goto block_21;
                }
            } else {
block_21:
                ((__repair_record_arg0*)arg0)->field_1B0 = 0U;
                return;
            }
        } else {
            if (M2C_FIELD(D_801731C0[0], s16 *, 0x18) != 0xE1) {
                M2C_FIELD(D_801731C0[0], s32 *, 0x18) += 0x18000;
                if (M2C_FIELD(D_801731C0[0], s32 *, 0x18) > 0xE10000) {
                    M2C_FIELD(D_801731C0[0], s32 *, 0x18) = 0xE10000;
                    return;
                }
                return;
            }
        default:
        case 1:
        case 2:
        case 6:
        case 7:
            return;
        }
        break;
    case 5:
        func_8001D744(arg0);
        func_80049560();
        return;
    case 4:
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s16 *, 0x10) > 0) {
            D_801731AC = (s32) ((__repair_record_arg0*)arg0)->field_F4;
            var_s0 = &D_80159390;
            D_801731B0 = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s16 *, 0x18);
            var_s2 = 0;
            if (D_801203E4 > 0) {
                do {
                    if (M2C_FIELD(var_s0, u16 *, 0x14) != 0) {
                        var_s0 += 353;
                    } else {
                        M2C_UNK *temp_a2;
                        do {
                            temp_a2 = var_s0;
                        } while (0);
                        temp_v1_2 = M2C_FIELD(var_s0, u16 *, 8);
                        var_s0 += 353;
                        func_8003C5C8(temp_v1_2, arg0, temp_a2);
                    }
                    temp_v0_3 = var_s2 + 1;
                    var_s2 = temp_v0_3;
                } while (temp_v0_3 < D_801203E4);
            }
            if (((__repair_record_arg0*)arg0)->field_5A == 0) {
                func_80049200();
                func_8004C79C(0xE);
                temp_a1 = func_800306EC();
                D_801731DC = (void *)temp_a1;
                M2C_FIELD((void *)temp_a1, s32 *, 0x20) = 0x1006;
                M2C_FIELD((void *)temp_a1, s32 **, 0x28) = &D_800A8DD8[0];
                M2C_FIELD((void *)temp_a1, s32 *, 0) = (s32) D_800A8DD8[0];
                ((__repair_field_14 *)(void *)temp_a1)->value = (s32) ((s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x68), s32 *, 0x18) + 0xFFFB0000);
                temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x68);
                M2C_FIELD((void *)temp_a1, s32 *, 0x10) = (s32) ((__repair_field_14 *)temp_a0_4)->value;
                func_80023E44(temp_a0_4, (void *)temp_a1);
            }
        }
        break;
    }
}

