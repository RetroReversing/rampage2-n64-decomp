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

void func_80000760(void); /* matched callee */
void func_8001F2B4(void); /* matched callee */
M2C_UNK func_800014FC();                            /* extern */
s32 func_80001BBC(s32);                             /* extern */
s32 func_80001CC4();                                /* extern */
M2C_UNK func_80001DAC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80001E8C();                            /* extern */
M2C_UNK func_80001EB4();                            /* extern */
M2C_UNK func_80001F98();                            /* extern */
M2C_UNK func_800028FC();                            /* extern */
M2C_UNK func_80002A10(M2C_UNK);                     /* extern */
M2C_UNK func_8001F290();                            /* extern */
M2C_UNK func_800246DC(M2C_UNK);                     /* extern */
M2C_UNK func_80024AB0();                            /* extern */
M2C_UNK func_80028B7C(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8003055C();                            /* extern */
M2C_UNK func_8003075C();                            /* extern */
M2C_UNK func_80030764();                            /* extern */
M2C_UNK func_8003C8C0();                            /* extern */
M2C_UNK func_8004C760();                            /* extern */
M2C_UNK func_8004C78C();                            /* extern */
M2C_UNK func_8004C794();                            /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
M2C_UNK func_80061274();                            /* extern */
M2C_UNK func_8007DEC0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_800813F4;
extern M2C_UNK D_800813F8;
extern M2C_UNK D_800813FC;
extern M2C_UNK D_80081400;
extern s32 D_80081424;
extern s32 D_80081428;
extern M2C_UNK D_800857E0;
extern u16 D_80086AF0;
extern M2C_UNK D_8008F5DC;
extern M2C_UNK D_8008F5DE;
extern M2C_UNK D_8008F5E0;
extern M2C_UNK D_800D469E;
extern s32 D_800D46B0;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s16 D_800D471C;
extern u16 D_800D4AAC;
extern s16 D_800DE29A;
extern u16 D_800DE2F6;
extern u16 D_80120090;
extern u16 D_801201A2;
extern M2C_UNK D_801203D6;
extern s16 D_80120538;
extern s32 D_80158B98;
extern s32 D_80169710;
extern s16 D_80169838;
extern s32 D_8018CF84;
extern M2C_UNK D_8018EFD0;
extern M2C_UNK D_8018EFD2;

s32 func_80001FA0(void) {
    volatile u64 scratch;
    M2C_UNK var_a1;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 var_s0;
    s16 var_v0_6;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_s1;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    u16 var_v0_3;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_v0_2;
    u32 temp_v1_2;

    if (D_80081428 != 0) {
        D_80081428 -= 1;
    }
    temp_v0 = func_80001CC4();
    if ((((temp_v0 << 0x10) != 0) && ((((D_80120090 == 0x150) | (D_80120090 == 0x240)) != 0) || (D_80120090 == 0x220))) || (temp_v1 = D_801201A2 & 3, ((D_801201A2 & 0xF00) != 0))) {
        temp_v0_2 = D_801201A2 & 0xF00;
        temp_v1_2 = temp_v0_2 >> 8;
        if (temp_v0_2 == 0) {
            func_800028FC();
            if (D_801201A2 & 3) {
                func_800246DC(0x300);
                func_800246DC(0x301);
                func_800246DC(0x302);
                func_800246DC(0x303);
                func_800246DC(0x304);
                func_800246DC(0x305);
            }
            do { func_80000760();
            func_80000760();
            func_80000760(); } while (0);
            D_801201A2 |= temp_v0 << 8;
            func_8004C78C();
            func_8001F290();
            return 0;
        }
        temp_v0_3 = temp_v1_2 * 2;
        if (*((u16 *)((s8 *)&D_800D469E + temp_v0_3)) == *((u16 *)((s8 *)&D_801203D6 + temp_v0_3))) {
            func_800246DC(0x300);
            func_800246DC(0x550);
            D_801201A2 &= 0xF0FF;
            func_8004C794();
            func_8001F2B4();
            func_800028FC();
            temp_v1_3 = D_801201A2 & 3;
            if (temp_v1_3 != 2) {
                if (temp_v1_3 != 3) {
                    var_s1 = temp_v1_2 - 1;
                    goto block_30;
                }
                D_80081424 = 1;
                D_800DE2F6 = 0x676;
                func_80000760();
                goto block_61;
            }
            D_800DE2F6 = 0x676;
            func_80000760();
            func_80000760();
            { u16 *pg_; do { pg_ = &D_800DE2F6; } while (0);
            D_800DE2F6 = D_800D4AAC;
            *pg_ = 0x679; }
            func_80000760();
            D_80081424 = 0;
            return 0;
        }
        goto block_63;
    }
    if (temp_v1 != 1) {
        if (temp_v1 >= 2) {
            if (temp_v1 != 2) {
                if (temp_v1 != 3) {
                    return 0;
                }
                temp_s0 = (u32) (D_801201A2 & 0x3000) >> 0xC;
                func_800028FC();
                var_s1 = temp_s0 << 0x10;
                if (D_80169710 & *((M2C_UNK *)((s8 *)&D_800813F8 + (temp_s0 * 0x10)))) {
                    var_s1 = temp_s0 << 0x10;
                    if (D_80081428 == 0) {
                        func_800246DC(0x304);
                        func_800246DC(0x305);
                        D_80081428 = 0xC;
                        func_8004C79C(0xC);
                        if (D_80081424 == 1) {
                            D_801201A2 = 0;
                            func_800246DC(0x301);
                            func_800246DC(0x550);
                            func_8004C794();
                            func_8001F2B4();
                            goto block_49;
                        }
                        D_801201A2 = 0;
                        func_8004C760();
                        var_s0 = 0;
                        D_800D4716 = 0;
                        D_800D4718 = 0;
                        D_800D471A = 0;
                        D_800D471C = 0;
do {
                            *(s32 *)(((var_s0 << 0x10) >> 0xE) + &D_8018EFD0) = 0;
                            temp_v0_4 = var_s0 + 1;
                            var_s0 = temp_v0_4;
                        } while (temp_v0_4 < 7);
                        var_s0 = 0;
                        do {
                            temp_v1_4 = var_s0 * 0xA;
                            temp_v0_5 = var_s0 + 1;
                            *((s16 *)((s8 *)&D_8008F5DC + temp_v1_4)) = var_s0;
                            var_s0 = temp_v0_5;
                            *((s16 *)((s8 *)&D_8008F5DE + temp_v1_4)) = 0;
                            *((s16 *)((s8 *)&D_8008F5E0 + temp_v1_4)) = 0xB;
                        } while (temp_v0_5 < 3);
                        D_80169838 = 0;
                        D_800DE29A = 0;
                        D_80120538 = 0;
                        D_8018CF84 = 0;
                        func_8007DEC0(&D_800857E0, 0, 0x94);
                        D_800D46B0 = 0;
                        func_8003075C();
                        func_80024AB0();
                        func_80030764();
                        func_8003C8C0();
                        D_80086AF0 |= 1;
                        func_8003055C();
                        func_800014FC();
                        func_80002A10(0);
                        return 1;
                    }
                }
                if ((D_80169710 & *((M2C_UNK *)((s8 *)&D_800813FC + (var_s1 >> 0xC)))) && (D_80081428 == 0)) {
                    func_800246DC(0x304);
                    func_800246DC(0x305);
                    D_80081428 = 0xC;
                    func_8004C79C(0x28);
                    if (D_80081424 == 1) {
                        D_80081424 = 0;
                        D_800DE2F6 = 0x679;
                        func_80000760();
                        var_v0_3 = D_800D4AAC;
                    } else {
                        D_80081424 = 1;
                        goto block_61;
                    }
                    goto block_62;
                }
                /* Duplicate return node #64. Try simplifying control flow for better match */
                return 0;
            }
            temp_s0_2 = (u32) (D_801201A2 & 0x3000) >> 0xC;
            func_800028FC();
            var_v0_4 = temp_s0_2 << 0x10;
            if (D_80169710 & *((M2C_UNK *)((s8 *)&D_800813F8 + (temp_s0_2 * 0x10)))) {
                var_v0_4 = temp_s0_2 << 0x10;
                if (D_80081428 == 0) {
                    func_800246DC(0x302);
                    func_800246DC(0x303);
                    D_80081428 = 0xC;
                    func_8004C79C(0xC);
                    if (D_80081424 == 0) {
                        D_801201A2 = 0;
                        func_800246DC(0x301);
                        func_800246DC(0x550);
                        func_8004C794();
                        func_8001F2B4();
                        func_80001F98();
block_49:
                        func_80001E8C();
                        func_80028B7C(0x411, 0x808080, 4);
                        func_80028B7C(0x412, 0x808080, 4);
                        var_a1 = 0x808080;
                        goto block_50;
                    }
                    D_80081424 = 1;
                    D_801201A2 |= 3;
                    func_800246DC(0x301);
                    D_800DE2F6 = 0x676;
                    func_80000760();
block_61:
                    func_80000760();
                    D_800DE2F6 = D_800D4AAC;
                    var_v0_3 = 0x679;
                    goto block_62;
                }
            }
            if ((D_80169710 & *((M2C_UNK *)((s8 *)&D_800813FC + (var_v0_4 >> 0xC)))) && (D_80081428 == 0)) {
                func_800246DC(0x302);
                func_800246DC(0x303);
                D_80081428 = 0xC;
                func_8004C79C(0x28);
                if (D_80081424 == 0) {
                    D_80081424 = 1;
                    D_800DE2F6 = 0x679;
                    func_80000760();
                    var_v0_3 = D_800D4AAC;
                } else {
                    D_80081424 = 0;
                    D_800DE2F6 = D_800D4AAC;
                    func_80000760();
                    var_v0_3 = 0x679;
                }
                goto block_62;
            }
            /* Duplicate return node #64. Try simplifying control flow for better match */
            return 0;
        }
        if (temp_v1 != 0) {
            return 0;
        }
        var_s0 = 0;
        if (D_80158B98 != 0) {
            s32 temp_a0_a1;
            loop_27:
            var_s1 = (var_v0_5 = 0 << 0x10) >> 0xE;
            temp_a0_a1 = *((M2C_UNK *)((s8 *)&D_8018EFD0 + var_s1)) - 1;
            if (*((s16 *)((s8 *)&D_8018EFD2 + var_s1)) != 0) {
                var_s1 = temp_a0_a1;
                if (D_80158B98 & *((M2C_UNK *)((s8 *)&D_800813F4 + ((s32) (temp_a0_a1 << 0x10) >> 0xC)))) {
                    var_v0_6 = var_s0 + 1;
                    if ((func_80001BBC((unsigned short)(var_s0 + 1)) & 0xFFFF) == 1) {
block_30:
                        D_80081424 = 0;
                        D_80081428 = 0xC;
                        D_801201A2 = *((M2C_UNK *)((s8 *)&D_80081400 + ((s32) (var_s1 << 0x10) >> 0xC))) | 1;
                        func_80061274();
                        func_8001F290();
                        func_8004C78C();
                        D_800DE2F6 = 0x676;
                        func_80000760();
                        func_80001DAC(0x5A, 0x3C, 0xDC, 0x5A);
                        func_80001EB4();
                        func_80028B7C(0x411, 0, 4);
                        func_80028B7C(0x412, 0, 4);
block_50:
                        func_80028B7C(0x7B4, (0), 4);
                        return 0;
                    }
                    goto block_32;
                }
            }
            var_v0_6 = var_s0 + 1;
block_32:
            var_s0 = var_v0_6;
            var_v0_5 = var_s0 << 0x10;
            if (var_v0_6 >= 7) {
                return 0;
            }
            goto loop_27;
        }
        goto block_63;
    }
    D_801201A2 = (D_801201A2 & 0xFFFC) | 2;
    func_800028FC(temp_a0);
    D_800DE2F6 = D_800D4AAC;
    func_80000760();
    var_v0_3 = 0x679;
block_62:
    D_800DE2F6 = var_v0_3;
    func_80000760();
block_63:
    return 0;
}
