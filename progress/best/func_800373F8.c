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

s32 func_80001414(s32, s32); /* matched callee */
s32 func_800377A4(void *, void *, M2C_UNK *);
extern s16 D_8008740C[][8];
extern s16 D_800874EC;
extern u16 D_800D475A;
extern s16 D_800DE296;
extern s16 D_801200F8;
extern s16 D_801203E4;
extern u8 D_80158E0C[];
extern M2C_UNK D_80159390;
extern s32 D_8018CF84;

void *func_800373F8(void **arg0) {
    int pad[3];
    M2C_UNK *var_s1;
    M2C_UNK *var_s1_1;
    s16 temp_s4;
    s16 *row;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 *temp_v0_5_ptr;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 var_a0_3;
    s16 var_a1;
    s16 var_s7;
    s16 var_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s16 temp_v1;
    s16 var_a0;
    s16 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_s2;
    u16 var_a0_2;
    u16 f0u;
    void *var_s0;
    void *var_s3;

    temp_s2 = *(u16 *)&D_801203E4;
    if (D_801203E4 != 0) {
        temp_v0 = func_80001414((s32) D_801203E4, 0);
        var_a0 = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            var_a0 = (s32) temp_s2;
        }
        if (D_8018CF84 & 0xE00) {
            if ((var_a0 == D_800874EC) && (D_801203E4 >= 2)) {
                if (var_a0 >= D_801203E4) {
                    var_a0 = 1;
                } else {
                    var_a0 += 1;
                }
            }
            D_800874EC = var_a0;
        }
        var_s5 = 0;
        var_s1 = (var_a0 * 0x584) + D_80158E0C;
loop_10:
        if (M2C_FIELD(var_s1, u16 *, 0x14) == 0) {
                if (M2C_FIELD(var_s1, u16 *, 0x58) == 0) {
                M2C_UNK *p98 = M2C_FIELD(var_s1, M2C_UNK **, 0x98);
                if ((D_8018CF84 & 0xE00) || !(M2C_FIELD(p98, u16 *, 0x6C) & 0x80)) {
                    D_800D475A = M2C_FIELD(var_s1, u16 *, 0x1E);
                    var_s5 = 0;
                    goto loop_22;
                }
                var_s0 = M2C_FIELD(var_s1, void ***, 0x70);
                p98 = *(M2C_UNK **)var_s0;
                if (!(M2C_FIELD(p98, u16 *, 0x6C) & 0x80)) {
                D_800D475A = M2C_FIELD(var_s1, u16 *, 0x1E);
                var_s5 = 0;
                goto loop_22;
                }
            }
        }
        if (var_s5 < 6) {
            goto next_bldg;
        }
    }
block_17:
    D_800DE296 = 0;
    D_800D475A = 0;
    D_801200F8 = 0;
    *arg0 = NULL;
    return NULL;

next_bldg:
    var_s5 += 1;
    if ((s32) M2C_FIELD(var_s1, u16 *, 0x1E) < (s16) temp_s2) {
        var_s1 += 353;
    } else {
        var_s1 = &D_80159390;
    }
    goto loop_10;

loop_22:
    var_v0_2 = var_s5 << 0x10;
loop_23:
    var_s5 += 1;
    if ((var_v0_2 >> 0x10) < 5) {
        temp_v0_2 = func_80001414(0x8000, 0);
        if (M2C_FIELD(var_s1, u16 *, 2) != 2) {
            temp_v0_3 = temp_v0_2 & 3;
            var_a1 = temp_v0_3;
            if (temp_v0_3 != 0) {
                var_v1 = var_a1;
                if (temp_v0_3 != 3) {
                    goto block_31;
                }
                goto block_29;
            }
            var_a1 = 3;
block_29:
            var_a0_2 = M2C_FIELD(var_s1, u16 *, 0x26);
            var_v0_3 = var_a0_2 << 0x10;
            goto block_35;
        }
        var_a1 = (temp_v0_2 & 1) + 1;
block_31:
        var_v1 = var_a1;
        if (var_v1 == 1) {
            var_a0_2 = M2C_FIELD(var_s1, u16 *, 0x24);
            var_v0_3 = var_a0_2 << 0x10;
            goto block_35;
        }
        if (var_v1 == 2) {
            var_a0_2 = M2C_FIELD(var_s1, u16 *, 0x28);
            var_v0_3 = var_a0_2 << 0x10;
block_35:
            temp_v1 = var_v0_3 >> 0x10;
            var_s7 = var_a1;
            if (temp_v1 == 0) {
                f0u = *(volatile u16 *)var_s1;
                if (M2C_FIELD(var_s1, s16 *, 0) < 0x10) {
                    temp_v0_4 = f0u - 3;
                    if (temp_v0_4 >= 0) {
                        do { row = D_8008740C[temp_v0_4]; } while (0);
                        temp_v0_5_ptr = row;
                        temp_v0_5_ptr += (func_80001414(0x8000, 0) & 7);
                    } else {
                        goto block_17;
                    }
                } else {
                    goto block_17;
                }
                var_a0_3 = *temp_v0_5_ptr;
                if (*temp_v0_5_ptr != 0) {
                    var_s5 = 0;
                    goto block_44;
                }
                goto block_17;
            }
            if (0) {
reset_s0:
                var_s0 = (s8 *) var_s1 + 0xEC;
                goto loop_46;
            }
            var_v0_2 = var_s5 << 0x10;
            if (temp_v1 >= 0) {
                var_a0_3 = var_a0_2 - 1;
                if ((u16) M2C_FIELD(var_s1, s16 *, 0) != temp_v1) {
                    var_s5 = 0;
block_44:
                    var_s0 = (s8 *) var_s1 + 0x98;
                    do {
                        temp_v0_6 = var_a0_3 - 1;
                        var_a0_3 = temp_v0_6;
                        var_s0 += 0x54;
                    } while ((temp_v0_6 << 0x10) > 0);
loop_46:
                    if (var_s7 == 1) {
                        var_s3 = var_s0 + 0xC;
                    } else {
                        var_s3 = var_s0 + 0x3C;
                        if (var_s7 == 2) {
                            var_s3 = var_s0 + 0x24;
                        }
                    }
loop_50:
                    temp_s4 = M2C_FIELD(var_s0, s16 *, 4);
                    if ((temp_s4 >= (s32) (u16) M2C_FIELD(var_s1, s16 *, 0)) || !(func_800377A4(var_s3, var_s0, var_s1) & 0xFFFF)) {
                        temp_v0_7 = var_s5 + 1;
                        var_s5 = temp_v0_7;
                        if (temp_v0_7 < 7) {
                            var_s0 += 0x54;
                            if (temp_s4 < (s32) (u16) M2C_FIELD(var_s1, s16 *, 0)) {
                                var_s3 += 0x54;
                            } else {
                                goto reset_s0;
                            }
                            goto loop_50;
                        }
                        goto block_17;
                    }
                    D_800DE296 = temp_s4;
                    D_801200F8 = var_s7;
                    *arg0 = var_s3;
                    return var_s0;
                }
                goto loop_22;
            }
            goto loop_23;
        }
        goto block_17;
    }
    goto block_17;
}
