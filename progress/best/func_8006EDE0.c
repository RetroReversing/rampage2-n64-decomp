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
s32 func_8006D920(M2C_UNK *, u32, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK **, u32 *); /* extern */
M2C_UNK func_8006E0E4(void *);                      /* extern */
s32 func_8006E0EC(void *, void *, u32, u32);        /* extern */
extern s32 D_80090E98;
extern M2C_UNK D_80090EE4;
extern M2C_UNK D_80090F24;
extern M2C_UNK D_80090F64;
extern M2C_UNK D_80090FA0;
extern M2C_UNK D_80090FDC;
extern u8 *D_800D11F0;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern s32 D_800D1218;
extern s32 D_800D121C;
extern u32 D_800D1228;
extern u32 D_800D122C;
extern M2C_UNK D_800D1C48;

s32 func_8006EDE0(void) {
    u32 sp4C;
    u32 sp60;
    u32 sp64;
    u32 sp6C;
    u32 sp70;
    void *sp74;
    void *sp78;
    u32 sp7C[2];
    s32 *temp_t4;
    s32 *var_s5;
    s32 *var_s5_2;
    s32 *var_v0;
    s32 *var_v0_2;
    s32 *var_v0_3;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_t0;
    s32 temp_t3;
    s32 temp_t4_2;
    s32 temp_t4_3;
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_t8;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    u16 temp_s0_2;
    u16 var_s7;
    u32 temp_t6_2;
    u32 var_s0;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s1_4;
    u32 var_s2;
    u32 var_s2_2;
    u32 var_s2_3;
    u32 var_s2_4;
    u32 var_s5_3;
    u8 temp_s0;
    u8 var_v1;
    u8 var_v1_2;
    u8 var_v1_3;
    u8 var_v1_4;
    u8 var_v1_5;
    u8 var_v1_6;
    u8 var_v1_7;
    u8 var_v1_8;
    void *temp_t0_2;

    var_s1 = D_800D122C;
    var_s2 = D_800D1228;
    if (var_s1 < 5U) {
        do {
            if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_v1 = *D_800D11F0;
                D_800D11F0 += 1;
            } else {
                var_v1 = func_8006F704();
            }
            temp_t9 = var_v1 << var_s1;
            var_s1 += 8;
            var_s2 |= temp_t9;
        } while (var_s1 < 5U);
    }
    var_s1_2 = var_s1 - 5;
    sp64 = (var_s2 & 0x1F) + 0x101;
    var_s2_2 = var_s2 >> 5;
    if (var_s1_2 < 5U) {
        do {
            if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_v1_2 = *D_800D11F0;
                D_800D11F0 += 1;
            } else {
                var_v1_2 = func_8006F704();
            }
            temp_t6 = var_v1_2 << var_s1_2;
            var_s1_2 += 8;
            var_s2_2 |= temp_t6;
        } while (var_s1_2 < 5U);
    }
    var_s1_3 = var_s1_2 - 5;
    sp60 = (var_s2_2 & 0x1F) + 1;
    var_s2_3 = var_s2_2 >> 5;
    if (var_s1_3 < 4U) {
        do {
            if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                var_v1_3 = *D_800D11F0;
                D_800D11F0 += 1;
            } else {
                var_v1_3 = func_8006F704();
            }
            temp_t3 = var_v1_3 << var_s1_3;
            var_s1_3 += 8;
            var_s2_3 |= temp_t3;
        } while (var_s1_3 < 4U);
    }
    temp_s7 = (var_s2_3 & 0xF) + 4;
    var_s2_4 = var_s2_3 >> 4;
    var_s1_4 = var_s1_3 - 4;
    if ((sp64 >= 0x121U) || (sp60 >= 0x21U)) {
        return 4;
    }
    var_s0 = 0;
    if (temp_s7 != 0) {
        var_s5 = &D_80090E98;
        do {
            if (var_s1_4 < 3U) {
                do {
                    if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                        var_v1_4 = *D_800D11F0;
                        D_800D11F0 += 1;
                    } else {
                        var_v1_4 = func_8006F704();
                    }
                    temp_t0 = var_v1_4 << var_s1_4;
                    var_s1_4 += 8;
                    var_s2_4 |= temp_t0;
                } while (var_s1_4 < 3U);
            }
            var_s0 += 1;
            temp_t4 = &D_800D1C48 + (*var_s5 * 4);
            var_s5 += 4;
            *temp_t4 = var_s2_4 & 7;
            var_s2_4 = var_s2_4 >> 3;
            var_s1_4 -= 3;
        } while (var_s0 != temp_s7);
    }
    if (var_s0 < 0x13U) {
        var_s5_2 = &(&D_80090E98)[var_s0];
        do {
            temp_t8 = *var_s5_2;
            var_s5_2 += 4;
            *(&D_800D1C48 + (temp_t8 * 4)) = 0;
        } while ((u32) var_s5_2 < (u32) &D_80090EE4);
    }
    sp70 = 7;
    temp_v0_2 = func_8006D920(&D_800D1C48, 0x13U, 0x13, NULL, NULL, &sp78, &sp70);
    if (temp_v0_2 != 0) {
        if (temp_v0_2 == 2) {
            func_8006E0E4(sp78);
        }
        return temp_v0_2;
    }
    temp_t6_2 = sp64 + sp60;
    sp4C = temp_t6_2;
    sp7C[0] = temp_t6_2;
    var_s7 = 0;
    var_s5_3 = 0;
    sp7C[1] = (s32) *(&D_80090FDC + (sp70 * 2));
    if (temp_t6_2 != 0) {
loop_41:
        if (var_s1_4 < sp70) {
            do {
                if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                    var_v1_5 = *D_800D11F0;
                    D_800D11F0 += 1;
                } else {
                    var_v1_5 = func_8006F704();
                }
                temp_t4_2 = var_v1_5 << var_s1_4;
                var_s1_4 += 8;
                var_s2_4 |= temp_t4_2;
            } while (var_s1_4 < sp70);
        }
        temp_t0_2 = ((var_s2_4 & sp7C[1]) * 8) + sp78;
        sp74 = temp_t0_2;
        temp_s0 = M2C_FIELD(temp_t0_2, u8 *, 1);
        var_s2_4 = var_s2_4 >> temp_s0;
        var_s1_4 -= temp_s0;
        temp_s0_2 = M2C_FIELD(temp_t0_2, u16 *, 4);
        if (temp_s0_2 < 0x10U) {
            var_s7 = temp_s0_2;
            *(&D_800D1C48 + (var_s5_3 * 4)) = (s32) temp_s0_2;
            var_s5_3 += 1;
            goto block_90;
        }
        if (temp_s0_2 == 0x10) {
            var_s0_2 = var_s2_4 & 3;
            if (var_s1_4 < 2U) {
                do {
                    if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                        var_v1_6 = *D_800D11F0;
                        D_800D11F0 += 1;
                    } else {
                        var_v1_6 = func_8006F704();
                    }
                    temp_t7 = var_v1_6 << var_s1_4;
                    var_s1_4 += 8;
                    var_s2_4 |= temp_t7;
                } while (var_s1_4 < 2U);
                var_s0_2 = var_s2_4 & 3;
            }
            temp_s0_3 = var_s0_2 + 3;
            var_s2_4 = var_s2_4 >> 2;
            var_s1_4 -= 2;
            if (sp4C < (u32) (var_s5_3 + temp_s0_3)) {
                return 8;
            }
            var_s0_3 = temp_s0_3 - 1;
            if (temp_s0_3 != 0) {
                var_v0 = (var_s5_3 * 4) + &D_800D1C48;
                do {
                    *var_v0 = (s32) var_s7;
                    var_s5_3 += 1;
                    var_v0 += 4;
                    var_s0_3 -= 1;
                } while (var_s0_3 != 0);
            }
            goto block_90;
        }
        if (temp_s0_2 == 0x11) {
            var_s0_4 = var_s2_4 & 7;
            if (var_s1_4 < 3U) {
                do {
                    if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                        var_v1_7 = *D_800D11F0;
                        D_800D11F0 += 1;
                    } else {
                        var_v1_7 = func_8006F704();
                    }
                    temp_t5 = var_v1_7 << var_s1_4;
                    var_s1_4 += 8;
                    var_s2_4 |= temp_t5;
                } while (var_s1_4 < 3U);
                var_s0_4 = var_s2_4 & 7;
            }
            temp_s0_4 = var_s0_4 + 3;
            var_s2_4 = var_s2_4 >> 3;
            var_s1_4 -= 3;
            if (sp4C < (u32) (var_s5_3 + temp_s0_4)) {
                return 8;
            }
            var_s7 = 0;
            var_s0_5 = temp_s0_4 - 1;
            if (temp_s0_4 != 0) {
                var_v0_2 = (var_s5_3 * 4) + &D_800D1C48;
                do {
                    *var_v0_2 = 0;
                    var_s5_3 += 1;
                    var_v0_2 += 4;
                    var_s0_5 -= 1;
                } while (var_s0_5 != 0);
            }
            goto block_90;
        }
        var_s0_6 = var_s2_4 & 0x7F;
        if (var_s1_4 < 7U) {
            do {
                if ((D_800D1204 != 0) || (D_800D1200 -= 1, ((D_800D1200 > 0) != 0))) {
                    var_v1_8 = *D_800D11F0;
                    D_800D11F0 += 1;
                } else {
                    var_v1_8 = func_8006F704();
                }
                temp_t4_3 = var_v1_8 << var_s1_4;
                var_s1_4 += 8;
                var_s2_4 |= temp_t4_3;
            } while (var_s1_4 < 7U);
            var_s0_6 = var_s2_4 & 0x7F;
        }
        temp_s0_5 = var_s0_6 + 0xB;
        var_s2_4 = var_s2_4 >> 7;
        var_s1_4 -= 7;
        if (sp4C < (u32) (var_s5_3 + temp_s0_5)) {
            return 8;
        }
        var_s7 = 0;
        var_s0_7 = temp_s0_5 - 1;
        if (temp_s0_5 != 0) {
            var_v0_3 = (var_s5_3 * 4) + &D_800D1C48;
            do {
                *var_v0_3 = 0;
                var_s5_3 += 1;
                var_v0_3 += 4;
                var_s0_7 -= 1;
            } while (var_s0_7 != 0);
        }
block_90:
        if (var_s5_3 >= sp7C[0]) {
            goto block_91;
        }
        goto loop_41;
    }
block_91:
    func_8006E0E4(sp78);
    D_800D1228 = var_s2_4;
    D_800D122C = var_s1_4;
    sp70 = 9;
    temp_v0 = func_8006D920(&D_800D1C48, sp64, 0x101, &D_80090EE4, &D_80090F24, &sp78, &sp70);
    if (temp_v0 != 0) {
        if (temp_v0 == 2) {
            func_8006E0E4(sp78);
        }
        return temp_v0;
    }
    sp6C = 6;
    func_8006D920((sp64 * 4) + &D_800D1C48, sp60, 0, &D_80090F64, &D_80090FA0, &sp74, &sp6C);
    temp_s5 = func_8006E0EC(sp78, sp74, sp70, sp6C);
    func_8006E0E4(sp78);
    func_8006E0E4(sp74);
    D_800D121C = D_800D1218;
    return temp_s5;
}
