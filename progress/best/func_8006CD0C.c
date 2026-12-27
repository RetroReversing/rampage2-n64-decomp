/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1284195223476 in project #299; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80068A20(s32, s32, void *); /* matched callee */
s32 func_8006CC1C(s32); /* matched callee */
s32 func_800687D4(u8, s32, s32, s32, s32);          /* extern */
s32 func_80068A74(void *, s32, M2C_UNK, s32);       /* extern */
M2C_UNK func_8006CBC0();                /* extern */
s32 func_8006CC48(u8);                              /* extern */
M2C_UNK func_8006CCB8();                            /* extern */
extern u32 D_80090CA8;
extern void *D_800D11C0;
extern s32 D_800D11C4;
extern void *volatile D_800D11D8;
extern s32 D_800D11DC;
extern s32 D_800D11E0;

s32 func_8006CD0C(s32 arg0, s32 arg1) {
    void *sp28;
    s32 sp2C[3];
    s32 sp3C[2];
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_10;
    s32 temp_a3_11;
    s32 temp_a3_12;
    s32 temp_a3_13;
    s32 temp_a3_14;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_a3_5;
    s32 temp_a3_6;
    s32 temp_a3_7;
    s32 temp_a3_8;
    s32 temp_a3_9;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a3;
    s32 var_s0;
    s32 var_v1;
    s32 var_v1_2;
    s32 temp_v0;
    s32 temp_a0;
    void *temp_t0;
    void *temp_t3;
    void *temp_t8;
    void *temp_v0_10;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    var_s0 = arg1;
    sp2C[2] = arg1;
    if (D_800D11E0 != 0) {
        if (func_8006CC1C(arg0) != 0) {
            return 0;
        }
        temp_t0 = M2C_FIELD(M2C_FIELD(D_800D11C0, M2C_UNK **, 0xC), s32 *, 0xC) + (arg0 * 0x10);
        temp_v0 = M2C_FIELD(temp_t0, u16 *, 0);
        if ((u32) D_80090CA8 < temp_v0) {
            return 0;
        }

        temp_s0 = var_s0 + (temp_v0 * 0xC);
        temp_s0_2 = temp_s0 + (temp_s0 & 1);
        temp_s0_3 = temp_s0_2 + (temp_s0_2 & 2);
        temp_v1 = M2C_FIELD(temp_t0, s32 *, 4);
        temp_a0 = M2C_FIELD(temp_t0, u8 *, 2);
        temp_s0_4 = temp_s0_3 + (temp_s0_3 & 4);
        temp_a3 = temp_s0_4;
        temp_a2 = M2C_FIELD(temp_t0, s32 *, 8) + D_800D11DC;
        var_s0 = temp_s0_4 + temp_v1;
        if (temp_a0 == 0) {
            sp2C[0] = temp_a2;
            sp2C[1] = temp_a3;
            sp28 = temp_t0;
            sp3C[0] = (s32) temp_v0;
            if (func_8006CC48(temp_a0) == 0) {
                func_8006CBC0(1);
                return 0;
            }
            sp2C[1] = temp_a3;
            sp28 = temp_t0;
            sp3C[0] = (s32) temp_v0;
            if (func_80068A74(D_800D11D8, sp2C[0], 0, temp_a3) != 0) {
                func_8006CBC0(3);
                return 0;
            }
            temp_a1 = M2C_FIELD(temp_t0, s32 *, 4);
            sp3C[0] = (s32) temp_v0;
            sp28 = temp_t0;
            sp2C[1] = temp_a3;
            sp3C[1] = temp_a1;
            if (temp_a1 != func_80068A20(temp_a3, temp_a1, D_800D11D8)) {
                func_8006CBC0(2, temp_a1);
                return 0;
            }
            sp2C[1] = temp_a3;
            sp28 = temp_t0;
            sp3C[0] = (s32) temp_v0;
            func_8006CCB8();
            var_a3 = temp_a3;
            goto block_15;
        }
        sp2C[1] = temp_a3;
        sp28 = temp_t0;
        sp3C[0] = (s32) temp_v0;
        var_a3 = temp_a3;
        if (func_800687D4(temp_a0, D_800D11C4, temp_a2, temp_a3, temp_v1) < 0) {
            return 0;
        }
block_15:
        var_a1 = 0;
        if ((s32) temp_v0 > 0) {
            temp_v0_2 = (s32) temp_v0 & 3;
            if (temp_v0_2 != 0) {
                var_v1 = 0 * 0xC;
                do {
                    do {
 *(s32 *)(M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1) = var_a3;
                    temp_a3_2 = var_a3 + 0x14;
                    M2C_FIELD((M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1), s32 *, 4) = temp_a3_2;

                    temp_v0_3 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1;
                    temp_a3_3 = temp_a3_2 + (M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 0), s16 *, 0xE) * 4);
                    M2C_FIELD(temp_v0_3, s32 *, 8) = temp_a3_3;
                    temp_t3 = *(s32 *)(M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1);
                    var_v1 += 0xC;
 } while (0);
                    var_a3 = temp_a3_3 + M2C_FIELD(temp_t3, s32 *, 0x10);
                } while (temp_v0_2 != var_a1);
                if (var_a1 != (s32) temp_v0) {
                    goto block_20;
                }
            }
 else {
block_20:
                var_v1_2 = var_a1 * 0xC;
                do {
                    *(s32 *)(M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2) = var_a3;
                    temp_a3_4 = var_a3 + 0x14;
                    M2C_FIELD((M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2), s32 *, 4) = temp_a3_4;
                    temp_v0_4 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2;
                    temp_a3_5 = temp_a3_4 + (M2C_FIELD(M2C_FIELD(temp_v0_4, M2C_UNK **, 0), s16 *, 0xE) * 4);
                    M2C_FIELD(temp_v0_4, s32 *, 8) = temp_a3_5;
                    temp_v0_5 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2;
                    temp_a3_6 = temp_a3_5 + M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 0), s32 *, 0x10);
                    M2C_FIELD(temp_v0_5, s32 *, 0xC) = temp_a3_6;
                    temp_a3_7 = temp_a3_6 + 0x14;
                    M2C_FIELD((M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2), s32 *, 0x10) = temp_a3_7;
                    temp_v0_6 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2;
                    temp_a3_8 = temp_a3_7 + (M2C_FIELD(M2C_FIELD(temp_v0_6, M2C_UNK **, 0xC), s16 *, 0xE) * 4);
                    M2C_FIELD(temp_v0_6, s32 *, 0x14) = temp_a3_8;
                    temp_v0_7 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2;
                    temp_a3_9 = temp_a3_8 + M2C_FIELD(M2C_FIELD(temp_v0_7, M2C_UNK **, 0xC), s32 *, 0x10);
                    M2C_FIELD(temp_v0_7, s32 *, 0x18) = temp_a3_9;
                    temp_a3_10 = temp_a3_9 + 0x14;
                    M2C_FIELD((M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2), s32 *, 0x1C) = temp_a3_10;
                    temp_v0_8 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2;
                    temp_a3_11 = temp_a3_10 + (M2C_FIELD(M2C_FIELD(temp_v0_8, M2C_UNK **, 0x18), s16 *, 0xE) * 4);
                    M2C_FIELD(temp_v0_8, s32 *, 0x20) = temp_a3_11;
                    temp_v0_9 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2;
                    temp_a3_12 = temp_a3_11 + M2C_FIELD(M2C_FIELD(temp_v0_9, M2C_UNK **, 0x18), s32 *, 0x10);
                    M2C_FIELD(temp_v0_9, s32 *, 0x24) = temp_a3_12;
                    temp_a3_13 = temp_a3_12 + 0x14;
                    M2C_FIELD((M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2), s32 *, 0x28) = temp_a3_13;
                    temp_v0_10 = M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2;
                    temp_a3_14 = temp_a3_13 + (M2C_FIELD(M2C_FIELD(temp_v0_10, M2C_UNK **, 0x24), s16 *, 0xE) * 4);
                    M2C_FIELD(temp_v0_10, s32 *, 0x2C) = temp_a3_14;
                    temp_t8 = M2C_FIELD((M2C_FIELD(temp_t0, s32 *, 0xC) + var_v1_2), M2C_UNK **, 0x24);
                    var_v1_2 += 0x30;
                    var_a3 = temp_a3_14 + M2C_FIELD(temp_t8, s32 *, 0x10);
                } while (var_v1_2 != ((s32) temp_v0 * 0xC));
            }
        }
        goto block_22;
    }
block_22:
    return var_s0 - sp2C[2];
}
