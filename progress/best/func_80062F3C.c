/* Partial candidate from function #1430224110566 in project #333; rechecked locally. */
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

s32 func_80062984(void); /* matched callee */
void func_80062BF4(void); /* matched callee */
s32 func_8006882C(s32); /* matched callee */
void func_8006884C(void); /* matched callee */
s32 func_80068A0C(s32); /* matched callee */
s32 func_80068A20(s32, s32, void *); /* matched callee */
void func_80068ABC(s32); /* matched callee */
M2C_UNK func_80062900();                /* extern */
M2C_UNK func_80062938(s32, s32);                    /* extern */
M2C_UNK func_80062BA4();                         /* extern */
s32 func_800687D4(u8, s32, M2C_UNK, s32, s32);      /* extern */
extern s32 D_80090C00;
extern s32 D_80090C08;
extern s32 D_80090C10;
extern s32 D_80090C14;
extern s32 D_80090C18;
extern s32 D_80090C1C;
extern M2C_UNK (**D_80090C50)(M2C_UNK *);
extern M2C_UNK (**D_80090C54)(M2C_UNK *);
extern s32 D_80090C8C;
extern u32 D_80090C94;
extern u32 D_80090C98;
extern s32 D_80090C9C;
extern s32 D_80090CA0;
extern s32 D_80090CA4;
extern s32 D_80090CA8;
extern s32 D_80090CAC;
extern M2C_UNK D_80090CBC;
extern s32 D_800C2068;
extern M2C_UNK D_800CE8A0;
extern M2C_UNK D_800CE8C8;
extern M2C_UNK D_800CE8E8;
extern M2C_UNK *D_800CE90C;

s32 func_80062F3C(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    s32 sp28;
    M2C_UNK *temp_v0_2;
    M2C_UNK *temp_v0_3;
    M2C_UNK *temp_v0_4;
    s32 temp_t0;
    s32 temp_t0_10;
    s32 temp_t0_11;
    s32 temp_t0_12;
    s32 temp_t0_14;
    s32 temp_t0_15;
    s32 temp_t0_16;
    s32 temp_t0_17;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t0_4;
    s32 temp_t0_5;
    s32 temp_t0_6;
    s32 temp_t0_7;
    s32 temp_t0_8;
    s32 temp_t0_9;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a3;
    s32 var_t0;
    s32 var_t8;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 *temp_t0_13;
    s8 *var_v1;
    s8 var_a2;
    u8 temp_v0_5;
    u8 temp_v0_6;

    if (D_80090C08 != 0) {
        func_80062BF4();
    }
    if (arg1 == 0) {
        D_80090C10 = 1;
        D_80090C14 = func_8006882C(arg2);
        if (D_80090C14 == 0) {
            return D_80090C08;
        }
        goto block_6;
    }
    D_80090C10 = 0;
    D_80090C14 = arg1;
block_6:
    D_80090C1C = arg2;
    func_80062938(D_80090C14, arg2);
    if (func_80062984() == 0) {
        func_80062BA4();
        return D_80090C08;
    }
    if (arg0 == 0) {
        func_80062BA4(arg0);
        return D_80090C08;
    }
    temp_v0 = func_80068A0C(arg0);
    D_80090C00 = temp_v0;
    if (temp_v0 == 0) {
        func_80062900(1);
        func_80062BA4();
        return D_80090C08;
    }
    D_800CE90C = &D_800CE8E8;
    M2C_FIELD(&D_800CE8E8, s8 *, 7) = (s8) D_80090C8C;
    M2C_FIELD(D_800CE90C, M2C_UNK **, 0) = &D_80090CBC;
    M2C_FIELD(D_800CE90C, M2C_UNK **, 0xC) = &D_800CE8A0;
    M2C_FIELD(D_800CE90C, M2C_UNK **, 0x14) = &D_800CE8C8;
    if (func_80068A20((s32) M2C_FIELD(D_800CE90C, M2C_UNK **, 0xC), 0x20, (void *) D_80090C00) != 0x20) {
        func_80062900(2);
        func_80062BA4();
        return 0;
    }
    temp_v0_2 = M2C_FIELD(D_800CE90C, M2C_UNK **, 0xC);
    if ((M2C_FIELD(temp_v0_2, s32 *, 0) != D_800C2068) || (M2C_FIELD(temp_v0_2, s32 *, 4) != 2)) {
        func_80062BA4();
        return 0;
    }
    if (func_80068A20((s32) &D_800CE8C8, 0x18, (void *) D_80090C00) != 0x18) {
        func_80062900(2);
        func_80062BA4();
        return 0;
    }
    temp_t0 = D_80090C14 + (D_80090C14 & 1);
    temp_t0_2 = temp_t0 + (temp_t0 & 2);
    temp_t0_3 = temp_t0_2 + (temp_t0_2 & 4);
    M2C_FIELD(M2C_FIELD(D_800CE90C, M2C_UNK **, 0x14), s32 *, 0x18) = temp_t0_3;
    temp_v0_3 = M2C_FIELD(D_800CE90C, M2C_UNK **, 0xC);
    temp_v1 = M2C_FIELD(temp_v0_3, s32 *, 0x18);
    temp_t0_4 = temp_t0_3 + temp_v1;
    if (M2C_FIELD(temp_v0_3, u8 *, 0x10) == 0) {
        sp28 = temp_t0_4;
        sp24 = temp_v1;
        if (sp24 != func_80068A20(M2C_FIELD(M2C_FIELD(D_800CE90C, M2C_UNK **, 0x14), s32 *, 0x18), temp_v1, (void *) D_80090C00)) {
            func_80062900(2, sp24);
            func_80062BA4();
            return 0;
        }
        sp28 = temp_t0_4;
        func_80068ABC(D_80090C00);
        goto block_26;
    }
    sp28 = temp_t0_4;
    func_80068ABC(D_80090C00);
    temp_v0_4 = M2C_FIELD(D_800CE90C, M2C_UNK **, 0xC);
    if (func_800687D4(M2C_FIELD(temp_v0_4, u8 *, 0x10), arg0, 0x38, M2C_FIELD(M2C_FIELD(D_800CE90C, M2C_UNK **, 0x14), s32 *, 0x18), M2C_FIELD(temp_v0_4, s32 *, 0x18)) < 0) {
        return 0;
    }
block_26:
    M2C_FIELD(D_800CE90C, s32 *, 0x18) = temp_t0_4;
    temp_t0_5 = temp_t0_4 + (D_80090C94 * 0x18);
    M2C_FIELD(D_800CE90C, s32 *, 0x1C) = temp_t0_5;
    temp_t0_6 = temp_t0_5 + (D_80090C98 * 0x50);
    M2C_FIELD(D_800CE90C, s32 *, 0x20) = temp_t0_6;
    var_a2 = 0;
    temp_v0_5 = M2C_FIELD(D_800CE90C, u8 *, 7);
    temp_t0_7 = temp_t0_6 + (temp_v0_5 * 0x14);
    if ((s32) temp_v0_5 > 0) {
        var_v0 = 0;
        do {
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x20) + var_v0), s8 *, 1) = 1;
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x20) + var_v0), s8 *, 2) = var_a2;
            var_a2 += 1;
            var_v0 += 0x14;
        } while (var_a2 < (s32) M2C_FIELD(D_800CE90C, u8 *, 7));
        var_a2 = 0;
    }
    M2C_FIELD(D_800CE90C, s32 *, 0x10) = temp_t0_7;
    M2C_FIELD(D_800CE90C, u8 *, 0xA) = (u8) D_80090CA8;
    var_t0 = temp_t0_7 + (D_80090CA4 * 8);
    var_a3 = 0;
    if (D_80090C94 != 0) {
        do {
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x18) + var_a3), s32 *, 0x10) = var_t0;
            temp_t0_8 = var_t0 + D_80090C9C;
            temp_t0_9 = temp_t0_8 + (temp_t0_8 & 1);
            temp_t0_10 = temp_t0_9 + (temp_t0_9 & 2);
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x18) + var_a3), s32 *, 0x14) = temp_t0_10;
            temp_t0_11 = temp_t0_10 + D_80090CA0;
            temp_t0_12 = temp_t0_11 + (temp_t0_11 & 1);
            temp_v0_6 = M2C_FIELD(D_800CE90C, u8 *, 0xA);
            temp_t0_13 = temp_t0_12 + (temp_t0_12 & 2);
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x18) + var_a3), s8 **, 0xC) = temp_t0_13;
            var_v1 = temp_t0_13;
            temp_t0_14 = temp_t0_13 + temp_v0_6;
            temp_t0_15 = temp_t0_14 + (temp_t0_14 & 1);
            var_t0 = temp_t0_15 + (temp_t0_15 & 2);
            var_v0_2 = temp_v0_6 - 1;
            if (temp_v0_6 != 0) {
                do {
                    *var_v1 = 0xFF;
                    var_v1 += 1;
                    var_v0_2 -= 1;
                } while (var_v0_2 != 0);
            }
            var_a2 += 1;
            var_a3 += 0x18;
        } while ((u32) var_a2 < (u32) D_80090C94);
        var_a2 = 0;
    }
    var_v0_3 = 0;
    M2C_FIELD(D_800CE90C, u8 *, 0xB) = (u8) D_80090CAC;
    var_t8 = var_t0 & 1;
    if (D_80090C98 != 0) {
        do {
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x1C) + var_v0_3), s8 *, 1) = var_a2;
            var_a2 += 1;
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x1C) + var_v0_3), s32 *, 0x3C) = var_t0;
            var_t0 += M2C_FIELD(D_800CE90C, u8 *, 0xB) * 4;
            M2C_FIELD((M2C_FIELD(D_800CE90C, s32 *, 0x1C) + var_v0_3), s32 *, 0x44) = var_t0;
            var_v0_3 += 0x50;
        } while ((u32) var_a2 < (u32) D_80090C98);
        var_t8 = var_t0 & 1;
    }
    temp_t0_16 = var_t0 + var_t8;
    temp_t0_17 = temp_t0_16 + (temp_t0_16 & 2);
    sp28 = temp_t0_17;
    ((M2C_UNK (*)())D_80090C50)(D_800CE90C);
    ((M2C_UNK (*)())D_80090C54)(D_800CE90C);
    D_80090C18 = temp_t0_17;
    D_80090C08 = 1;
    func_8006884C();
    return 1;
}
