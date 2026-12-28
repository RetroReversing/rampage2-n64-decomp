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

u8 func_8006F704(void); /* matched callee */
extern u8 D_80090FDC[];
extern u8 *D_800D11F0;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern u32 D_800D120C;
extern s32 D_800D1210;
extern u32 D_800D1228;
extern u32 D_800D1214;
extern u32 D_800D122C;

s32 func_8006E0EC(s32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 sp44;
    s32 sp48;
    s32 sp4C;
    u32 sp58;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t8;
    s32 temp_t9;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_t6;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_t0;
    u32 var_a0_8;
    u32 var_a1;
    u32 var_s1_3;
    u32 var_s2;
    u32 var_s2_2;
    u32 var_s2_3;
    u32 var_s3;
    u32 var_s3_2;
    u32 var_s3_3;
    u32 var_v0;
    u32 var_v1;
    u8 *var_fp;
    u8 *var_fp_2;
    u8 *var_v0_2;
    u8 temp_t7;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 var_a0_2;
    u8 var_a0_3;
    u8 var_a0_4;
    u8 var_a0_5;
    u8 var_a0_6;
    u8 var_a0_7;
    u8 var_s1;
    u8 var_s1_2;
    void *var_v0_3;

    var_s3 = D_800D1214;
    var_s2 = D_800D122C;
    sp44 = D_800D1228;
    sp4C = (s32) *(D_80090FDC + (arg2 * 2));
    sp48 = (s32) *(D_80090FDC + (arg3 * 2));
loop_1:
    if (var_s2 < arg2) {
        do {
            if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_a0_2 = *D_800D11F0;
                D_800D11F0 += 1;
            } else {
                var_a0_2 = func_8006F704();
            }
            temp_t9 = var_a0_2 << var_s2;
            var_s2 += 8;
            var_s3 |= temp_t9;
        } while (var_s2 < arg2);
    }
    var_fp = ((var_s3 & sp4C) * 8) + arg0;
    var_s1 = *var_fp;
    if (var_s1 >= 0x11U) {
loop_9:
        if (var_s1 == 0x63) {
            return 7;
        }
        temp_v0 = M2C_FIELD(var_fp, u8 *, 1);
        temp_s1 = var_s1 - 0x10;
        var_s2 -= temp_v0;
        var_s3 = var_s3 >> temp_v0;
        if (var_s2 < temp_s1) {
            do {
                if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                    var_a0_3 = *D_800D11F0;
                    D_800D11F0 += 1;
                } else {
                    var_a0_3 = func_8006F704();
                }
                temp_t8 = var_a0_3 << var_s2;
                var_s2 += 8;
                var_s3 |= temp_t8;
            } while (var_s2 < temp_s1);
        }
        var_fp = ((*(D_80090FDC + (temp_s1 * 2)) & var_s3) * 8) + M2C_FIELD(var_fp, s32 *, 4);
        var_s1 = *var_fp;
        if (var_s1 < 0x11U) {
            goto block_18;
        }
        goto loop_9;
    }
block_18:
    temp_v0_2 = M2C_FIELD(var_fp, u8 *, 1);
    var_s3 = var_s3 >> temp_v0_2;
    var_s2 -= temp_v0_2;
    if (var_s1 == 0x63) {
        M2C_FIELD((*(void * *) &D_800D1228), u8 *, 0) = (u8) M2C_FIELD(var_fp, u16 *, 4);
        var_v0 = sp44 + 1;
        (*(void * *) &D_800D1228) += 1;
        if (var_v0 == 0x8000) {
            D_800D1210 += var_v0;
            var_v0 = 0;
        }
        var_a1 = D_800D120C - 1;
        D_800D120C = var_a1;
        if (var_a1 != 0) {
            sp44 = var_v0;
            goto block_79;
        }
        goto block_80;
    }
    if (var_s1 == 0xF) {
        var_a1 = D_800D120C;
        var_v0 = sp44;
block_80:
        D_800D1228 = var_v0;
        D_800D1214 = var_s3;
        D_800D122C = var_s2;
        if (var_a1 == 0) {
            var_a0 = 9;
        } else {
            var_a0 = 0;
        }
        return var_a0;
    }
    var_t6 = var_s1 * 2;
    if (var_s2 < var_s1) {
        do {
            if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_a0_4 = *D_800D11F0;
                D_800D11F0 += 4294967280;
            } else {
                var_a0_4 = func_8006F704();
            }
            temp_t5 = var_a0_4 << var_s2;
            var_s2 += 8;
            var_s3 |= temp_t5;
        } while (var_s2 < var_s1);
        var_t6 = var_s1 * 2;
    }
    var_s2_2 = var_s2 - var_s1;
    sp58 = (*(D_80090FDC + var_t6) & var_s3) + M2C_FIELD(var_fp, u16 *, 4);
    var_s3_2 = var_s3 >> var_s1;
    if (var_s2_2 < arg3) {
        do {
            if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_a0_5 = *D_800D11F0;
                D_800D11F0 += 1;
            } else {
                var_a0_5 = func_8006F704();
            }
            temp_t5_2 = var_a0_5 << var_s2_2;
            var_s2_2 += 8;
            var_s3_2 |= temp_t5_2;
        } while (var_s2_2 < arg3);
    }
    var_fp_2 = ((var_s3_2 & sp48) * 8) + arg1;
    var_s1_2 = *var_fp_2;
    if (var_s1_2 >= 0x11U) {
loop_39:
        if (var_s1_2 == 0x63) {
            return 7;
        }
        temp_v0_3 = M2C_FIELD(var_fp_2, u8 *, 1);
        temp_s1_2 = var_s1_2 - 0x10;
        var_s2_2 -= temp_v0_3;
        var_s3_2 = var_s3_2 >> temp_v0_3;
        if (var_s2_2 < temp_s1_2) {
            do {
                if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                    var_a0_6 = *D_800D11F0;
                    D_800D11F0 += 1;
                } else {
                    var_a0_6 = func_8006F704();
                }
                temp_t4 = var_a0_6 << var_s2_2;
                var_s2_2 += 8;
                var_s3_2 |= temp_t4;
            } while (var_s2_2 < temp_s1_2);
        }
        var_fp_2 = ((*(D_80090FDC + (temp_s1_2 * 2)) & var_s3_2) * 8) + M2C_FIELD(var_fp_2, s32 *, 4);
        var_s1_2 = *var_fp_2;
        if (var_s1_2 < 0x11U) {
            goto block_48;
        }
        goto loop_39;
    }
block_48:
    temp_v0_4 = M2C_FIELD(var_fp_2, u8 *, 1);
    var_s2_3 = var_s2_2 - temp_v0_4;
    var_s3_3 = var_s3_2 >> temp_v0_4;
    if (var_s2_3 < var_s1_2) {
        do {
            if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_a0_7 = *D_800D11F0;
                D_800D11F0 += 1;
            } else {
                var_a0_7 = func_8006F704();
            }
            temp_t3 = var_a0_7 << var_s2_3;
            var_s2_3 += 8;
            var_s3_3 |= temp_t3;
        } while (var_s2_3 < var_s1_2);
    }
    var_v1 = (sp44 - M2C_FIELD(var_fp_2, u16 *, 4)) - (*(D_80090FDC + (var_s1_2 * 2)) & var_s3_3);
    var_s3 = var_s3_3 >> var_s1_2;
    var_s2 = var_s2_3 - var_s1_2;
    do {
        temp_t0 = var_v1 & 0x7FFF;
        var_v1 = temp_t0;
        if (sp44 < temp_t0) {
            var_a0_8 = temp_t0;
        } else {
            var_a0_8 = sp44;
        }
        var_s1_3 = 0x8000 - var_a0_8;
        if (sp58 < var_s1_3) {
            var_s1_3 = sp58;
        }
        sp58 -= var_s1_3;
        if ((u32) D_800D120C < var_s1_3) {
            var_s1_3 = D_800D120C;
            sp58 = 0;
        }
        D_800D120C -= var_s1_3;
        if (var_v1 >= sp44) {
            temp_a1 = -(var_s1_3 & 3);
            sp44 += var_s1_3;
            temp_a2 = D_800D1210 - 0x8000;
            if (temp_a1 != 0) {
                temp_a0 = temp_a1 + var_s1_3;
                var_v0_2 = var_v1 + temp_a2;
                do {
                    var_s1_3 -= 1;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 0) = (u8) *var_v0_2;
                    var_v1 += 1;
                    (*(void * *) &D_800D1228) += 1;
                    var_v0_2 += 1;
                } while (temp_a0 != var_s1_3);
                if (var_s1_3 != 0) {
                    goto block_67;
                }
            } else {
block_67:
                var_v0_3 = var_v1 + temp_a2;
                do {
                    var_s1_3 -= 4;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 0) = (u8) M2C_FIELD(var_v0_3, u8 *, 0);
                    var_v1 += 4;
                    (*(void * *) &D_800D1228) += 1;
                    temp_t7 = M2C_FIELD(var_v0_3, u8 *, 1);
                    var_v0_3 += 4;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 1) = temp_t7;
                    (*(void * *) &D_800D1228) += 1;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 1) = (u8) M2C_FIELD(var_v0_3, u8 *, -2);
                    (*(void * *) &D_800D1228) += 1;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 1) = (u8) M2C_FIELD(var_v0_3, u8 *, -1);
                    (*(void * *) &D_800D1228) += 1;
                } while (var_s1_3 != 0);
            }
        } else {
            temp_a1_2 = -(var_s1_3 & 3);
            sp44 += var_s1_3;
            if (temp_a1_2 != 0) {
                temp_v0_5 = temp_a1_2 + var_s1_3;
                do {
                    var_s1_3 -= 1;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 0) = (u8) *(s32 *)(var_v1 + D_800D1210);
                    var_v1 += 1;
                    (*(void * *) &D_800D1228) += 1;
                } while (temp_v0_5 != var_s1_3);
                if (var_s1_3 != 0) {
                    goto loop_74;
                }
            } else {
                do {
loop_74:
                    temp_v1 = var_v1 + 1;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 0) = (u8) *(s32 *)(var_v1 + D_800D1210);
                    (*(void * *) &D_800D1228) += 1;
                    temp_v1_2 = temp_v1 + 1;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 1) = (u8) *(s32 *)(temp_v1 + D_800D1210);
                    (*(void * *) &D_800D1228) += 1;
                    temp_v1_3 = temp_v1_2 + 1;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 1) = (u8) *(s32 *)(temp_v1_2 + D_800D1210);
                    (*(void * *) &D_800D1228) += 1;
                    var_s1_3 -= 4;
                    M2C_FIELD((*(void * *) &D_800D1228), u8 *, 1) = (u8) *(s32 *)(temp_v1_3 + D_800D1210);
                    var_v1 = temp_v1_3 + 1;
                    (*(void * *) &D_800D1228) += 1;
                } while (var_s1_3 != 0);
            }
        }
        if (sp44 == 0x8000) {
            D_800D1210 += (0);
        }
    } while (sp58 != 0);
block_79:
    goto loop_1;
}
