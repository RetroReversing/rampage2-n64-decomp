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

s32 func_800010CC();
s32 func_800014FC();
s32 func_800028FC();
s32 func_80006238();
s32 func_800242C0();
s32 func_800246DC();
s32 func_80024E5C();
s32 func_80030764();
s32 func_8004C79C();
s32 func_800521B0();
s32 func_8005363C();
s32 func_80054B54();
s32 func_80054C08();
u16 func_80054CB4();
s32 func_80054E2C();
s32 func_80054E9C();
s32 func_80054F48();
s32 func_80055180();
s32 func_800552C4();
s32 func_8005532C();
s32 func_800553A8();
s32 func_80055964();
s32 func_80055C28();
s32 func_80056358();
s32 func_800565A8();
s32 func_80056B30();
s32 func_80056BAC();
s32 func_80059394();
s32 func_8005D480();
s32 func_8005D8DC();
s32 func_8005E844();
s32 func_8005EC18();
s32 func_80060AE0();
s32 osAfterPreNMI();
extern char D_80081220[];
extern s16 D_800813EC;
extern s16 D_8008D64C;
extern char D_8008D654[];
extern char D_8008D65C[];
extern char D_8008D6A4[];
extern char D_8008D734[];
extern char D_8008D884[];
extern char D_8008D8CC[];
extern char D_8008D9C8[];
extern char D_8008DA08[];
extern char D_8008F5DC[];
extern char D_8008F5DE[];
extern char D_8008F5E0[];
extern s32 D_800C2700;
extern void *D_800D46D4;
extern u16 D_800D46E2;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E5C;
extern u16 D_800D4E66;
extern s16 D_800D5708;
extern void *D_800D5A1C;
extern s16 D_800D5A28;
extern u16 D_800DE2F8;
extern char D_8010F612[];
extern u16 D_80120082;
extern s16 D_80120084;
extern s16 D_80120086;
extern s16 D_80120088;
extern s32 *D_80120130;
extern s16 D_8012039E;
extern s16 D_801203E2;
extern s32 D_80152588;
extern s16 D_80154148;
extern s16 D_80155524;
extern s16 D_80158BEC;
extern s16 D_80158CB0;
extern s32 D_80169710;
extern void *D_80169790;
extern s32 D_801697C4;
extern u16 D_80169838;
extern s16 D_801698D2;
extern s16 D_8016A638;
extern s16 D_8016A78A;
extern s32 *D_8017329C;
extern s16 D_80173EE0;
extern u16 D_8018CF88;
extern u16 D_8018CF9A;
extern s32 D_8018EFD0;
extern s32 D_8018EFE8;

s32 func_80057038(void) {
    s32 (*temp_v0_5)();
    s32 (*temp_v0_6)();
    s32 (*temp_v0_7)();
    s32 (*temp_v1_3)();
    s32 *temp_a1_2;
    s32 *temp_s0_2;
    s32 *temp_s3;
    s32 *temp_s3_2;
    s32 *temp_v0_10;
    char *var_a0_2;
    char *var_s0_2;
    char *var_s0_4;
    char *var_v1;
    char *var_v1_3;
    s16 temp_a0;
    s16 var_s1_11;
    s16 var_s1_3;
    s16 var_v1_4;
    char *var_a0;
    char *var_a0_5;
    char *var_a1;
    char *var_a2;
    char *var_v0;
    char *var_v0_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_10;
    s32 var_s1_12;
    s32 var_s1_2;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s1_9;
    s32 var_s2;
    s32 var_v1_2;
    u16 temp_v0_2;
    u16 temp_v0_8;
    u16 temp_v0_9;
    void **var_a0_3;
    void **var_a0_4;
    void **var_a1_2;
    void *temp_v1;
    void *temp_v1_2;

    func_800521B0();
    func_80060AE0();
    temp_a1 = D_800D4720;
    temp_v0_2 = D_8018CF9A - 1;
    D_8018CF9A = temp_v0_2;
    D_80152588 = temp_a1;
    D_800D4720 = D_80169710 & 0x3FFFFFFF;
    if ((temp_v0_2 << 0x10) <= 0) {
        func_80024E5C(0x400, -0x100);
        func_800246DC(0x550);
        func_8005E844();
        temp_v0 = func_80030764();
        D_8012039E = 0;
        return temp_v0;
    }
    if (D_801698D2 != 0) {
        D_801698D2 -= 1;
    }
    osAfterPreNMI(0x400, temp_a1);
    if (D_800D4E66 != 7) {
        if ((s32) D_800D4E66 < 8) {
            if (D_800D4E66 != 3) {
                if ((s32) D_800D4E66 < 4) {
                    if (D_800D4E66 != 1) {
                        if ((s32) D_800D4E66 < 2) {
                            var_s1 = 6;
                            if (D_800D4E66 != 0) {
                                return 0;
                            }
                            var_v0 = &D_8018EFE8;
                            do {
                                *(s32 *)var_v0 = 0;
                                var_s1 -= 1;
                                var_v0 -= 4;
                            } while (var_s1 >= 0);
                            D_80169838 = 0;
                            D_801698D2 = 0xB;
                            func_8005EC18(0xB, 0x15);
                            D_800D4E66 = 1;
                            goto block_28;
                        }
                        var_s1_2 = 0;
                        func_800014FC();
                        func_800242C0();
                        D_800D5708 = -1;
                        func_80056B30(D_8008DA08, 4, 0x808080);
                        func_800553A8(D_80154148);
                        var_a2 = D_801697C4 + 0xC;
                        var_a1 = &D_801697C4 - 0x30;
                        var_a0 = &D_801697C4;
                        var_v1 = &D_80158BEC;
                        do {
                            *(s16 *)var_v1 = 0;
                            *(s32 *)var_a0 = 0;
                            *(s32 *)var_a1 = 0;
                            *(s32 *)var_a2 = 0;
                            var_a2 += 4;
                            var_a1 += 4;
                            var_a0 += 4;
                            var_s1_2 += 1;
                            var_v1 += 2;
                        } while (var_s1_2 < 3);
                        var_s1_3 = 0;
                        var_a0_2 = &D_80158CB0;
                        var_v1_2 = 0;
                        do {
                            *(D_8008F5DC + var_v1_2) = var_s1_3;
                            *(D_8008F5DE + var_v1_2) = 0;
                            *(D_8008F5E0 + var_v1_2) = 0xB;
                            *(D_8010F612 + var_s1_3) = 0;
                            *(s16 *)var_a0_2 = 0;
                            var_a0_2 += 2;
                            var_s1_3 += 1;
                            var_v1_2 += 0xA;
                        } while (var_s1_3 < 3);
                        var_s1_4 = 6;
                        var_v0_2 = &D_8018EFE8;
                        do {
                            *(s32 *)var_v0_2 = 0;
                            var_s1_4 -= 1;
                            var_v0_2 -= 4;
                        } while (var_s1_4 >= 0);
                        D_80169838 = 0;
                        var_s1_5 = 0;
                        if (D_800813EC > 0) {
                            var_s0 = 0 << 0x10;
                            do {
                                temp_s0 = var_s0 >> 0x10;
                                func_80055C28(temp_s0, 0);
                                func_80055964(temp_s0, 0);
                                var_s1_5 += 1;
                                var_s0 = var_s1_5 << 0x10;
                            } while (var_s1_5 < D_800813EC);
                        }
                        D_800D4E66 = 0xD;
                        D_800C2700 = 0xE10;
                        return 0;
                    }
                    goto block_28;
                }
                if (D_800D4E66 != 5) {
                    if ((s32) D_800D4E66 < 6) {
                        return 0;
                    }
                    temp_s3 = D_8017329C;
                    if (D_8016A78A == 0) {
                        M2C_FIELD(temp_s3, s32 **, 4) = (s32 *) D_80120130;
                        M2C_FIELD(temp_s3, u16 *, 8) = (u16) D_8018CF88;
                    }
                    D_80120130 = D_8017329C;
                    D_8018CF88 = D_800DE2F8;
                    D_800D46E2 = func_80054CB4(D_8017329C, (s16) D_800DE2F8, D_800D4AAC, D_80155524);
                    if (temp_s3 == D_8008D884) {
                        var_s1_6 = 0;
                        func_8005363C();
                        var_a0_3 = &D_80169790;
                        do {
                            M2C_FIELD(*var_a0_3, s16 *, 0x70) = 0x400;
                            temp_v1 = *var_a0_3;
                            M2C_FIELD(temp_v1, u16 *, 0x22) |= 0x500;
                            var_s1_6 += 1;
                            M2C_FIELD(*var_a0_3, s32 *, 0x78) = 0;
                            var_a0_3 += 4;
                        } while (var_s1_6 < 0xC);
                        var_s1_7 = 0;
                        var_s0_2 = &D_8008D64C;
loop_35:
                        func_80055180(*(s16 *)var_s0_2, 0);
                        func_80055180(*(s16 *)var_s0_2 + 1, 0);
                        var_s1_7 += 1;
                        func_80055180(*(s16 *)var_s0_2 + 2, 0);
                        temp_a0 = *(s16 *)var_s0_2;
                        var_s0_2 += 2;
                        func_80055180(temp_a0 + 3, 0);
                        if (var_s1_7 < 3) {
                            goto loop_35;
                        }
                    } else {
                        var_s1_8 = 0;
                        if (temp_s3 == D_8008D8CC) {
                            var_a1_2 = &D_800D46D4;
                            var_a0_4 = &D_800D5A1C;
                            do {
                                M2C_FIELD(*var_a0_4, s16 *, 0x70) = 0x400;
                                temp_v1_2 = *var_a0_4;
                                M2C_FIELD(temp_v1_2, u16 *, 0x22) |= 0x500;
                                M2C_FIELD(*var_a0_4, s32 *, 0x78) = 0;
                                var_s1_8 += 1;
                                M2C_FIELD(*var_a0_4, s16 *, 0x14) = 0x6E;
                                var_a0_4 += 4;
                                M2C_FIELD(*var_a1_2, s16 *, 0x14) = 0x7C;
                                var_a1_2 += 4;
                            } while (var_s1_8 < 2);
                        } else if (temp_s3 == D_8008D6A4) {
                            if (func_8005D8DC() == 1) {
                                func_800010CC("THERE IS NO CONTROLLER PAK", 0xC8, 0xA0, 1, 0x87, D_80081220, 0, 0x400);
                                func_800010CC("INSERTED IN CONTROLLER 1.", 0xC8, 0xAA, 1, 0x87, D_80081220, 0, 0x400);
                                func_800010CC("YOU WILL NOT BE ABLE", 0xC8, 0xB4, 1, 0x87, D_80081220, 0, 0x400);
                                func_800010CC("TO SAVE YOUR GAME.", 0xC8, 0xBE, 1, 0x87, D_80081220, 0, 0x400);
                            } else if (func_8005D480() == 5) {
                                func_800010CC("THE CONTROLLER PAK INSERTED", 0xC8, 0xA0, 1, 0x87, D_80081220, 0, 0x400);
                                func_800010CC("IN CONTROLLER 1 IS FULL.", 0xC8, 0xAA, 1, 0x87, D_80081220, 0, 0x400);
                                func_800010CC("YOU WILL NOT BE ABLE", 0xC8, 0xB4, 1, 0x87, D_80081220, 0, 0x400);
                                func_800010CC("TO SAVE YOUR GAME.", 0xC8, 0xBE, 1, 0x87, D_80081220, 0, 0x400);
                                func_800010CC("3 PAGES ARE NEEDED.", 0xC8, 0xC8, 1, 0x87, D_80081220, 0, 0x400);
                            }
                        }
                    }
                    temp_v1_3 = M2C_FIELD(D_80120130, s32 (**)(), 0x10);
                    D_800D4E66 = 7;
                    if (temp_v1_3 != NULL) {
                        temp_v1_3();
                    }
                    func_8005532C(D_80120130);
                    return 0;
                }
                if (func_80054E2C(M2C_FIELD((((s16) D_8018CF88 * 0xC) + D_80120130), s16 *, 0x20), 0x200000) != 0) {
                    func_80054B54(D_80120130, (s16) D_8018CF88);
                    D_800D4E66 = D_800D4E5C;
                    return 0;
                }
                /* Duplicate return node #145. Try simplifying control flow for better match */
                return 0;
            }
            func_80056358();
            temp_v0_3 = D_800C2700 - 1;
            D_800C2700 = temp_v0_3;
            var_s0_3 = 1;
            if (temp_v0_3 != 0) {
                func_800565A8(2, &D_800C2700);
                D_80169838 = 0;
                var_s1_9 = 0;
                var_a0_5 = &D_8018EFD0;
                do {
                    temp_v0_4 = *(s32 *)var_a0_5;
                    var_s1_9 += 1;
                    if (temp_v0_4 != 0) {
                        D_80169838 |= *(s32 *)((temp_v0_4 * 2) + D_8008D654);
                    }
                    var_a0_5 += 4;
                } while (var_s1_9 < 7);
                var_s1_10 = 0;
                var_v1_3 = &D_80158BEC;
                do {
                    if (*(s16 *)var_v1_3 == 1) {
                        var_s0_3 &= -(*(D_8010F612 + var_s1_10) == 1);
                    }
                    var_s1_10 += 1;
                    var_v1_3 += 2;
                } while (var_s1_10 < 3);
                if (var_s0_3 == 1) {
                    func_800246DC(0x411, D_8008D654);
                    func_800246DC(0x412);
                    func_800246DC(0x413);
                    D_800D4E66 = 4;
                    D_8016A638 = 0x3C;
                    return 0;
                }
                D_80120082 = 0x32;
                return 0;
            }
            func_80006238();
            D_80169838 = 0;
            D_801698D2 = 0xB;
            func_800014FC();
            func_800242C0();
block_28:
            func_80056B30(D_8008D9C8, 4, 0x404040);
            D_80120130 = NULL;
            D_80169838 = 0;
            D_801698D2 = 0xB;
            osAfterPreNMI();
            D_8017329C = D_8008D65C;
            D_80173EE0 = 0x676;
            D_800D4AAC = 0x677;
            D_801203E2 = 0;
            D_800DE2F8 = 0;
            D_80155524 = 0x679;
            func_80056BAC();
            goto block_139;
        }
        if (D_800D4E66 != 0xD) {
            if ((s32) D_800D4E66 < 0xE) {
                if (D_800D4E66 != 9) {
                    if ((s32) D_800D4E66 >= 9) {
                        if (D_800D4E66 != 0xA) {
                            return 0;
                        }
                        temp_v0_5 = M2C_FIELD(D_80120130, s32 (**)(), 0x10);
                        D_8016A78A = 0;
                        if (temp_v0_5 != NULL) {
                            temp_v0_5();
                            return 0;
                        }
                        goto block_144;
                    }
                    if (D_801203E2 == 0) {
                        func_80054C08();
                        goto block_139;
                    }
                    /* Duplicate return node #145. Try simplifying control flow for better match */
                    return 0;
                }
                temp_v0_6 = M2C_FIELD(D_80120130, s32 (**)(), 0x10);
                D_8016A78A = 0;
                temp_s3_2 = D_80120130;
                if (temp_v0_6 != NULL) {
                    temp_v0_6();
                }
                var_s1_11 = 0;
                var_s0_4 = &D_80120084;
                var_s2 = 0;
                do {
                    if ((D_800D4720 & (1 << var_s2)) && (D_801698D2 == 0)) {
                        D_8018CF9A = 0x708;
                        if (*(s16 *)var_s0_4 != 3) {
                            *(s16 *)var_s0_4 = 3;
                        } else {
                            goto block_116;
                        }
                        goto block_117;
                    }
                    if ((D_800D4720 & (2 << var_s2)) && (D_801698D2 == 0)) {
                        D_8018CF9A = 0x708;
                        if (*(s16 *)var_s0_4 != 3) {
                            *(s16 *)var_s0_4 = 3;
                        } else {
block_116:
                            *(s16 *)var_s0_4 = var_s1_11;
                        }
block_117:
                        D_801698D2 = 0xB;
                        D_80120082 = (u16) ((s16) D_80120082 / 2);
                        func_8004C79C(0x28);
                    }
                    var_s0_4 += 2;
                    var_s1_11 += 1;
                    var_s2 += 0xA;
                } while (var_s1_11 < 3);
                func_80054F48(D_80120130, D_800D4AAC, D_80155524);
                func_800028FC();
                if ((D_800D4720 & 0x01C0701C) && (D_801698D2 == 0)) {
                    D_8018CF9A = 0x708;
                    if (D_800D4720 & 0x1C) {
                        var_v1_4 = D_80120084;
                        goto block_127;
                    }
                    if (D_800D4720 & 0x7000) {
                        var_v1_4 = D_80120086;
                        goto block_127;
                    }
                    if (D_800D4720 & 0x01C00000) {
                        var_v1_4 = D_80120088;
block_127:
                        M2C_FIELD(((var_v1_4 * 0xC) + D_80120130), s32 (**)(s32 *), 0x1C)(D_80120130);
                    }
                    D_801698D2 = 0xB;
                    D_80120082 = (u16) ((s16) D_80120082 / 2);
                    return 0;
                }
                if ((D_800D4720 & 0x04010040) && (D_801698D2 == 0)) {
                    temp_a1_2 = M2C_FIELD(temp_s3_2, s32 **, 4);
                    D_8018CF9A = 0x708;
                    if (temp_a1_2 != NULL) {
                        D_8017329C = temp_a1_2;
                        D_8016A78A = 1;
                        D_800DE2F8 = M2C_FIELD(temp_s3_2, u16 *, 8);
                        func_8004C79C(0xC, temp_a1_2);
                        var_s1_12 = 0;
                        func_800552C4();
                        D_801698D2 = 0xB;
                        D_80120082 = (u16) ((s16) D_80120082 / 2);
                        do {
                            func_80055180(0x400, 0x808080);
                            var_s1_12 += 1;
                        } while (var_s1_12 < 0xC);
                        return 0;
                    }
                    goto block_144;
                }
                /* Duplicate return node #145. Try simplifying control flow for better match */
                return 0;
            }
            if (D_800D4E66 != 0xF) {
                if ((s32) D_800D4E66 >= 0xF) {
                    if (D_800D4E66 != 0xFF) {
                        return 0;
                    }
                    if (D_80120130 == D_8008D884) {
                        D_800D4E66 = 9;
                        return 0;
                    }
                    if (D_80120130 == D_8008D734) {
                        D_800D4E66 = 0xA;
                        return 0;
                    }
                    D_8016A78A = 0;
                    temp_s0_2 = D_80120130;
                    func_800028FC();
                    temp_v0_7 = M2C_FIELD(temp_s0_2, s32 (**)(), 0x10);
                    if (temp_v0_7 != NULL) {
                        temp_v0_7();
                    }
                    if ((D_800D4720 & 0x100401) && (D_801698D2 == 0)) {
                        D_8018CF9A = 0x708;
                        temp_v0_8 = D_8018CF88 - 1;
                        D_8018CF88 = temp_v0_8;
                        if (temp_v0_8 & 0x8000) {
                            D_8018CF88 = D_800D46E2 - 1;
                        }
                        goto block_93;
                    }
                    if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
                        D_8018CF9A = 0x708;
                        temp_v0_9 = D_8018CF88 + 1;
                        D_8018CF88 = temp_v0_9;
                        if ((s16) temp_v0_9 >= (s16) D_800D46E2) {
                            D_8018CF88 = 0;
                        }
block_93:
                        func_80054E9C(D_80120130, (s16) D_8018CF88, D_800D4AAC, D_80155524);
                        D_801698D2 = 0xB;
                        D_80120082 = (u16) ((s16) D_80120082 / 2);
                        func_8004C79C(0x28);
                        return 0;
                    }
                    if ((D_800D4720 & 0x01C0701C) && (D_801698D2 == 0)) {
                        D_8018CF9A = 0x708;
                        M2C_FIELD((((s16) D_8018CF88 * 0xC) + D_80120130), s32 (**)(s32 *), 0x1C)(D_80120130);
                        goto block_103;
                    }
                    if ((D_800D4720 & 0x04010040) && (D_801698D2 == 0)) {
                        D_8018CF9A = 0x708;
                        if (D_80120130 == D_8008D65C) {
                            D_8018CF9A = 0;
                        }
                        temp_v0_10 = M2C_FIELD(temp_s0_2, s32 **, 4);
                        if (temp_v0_10 != NULL) {
                            D_8017329C = temp_v0_10;
                            D_8016A78A = 1;
                            D_800DE2F8 = M2C_FIELD(temp_s0_2, u16 *, 8);
                            func_8004C79C(0xC);
                            func_800552C4();
block_103:
                            D_801698D2 = 0xB;
                            D_80120082 = (u16) ((s16) D_80120082 / 2);
                            return 0;
                        }
                        goto block_144;
                    }
                    /* Duplicate return node #145. Try simplifying control flow for better match */
                    return 0;
                }
                if (func_8005D8DC() == 3) {
                    D_800D5A28 = 6;
                    D_800D4E22 = 0;
                    D_800D4E66 = 0xF;
                    func_800246DC(0x550);
                    return 0;
                }
block_139:
                D_800D4E66 = 6;
                return 0;
            }
            func_80059394();
            if (D_800D4E66 == 0xD) {
                D_8018CF88 = 0;
                func_800246DC(0x400);
                func_800246DC(0x550);
                D_800D4E66 = 0xE;
                return 0;
            }
            if (D_800D5A28 == 5) {
                D_8018CF88 = 0;
                D_800D4E66 = 6;
                func_800246DC(0x400);
                func_800246DC(0x550);
                func_80056BAC();
block_144:;
            }
            /* Duplicate return node #145. Try simplifying control flow for better match */
            return 0;
        }
        func_80056BAC();
        D_800D4E66 = 3;
        return 0;
    }
    if (D_801203E2 == 0) {
        D_800D4E66 = 0xFF;
        return 0;
    }
    return 0;
}
