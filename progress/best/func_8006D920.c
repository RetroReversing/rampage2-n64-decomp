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

s32 func_8006F6E0();
s32 func_8006E0E4();
extern s32 D_800D1230;
extern s32 D_800D1234;
extern s32 D_800D1270;
extern char D_800D1274[];
extern s32 D_800D1278;
extern u32 D_800D127C;
extern s32 D_800D12C0;
extern u32 D_800D1300;
extern char D_800D1780[];
extern s32 D_800D1788;

s32 func_8006D920(s32 *arg0, u32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 *arg5, u32 *arg6) {
    s32 *sp58;
    s32 sp70;
    s8 sp7C;
    s8 sp7D;
    s32 sp80;                                       /* compiler-managed */
    u32 *sp88;
    u32 *sp8C;
    u32 spA0;
    u32 spA8;
    s32 spAC;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *temp_v0_5;
    s32 *temp_v0_6;
    s32 *temp_v0_7;
    char *var_a0;
    char *var_a0_2;
    char *var_a0_3;
    s32 *var_t0;
    char *var_t5;
    char *var_t5_2;
    char *var_t5_3;
    char *var_v0;
    char *var_v0_2;
    char *var_v0_3;
    char *var_v1_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s6;
    s32 temp_t2;
    s32 temp_t7_2;
    s32 temp_t8;
    s32 temp_t8_3;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 temp_v0;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_6;
    s32 var_a1;
    s32 var_a2;
    s32 var_at;
    s32 var_s0_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_t2;
    s32 var_t9;
    s32 var_v0_4;
    s32 var_v1;
    s8 temp_a1_4;
    char *var_s3;
    char *var_t5_4;
    u32 temp_a0_2;
    u32 temp_a1_3;
    u32 temp_s7;
    u32 temp_t3;
    u32 temp_t6;
    u32 temp_t7;
    u32 temp_t8_4;
    u32 temp_t9_3;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 var_fp;
    u32 var_s0;
    u32 var_s0_3;
    u32 var_s0_4;
    u32 var_s0_5;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s2;
    u32 var_s6;
    u32 var_s6_2;
    u32 var_s6_3;
    u32 var_s6_4;
    u32 var_t1;
    u32 var_v0_5;
    u32 var_v1_2;
    void *temp_a0;
    void *temp_t6_2;
    void *temp_t8_2;

    sp8C = &D_800D127C;
    if (arg1 >= 0x101U) {
        var_t1 = M2C_FIELD(arg0, u32 *, 0x400);
    } else {
        var_t1 = 0x10;
    }
    var_v0 = &D_800D1230;
    do {
        var_v0 += 4;
        M2C_FIELD(var_v0, s32 *, -4) = 0;
    } while ((u32) var_v0 < (u32) &D_800D1274);
    temp_v0 = -(arg1 & 3);
    var_t5 = arg0;
    var_s6 = arg1;
    if (temp_v0 != 0) {
        do {
            var_s6 -= 1;
            temp_v0_2 = &(&D_800D1230)[*(s32 *)var_t5];
            temp_t9 = *temp_v0_2;
            var_t5 += 4;
            *temp_v0_2 = temp_t9 + 1;
        } while ((temp_v0 + arg1) != var_s6);
        if (var_s6 != 0) {
            goto block_9;
        }
    } else {
block_9:
        do {
            var_s6 -= 4;
            temp_v0_3 = &(&D_800D1230)[*(s32 *)var_t5];
            temp_t9_2 = *temp_v0_3;
            var_t5 += 0x10;
            *temp_v0_3 = temp_t9_2 + 1;
            temp_v0_4 = &(&D_800D1230)[M2C_FIELD(var_t5, s32 *, -0xC)];
            *temp_v0_4 += 1;
            temp_v0_5 = &(&D_800D1230)[M2C_FIELD(var_t5, s32 *, -8)];
            *temp_v0_5 += 1;
            temp_v0_6 = &(&D_800D1230)[M2C_FIELD(var_t5, s32 *, -4)];
            *temp_v0_6 += 1;
        } while (var_s6 != 0);
    }
    var_s0 = 1;
    if (arg1 == D_800D1230) {
        *arg5 = 0;
        *arg6 = 0;
        return 0;
    }
    var_a0 = &D_800D1234;
loop_14:
    if (*(s32 *)var_a0 == 0) {
        var_s0 += 1;
        var_a0 += 4;
        if (var_s0 == 0x11) {

        } else {
            goto loop_14;
        }
    }
    var_fp = var_s0;
    var_v1_2 = *arg6;
    var_s6_2 = 0x10;
    if (var_v1_2 < var_s0) {
        *arg6 = var_s0;
        var_v1_2 = var_s0;
    }
    var_v0_2 = &D_800D1270;
loop_20:
    var_at = var_s6_2 < var_v1_2;
    if (*(s32 *)var_v0_2 == 0) {
        var_s6_2 -= 1;
        var_v0_2 -= 4;
        if (var_s6_2 == 0) {
            var_at = var_s6_2 < var_v1_2;
        } else {
            goto loop_20;
        }
    }
    spA0 = var_s6_2;
    if (var_at != 0) {
        *arg6 = var_s6_2;
    }
    var_a1 = 1 << var_s0;
    if (var_s0 < var_s6_2) {
loop_26:
        var_s0 += 1;
        temp_a1 = var_a1 - *(s32 *)var_a0;
        var_a0 += 4;
        if (temp_a1 < 0) {
            return 6;
        }
        var_a1 = temp_a1 * 2;
        if (var_s0 >= var_s6_2) {
            goto block_29;
        }
        goto loop_26;
    }
block_29:
    temp_v1 = *(s32 *)var_v0_2;
    temp_a1_2 = var_a1 - temp_v1;
    if (temp_a1_2 < 0) {
        return 6;
    }
    temp_s6 = var_s6_2 - 1;
    *(s32 *)var_v0_2 = temp_v1 + temp_a1_2;
    var_s0_2 = 0;
    M2C_FIELD(D_800D1780, s32 *, 4) = 0;
    var_t5_2 = &D_800D1234;
    var_a0_2 = &D_800D1788;
    var_v0_3 = var_v0_2 - 4;
    if (temp_s6 != 0) {
        temp_a3 = -(temp_s6 & 3);
        if (temp_a3 != 0) {
            do {
                var_v0_3 -= 4;
                var_s0_2 += *(s32 *)var_t5_2;
                *(s32 *)var_a0_2 = var_s0_2;
                var_t5_2 += 4;
                var_a0_2 += 4;
            } while (&(&D_800D1230)[temp_a3 + temp_s6] != var_v0_3);
            if (var_v0_3 != &D_800D1230) {
                goto block_36;
            }
        } else {
block_36:
            do {
                var_v0_3 -= 0x10;
                temp_s0 = var_s0_2 + M2C_FIELD(var_t5_2, s32 *, 0);
                M2C_FIELD(var_a0_2, s32 *, 0) = temp_s0;
                temp_t8 = M2C_FIELD(var_t5_2, s32 *, 4);
                var_t5_2 += 0x10;
                temp_s0_2 = temp_s0 + temp_t8;
                M2C_FIELD(var_a0_2, s32 *, 4) = temp_s0_2;
                var_a0_2 += 0x10;
                temp_s0_3 = temp_s0_2 + M2C_FIELD(var_t5_2, s32 *, -8);
                M2C_FIELD(var_a0_2, s32 *, -8) = temp_s0_3;
                var_s0_2 = temp_s0_3 + M2C_FIELD(var_t5_2, s32 *, -4);
                M2C_FIELD(var_a0_2, s32 *, -4) = var_s0_2;
            } while (var_v0_3 != &D_800D1230);
        }
    }
    var_t5_3 = arg0;
    var_s6_3 = 0;
    do {
        temp_s0_4 = *(s32 *)var_t5_3;
        var_t5_3 += 4;
        if (temp_s0_4 != 0) {
            temp_v0_7 = D_800D1780 + (temp_s0_4 * 4);
            temp_v1_2 = *temp_v0_7;
            *(u32 *)(D_800D1300 + (temp_v1_2 * 4)) = var_s6_3;
            *temp_v0_7 = temp_v1_2 + 1;
        }
        var_s6_3 += 1;
    } while (var_s6_3 < arg1);
    M2C_FIELD(D_800D1780, s32 *, 0) = 0;
    D_800D1278 = 0;
    sp70 = temp_a1_2;
    var_s6_4 = 0;
    var_t5_4 = &D_800D1300;
    var_s5 = -1;
    var_s2 = 0;
    D_800D12C0 = 0;
    var_a2 = 0;
    var_s1 = 0;
    if ((s32) spA0 >= (s32) var_fp) {
        var_t0 = arg5;
        sp58 = &(&D_800D1230)[var_fp];
loop_44:
        var_s4 = var_s5 * 4;
        temp_t2 = *sp58;
        var_t2 = temp_t2 - 1;
        if (temp_t2 != 0) {
            var_s3 = &(&D_800D127C)[var_s5];
loop_46:
            temp_s7 = var_t2 + 1;
            var_t9 = var_fp + 0x1F;
            if ((*(u32 *)var_s3 + var_s2) < (s32) var_fp) {
loop_47:
                temp_v1_3 = *arg6;
                var_s2 += *(u32 *)var_s3;
                var_s1_2 = spA0 - var_s2;
                var_s5 += 1;
                var_s4 += 4;
                var_s3 += 4;
                if (temp_v1_3 < var_s1_2) {
                    var_s1_2 = temp_v1_3;
                }
                temp_v1_4 = var_fp - var_s2;
                temp_a1_3 = 1 << temp_v1_4;
                var_s0_3 = temp_v1_4;
                if (temp_s7 < temp_a1_3) {
                    var_s0_3 = temp_v1_4 + 1;
                    var_v0_4 = (temp_a1_3 - var_t2) - 1;
                    var_a0_3 = &(&D_800D1230)[var_fp];
                    if (var_s0_3 < var_s1_2) {
loop_51:
                        temp_v1_5 = M2C_FIELD(var_a0_3, u32 *, 4);
                        temp_t9_3 = var_v0_4 * 2;
                        var_a0_3 += 4;
                        if (temp_v1_5 < temp_t9_3) {
                            var_s0_3 += 1;
                            var_v0_4 = temp_t9_3 - temp_v1_5;
                            if (var_s0_3 < var_s1_2) {
                                goto loop_51;
                            }
                        }
                    }
                }
                if (var_t1 < (u32) (var_s2 + var_s0_3)) {
                    var_v0_5 = 1 << var_s0_3;
                    if (var_s2 < var_t1) {
                        var_s0_3 = var_t1 - var_s2;
                        goto block_56;
                    }
                } else {
block_56:
                    var_v0_5 = 1 << var_s0_3;
                }
                var_s1 = var_v0_5;
                M2C_FIELD(var_s3, u32 *, 0) = var_s0_3;
                arg5 = var_t0;
                spA8 = var_t1;
                spAC = var_t2;
                sp88 = var_t5_4;
                temp_v0_8 = func_8006F6E0((var_v0_5 * 8) + 8);
                if (temp_v0_8 == 0) {
                    if (var_s3 != &D_800D127C) {
                        func_8006E0E4(D_800D12C0);
                    }
                    return 1;
                }
                temp_v1_6 = temp_v0_8 + 8;
                *arg5 = temp_v1_6;
                M2C_FIELD(temp_v0_8, s32 *, 4) = 0;
                temp_a0 = D_800D12C0 + var_s4;
                var_t0 = temp_v0_8 + 4;
                M2C_FIELD(temp_a0, s32 *, 0) = temp_v1_6;
                var_a2 = temp_v1_6;
                if (var_s5 != 0) {
                    *(D_800D1780 + var_s4) = var_s6_4;
                    sp7D = (s8) M2C_FIELD(var_s3, s32 *, -4);
                    sp7C = var_s0_3 + 0x10;
                    sp80 = temp_v1_6;
                    temp_t8_2 = M2C_FIELD(temp_a0, s32 *, -4) + (((u32) (var_s6_4 & ((1 << var_s2) - 1)) >> (var_s2 - M2C_FIELD(var_s3, s32 *, -4))) * 8);
                    M2C_FIELD(temp_t8_2, s32 *, 0) = (s32) M2C_FIELD(&sp7C, s32 *, 0);
                    M2C_FIELD(temp_t8_2, s32 *, 4) = (s32) M2C_FIELD(&sp7C, s32 *, 4);
                }
                if ((*(sp8C + var_s4) + var_s2) >= (s32) var_fp) {
                    var_t9 = var_fp + 0x1F;
                    goto block_65;
                }
                goto loop_47;
            }
block_65:
            temp_t3 = 1 << var_t9;
            temp_a1_4 = var_fp - var_s2;
            sp7D = temp_a1_4;
            var_v1_3 = D_800D1780 + var_s4;
            if ((u32) var_t5_4 >= (u32) ((arg1 * 4) + &D_800D1300)) {
                sp7C = 0x63;
            } else {
                temp_a0_2 = *(u32 *)var_t5_4;
                temp_t8_3 = arg2 * 2;
                if (temp_a0_2 < arg2) {
                    if (temp_a0_2 < 0x100U) {
                        sp7C = 0x10;
                    } else {
                        sp7C = 0xF;
                    }
                    temp_t6 = *(u32 *)var_t5_4;
                    var_t5_4 += 4;
                    sp80 = (s16) temp_t6;
                } else {
                    sp7C = (s8) *(s32 *)(arg4 + (temp_a0_2 * 2) + -temp_t8_3);
                    temp_t8_4 = *(u32 *)var_t5_4;
                    var_t5_4 += 4;
                    sp80 = *(s32 *)(arg3 + (temp_t8_4 * 2) + -temp_t8_3);
                }
            }
            var_s0_4 = var_s6_4 >> var_s2;
            if (var_s0_4 < var_s1) {
                do {
                    temp_t6_2 = var_a2 + (var_s0_4 * 8);
                    M2C_FIELD(temp_t6_2, s32 *, 0) = (s32) M2C_FIELD(&sp7C, s32 *, 0);
                    var_s0_4 += 1 << temp_a1_4;
                    M2C_FIELD(temp_t6_2, s32 *, 4) = (s32) M2C_FIELD(&sp7C, s32 *, 4);
                } while (var_s0_4 < var_s1);
            }
            var_s0_5 = temp_t3;
            if (var_s6_4 & temp_t3) {
                do {
                    temp_t7 = var_s0_5 >> 1;
                    var_s6_4 ^= var_s0_5;
                    var_s0_5 = temp_t7;
                } while (var_s6_4 & temp_t7);
            }
            var_s6_4 ^= var_s0_5;
            if ((var_s6_4 & ((1 << var_s2) - 1)) != *(s32 *)var_v1_3) {
                do {
                    var_s2 -= M2C_FIELD(var_s3, s32 *, -4);
                    temp_t7_2 = M2C_FIELD(var_v1_3, s32 *, -4);
                    var_s5 -= 1;
                    var_s4 -= 4;
                    var_v1_3 -= 4;
                    var_s3 -= 4;
                } while ((var_s6_4 & ((1 << var_s2) - 1)) != temp_t7_2);
            }
            var_t2 -= 1;
            if (var_t2 == 0) {
                goto block_81;
            }
            goto loop_46;
        }
block_81:
        var_fp += 1;
        sp58 += 4;
        if ((s32) spA0 < (s32) var_fp) {
            arg5 = var_t0;
            goto block_83;
        }
        goto loop_44;
    }
block_83:
    *arg6 = D_800D127C;
    var_v1 = 0;
    if ((sp70 != 0) && (spA0 != 1)) {
        var_v1 = 2;
    }
    return var_v1;
}
