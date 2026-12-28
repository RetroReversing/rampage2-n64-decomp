#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

void func_800010CC(s32, s16, s16, s32, s32, s32, s32, s32); /* matched callee */
void func_800014FC(void); /* matched callee */
void func_800028FC(void); /* matched callee */
void func_80006238(void); /* matched callee */
void func_800242C0(void); /* matched callee */
void func_800246DC(u16); /* matched callee */
void func_80024E5C(s16, s16); /* matched callee */
void func_80030764(void); /* matched callee */
void func_8004C79C(s32); /* matched callee */
void func_800521B0(void); /* matched callee */
void func_80054B54(void *, s32); /* matched callee */
void func_80054C08(void); /* matched callee */
s16 func_80054CB4(void *, s32, s32, s32); /* matched callee */
s32 func_80054E2C(s32, s32); /* matched callee */
void func_80054E9C(s32 *, s32, s32, s32); /* matched callee */
void func_80054F48(s32 *, s32, s32); /* matched callee */
void func_80055180(s32, s32); /* matched callee */
void func_800552C4(void); /* matched callee */
void func_8005532C(s32 *); /* matched callee */
void func_800553A8(s32); /* target loads D_80154148 */
M2C_UNK func_8005363C();                            /* extern */
M2C_UNK func_80055964(s32, M2C_UNK);                /* extern */
M2C_UNK func_80055C28(s32, M2C_UNK);                /* extern */
M2C_UNK func_80056358();                            /* extern */
M2C_UNK func_800565A8(M2C_UNK, s32 *);              /* extern */
M2C_UNK func_80056B30(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80056BAC();                            /* extern */
M2C_UNK func_80059394();                            /* extern */
s32 func_8005D480();                                /* extern */
s32 func_8005D8DC();                                /* extern */
M2C_UNK func_8005E844();                            /* extern */
M2C_UNK func_8005EC18(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80060AE0();                            /* extern */
M2C_UNK osAfterPreNMI();                /* extern */
extern M2C_UNK D_80081220;
extern s16 D_800813EC;
extern s16 D_8008D64C[];
extern s32 D_8018EFD0[];
extern s32 D_8008D65C;
extern M2C_UNK D_8008D6A4;
extern M2C_UNK D_8008D734;
extern M2C_UNK D_8008D884;
extern M2C_UNK D_8008D8CC;
extern M2C_UNK D_8008D9C8;
extern M2C_UNK D_8008DA08;
typedef struct { s16 a; s16 b; s16 c; s16 pad[2]; } Rec5;
extern Rec5 D_8008F5DC[];
extern s32 D_800C2700;
extern void *D_800D46D4[];
extern s16 D_800D46E2;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E5C;
extern u16 D_800D4E66;
extern s16 D_800D5708;
extern void *D_800D5A1C[];
extern s16 D_800D5A28;
extern u16 D_800DE2F8;
extern u8 D_8010F612[];
extern u16 D_80120082;
extern s16 D_80120084[];
extern s16 D_80120086;
extern s16 D_80120088;
extern s32 *D_80120130;
extern s16 D_8012039E;
extern s16 D_801203E2;
extern s32 D_80152588;
extern s16 D_80155524;
extern s16 D_80158BEC[];
extern s16 D_80158CB0[];
extern s32 D_80169710;
extern void *D_80169790[];
extern s32 D_801697C4[];
extern u16 D_80169838;
extern s16 D_801698D2;
extern s16 D_8016A638;
extern s16 D_8016A78A;
extern s32 *D_8017329C;
extern s16 D_80173EE0;
extern u16 D_8018CF88;
extern u16 D_8018CF9A;
extern u16 D_8008D654[];
extern s32 D_8018EFE8[];
extern s16 D_80154148;

s32 func_80057038(void) {
    M2C_UNK (*temp_v0_4)();
    M2C_UNK (*temp_v0_8)();
    M2C_UNK (*temp_v0_9)();
    M2C_UNK (*temp_v1_3)();
    s16 *var_a0_4;
    s16 *var_s0;
    s16 *var_s0_4;
    s16 *var_v1;
    s16 *var_v1_3;
    s32 temp_a0;
    s32 i;
    s32 *temp_s3;
    register s32 *m;
    s32 var_v1_4;
    s32 *temp_a1_2;
    s32 *temp_v0_7;
    s32 *var_a0_3;
    s32 *var_a0_5;
    s32 *var_a1_2;
    s32 *var_a2;
    s32 *var_v0;
    s32 *var_v0_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_v1_2;
    u16 temp_v0;
    u16 temp_v0_5;
    u16 temp_v0_6;
    void **var_a0;
    void **var_a0_2;
    void **var_a1;
    void *temp_v1;
    void *temp_v1_2;

    func_800521B0();
    func_80060AE0();
    D_80152588 = D_800D4720;
    D_800D4720 = D_80169710 & 0x3FFFFFFF;
    D_8018CF9A--;
    if (((s16)D_8018CF9A) <= 0) {
        func_80024E5C(0x400, -0x100);
        func_800246DC(0x550U);
        func_8005E844();
        func_80030764();
        D_8012039E = 0;
        return;
    }
    if (D_801698D2 != 0) {
        D_801698D2 -= 1;
    }
    osAfterPreNMI();
    switch (D_800D4E66) {                           /* irregular */
    case 0:
        var_v0 = D_8018EFE8;
        for (i = 6; i >= 0; i--) {
            *var_v0-- = 0;
        }
        D_80169838 = 0;
        D_801698D2 = 0xB;
        func_8005EC18(0xB, 0x15);
        D_800D4E66 = 1;
    case 0x1:
block_28:
        func_80056B30(&D_8008D9C8, 4, 0x404040);
        D_80120130 = NULL;
        D_80169838 = 0;
        D_801698D2 = 0xB;
        osAfterPreNMI();
        D_8017329C = &D_8008D65C;
        D_80173EE0 = 0x676;
        D_800D4AAC = 0x677;
        D_801203E2 = 0;
        D_800DE2F8 = 0;
        D_80155524 = 0x679;
        func_80056BAC();
        goto block_139;
    case 0x6:
        temp_s3 = D_8017329C;
        if (D_8016A78A == 0) {
            s32 *prev_menu = D_80120130;
            u16 prev_idx = D_8018CF88;
            M2C_FIELD(temp_s3, s32 **, 4) = prev_menu;
            M2C_FIELD(temp_s3, u16 *, 8) = prev_idx;
        }
        D_80120130 = D_8017329C;
        D_8018CF88 = D_800DE2F8;
        D_800D46E2 = func_80054CB4(D_8017329C, (s32) (s16) D_800DE2F8, (s32) D_800D4AAC, (s32) D_80155524);
        if (temp_s3 == &D_8008D884) {
            func_8005363C();
            for (i = 0; i < 0xC; i++) {
                M2C_FIELD(D_80169790[i], s16 *, 0x70) = 0x400;
                M2C_FIELD(D_80169790[i], u16 *, 0x22) |= 0x500;
                M2C_FIELD(D_80169790[i], s32 *, 0x78) = 0;
            }
            for (i = 0; i < 3; i++) {
                func_80055180(D_8008D64C[i], 0);
                func_80055180(D_8008D64C[i] + 1, 0);
                func_80055180(D_8008D64C[i] + 2, 0);
                func_80055180(D_8008D64C[i] + 3, 0);
            }
        }
 else {
            if (temp_s3 == &D_8008D8CC) {
                for (i = 0; i < 2; i++) {
                    M2C_FIELD(D_800D5A1C[i], s16 *, 0x70) = 0x400;
                    M2C_FIELD(D_800D5A1C[i], u16 *, 0x22) |= 0x500;
                    M2C_FIELD(D_800D5A1C[i], s32 *, 0x78) = 0;
                    M2C_FIELD(D_800D5A1C[i], s16 *, 0x14) = 0x6E;
                    M2C_FIELD(D_800D46D4[i], s16 *, 0x14) = 0x7C;
                }
            }
 else if (temp_s3 == &D_8008D6A4) {
                if (func_8005D8DC() == 1) {
                    func_800010CC((s32) "THERE IS NO CONTROLLER PAK", 0xC8, 0xA0, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "INSERTED IN CONTROLLER 1.", 0xC8, 0xAA, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "YOU WILL NOT BE ABLE", 0xC8, 0xB4, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "TO SAVE YOUR GAME.", 0xC8, 0xBE, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                }
 else if (func_8005D480() == 5) {
                    func_800010CC((s32) "THE CONTROLLER PAK INSERTED", 0xC8, 0xA0, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "IN CONTROLLER 1 IS FULL.", 0xC8, 0xAA, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "YOU WILL NOT BE ABLE", 0xC8, 0xB4, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "TO SAVE YOUR GAME.", 0xC8, 0xBE, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                    func_800010CC((s32) "3 PAGES ARE NEEDED.", 0xC8, 0xC8, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                }
            }
        }
        m = D_80120130;
        temp_v1_3 = M2C_FIELD(m, M2C_UNK (**)(), 0x10);
        D_800D4E66 = 7;
        if (temp_v1_3 != NULL) {
            temp_v1_3();
        }
        func_8005532C(D_80120130);
        break;
    case 0x7:
        if (D_801203E2 == 0) {
            D_800D4E66 = 0xFF;
            break;
        }
        break;
    case 0x8:
        if (D_801203E2 == 0) {
            func_80054C08();
            goto block_139;
        }
        break;
    case 0x2:
        i = 0;
        func_800014FC();
        func_800242C0();
        D_800D5708 = -1;
        func_80056B30(&D_8008DA08, 4, 0x808080);
        func_800553A8(D_80154148);
        for (i = 0; i < 3; i++) {
            D_80158BEC[i] = 0;
            D_801697C4[i] = 0;
            D_801697C4[i - 0xC] = 0;
            D_801697C4[i + 3] = 0;
        }
        for (i = 0; i < 3; i++) {
            D_8008F5DC[i].a = i;
            D_8008F5DC[i].b = 0;
            D_8008F5DC[i].c = 0xB;
            D_8010F612[i] = 0;
            D_80158CB0[i] = 0;
        }
        for (i = 6; i >= 0; i--) {
            D_8018EFE8[i - 6] = 0;
        }
        D_80169838 = 0;
        for (i = 0; i < D_800813EC; i++) {
            func_80055C28((s16) i, 0);
            func_80055964((s16) i, 0);
        }
        D_800D4E66 = 0xD;
        D_800C2700 = 0xE10;
        break;
    case 0xD:
        func_80056BAC();
        D_800D4E66 = 3;
        break;
    case 0x3:
        func_80056358();
        temp_v0_2 = D_800C2700 - 1;
        D_800C2700 = temp_v0_2;
        if (temp_v0_2 != 0) {
            var_s0_3 = 1;
            func_800565A8(2, &D_800C2700);
            D_80169838 = 0;
            i = 0;
            for (i = 0; i < 7; i++) {
                if (D_8018EFD0[i] != 0) {
                    D_80169838 |= D_8008D654[D_8018EFD0[i]];
                }
            }
            for (i = 0; i < 3; i++) {
                if (D_80158BEC[i] == 1) {
                    var_s0_3 &= -(D_8010F612[i] == 1);
                }
            }
            if (var_s0_3 == 1) {
                func_800246DC(0x411U);
                func_800246DC(0x412U);
                func_800246DC(0x413U);
                D_800D4E66 = 4;
                D_8016A638 = 0x3C;
                break;
            }
            D_80120082 = 0x32;
            break;
        }
        func_80006238();
        D_80169838 = 0;
        D_801698D2 = 0xB;
        func_800014FC();
        func_800242C0();
        goto block_28;
    case 0x5:
        if (func_80054E2C((s32) M2C_FIELD((((s16) D_8018CF88 * 0xC) + (s8 *)D_80120130), s16 *, 0x20), 0x200000) != 0) {
            func_80054B54(D_80120130, (s32) (s16) D_8018CF88);
            D_800D4E66 = D_800D4E5C;
            break;
        }
        break;
    case 0xFF:
        if (D_80120130 == &D_8008D884) {
            D_800D4E66 = 9;
            break;
        }
        if (D_80120130 == &D_8008D734) {
            D_800D4E66 = 0xA;
            break;
        }
        D_8016A78A = 0;
        m = D_80120130;
        func_800028FC();
        temp_s3 = m;
        temp_v0_4 = M2C_FIELD(m, M2C_UNK (**)(), 0x10);
        if (temp_v0_4 != NULL) {
            temp_v0_4();
        }
        if ((D_800D4720 & 0x100401) && (D_801698D2 == 0)) {
            D_8018CF9A = 0x708;
            temp_v0_5 = D_8018CF88 - 1;
            D_8018CF88 = temp_v0_5;
            if ((s16) temp_v0_5 < 0) {
                D_8018CF88 = (u16) D_800D46E2 - 1;
            }
            goto block_93;
        }
        if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
            D_8018CF9A = 0x708;
            temp_v0_6 = D_8018CF88 + 1;
            D_8018CF88 = temp_v0_6;
            if ((s16) temp_v0_6 >= D_800D46E2) {
                D_8018CF88 = 0;
            }
block_93:
            func_80054E9C(D_80120130, (s32) (s16) D_8018CF88, (s32) D_800D4AAC, (s32) D_80155524);
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            func_8004C79C(0x28);
            break;
        }
        if ((D_800D4720 & 0x01C0701C) && (D_801698D2 == 0)) {
            M2C_UNK (*fn)(s32 *) = M2C_FIELD((((s16) D_8018CF88 * 0xC) + (s8 *)D_80120130), M2C_UNK (**)(s32 *), 0x1C);
            D_8018CF9A = 0x708;
            fn(D_80120130);
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            break;
        }
        if ((D_800D4720 & 0x04010040) && (D_801698D2 == 0)) {
            D_8018CF9A = 0x708;
            if (D_80120130 == &D_8008D65C) {
                D_8018CF9A = 0;
            }
            temp_v0_7 = M2C_FIELD(temp_s3, s32 **, 4);
            if (temp_v0_7 != NULL) {
                u16 prev_idx = M2C_FIELD(temp_s3, u16 *, 8);
                D_8017329C = temp_v0_7;
                D_8016A78A = 1;
                D_800DE2F8 = prev_idx;
                func_8004C79C(0xC);
                func_800552C4();
block_103:
                D_801698D2 = 0xB;
                D_80120082 = (u16) ((s16) D_80120082 / 2);
                break;
            }
        }
        break;
    case 0x9:
        m = D_80120130;
        temp_v0_8 = M2C_FIELD(m, M2C_UNK (**)(), 0x10);
        D_8016A78A = 0;
        temp_s3 = m;
        if (temp_v0_8 != NULL) {
            temp_v0_8();
        }
        for (i = 0; i < 3; i++) {
            if (((u32)D_800D4720 & (1 << (i * 10))) && (D_801698D2 == 0)) {
                s32 cur = D_80120084[i];
                D_8018CF9A = 0x708;
                if (cur == 3) {
                    D_80120084[i] = i;
                } else {
                    D_80120084[i] = 3;
                }
                D_801698D2 = 0xB;
                D_80120082 = (u16) ((s16) D_80120082 / 2);
                func_8004C79C(0x28);
            } else if ((D_800D4720 & (2 << (i * 10))) && (D_801698D2 == 0)) {
                s32 cur = D_80120084[i];
                D_8018CF9A = 0x708;
                if (cur == 3) {
                    D_80120084[i] = i;
                } else {
                    D_80120084[i] = 3;
                }
                D_801698D2 = 0xB;
                D_80120082 = (u16) ((s16) D_80120082 / 2);
                func_8004C79C(0x28);
            }
        }
        func_80054F48(D_80120130, (s32) D_800D4AAC, (s32) D_80155524);
        func_800028FC();
        if ((D_800D4720 & 0x01C0701C) && (D_801698D2 == 0)) {
            D_8018CF9A = 0x708;
            if (D_800D4720 & 0x1C) {
                M2C_FIELD(((D_80120084[0] * 0xC) + (s8 *)D_80120130), M2C_UNK (**)(s32 *), 0x1C)(D_80120130);
            } else if (D_800D4720 & 0x7000) {
                M2C_FIELD(((D_80120086 * 0xC) + (s8 *)D_80120130), M2C_UNK (**)(s32 *), 0x1C)(D_80120130);
            } else if (D_800D4720 & 0x01C00000) {
                M2C_FIELD(((D_80120088 * 0xC) + (s8 *)D_80120130), M2C_UNK (**)(s32 *), 0x1C)(D_80120130);
            }
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            break;
        }
        if ((D_800D4720 & 0x04010040) && (D_801698D2 == 0)) {
            temp_a1_2 = M2C_FIELD(temp_s3, s32 **, 4);
            D_8018CF9A = 0x708;
            if (temp_a1_2 != NULL) {
                u16 prev_idx = M2C_FIELD(temp_s3, u16 *, 8);
                D_8017329C = temp_a1_2;
                D_8016A78A = 1;
                D_800DE2F8 = prev_idx;
                func_8004C79C(0xC);
                func_800552C4();
                D_801698D2 = 0xB;
                D_80120082 = (u16) ((s16) D_80120082 / 2);
                for (i = 0; i < 0xC; i++) {
                    func_80055180(0x400, 0x808080);
                }
                break;
            }
        }
        break;
    case 0xA:
        m = D_80120130;
        temp_v0_9 = M2C_FIELD(m, M2C_UNK (**)(), 0x10);
        D_8016A78A = 0;
        if (temp_v0_9 != NULL) {
            temp_v0_9();
            break;
        }
        break;
    case 0xE:
        if (func_8005D8DC() == 3) {
            D_800D5A28 = 6;
            D_800D4E22 = 0;
            D_800D4E66 = 0xF;
            func_800246DC(0x550U);
            break;
        }
block_139:
        D_800D4E66 = 6;
        break;
    case 4:
        break;
    case 0xF:
        func_80059394();
        if (D_800D4E66 == 0xD) {
            D_8018CF88 = 0;
            func_800246DC(0x400U);
            func_800246DC(0x550U);
            D_800D4E66 = 0xE;
            break;
        }
        if (D_800D5A28 == 5) {
            D_8018CF88 = 0;
            D_800D4E66 = 6;
            func_800246DC(0x400U);
            func_800246DC(0x550U);
            func_80056BAC();
        }
        break;
    }
    return 0;
}
