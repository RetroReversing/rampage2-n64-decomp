/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80000760(void *);
extern M2C_UNK D_800A9574;
void func_8004C79C(s32);
M2C_UNK func_800010CC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32);
M2C_UNK func_8000163C(M2C_UNK, s16);
M2C_UNK func_800028FC();
M2C_UNK func_800246DC(M2C_UNK);
M2C_UNK func_80024E5C(M2C_UNK, M2C_UNK);
M2C_UNK func_80054970();
M2C_UNK func_80055014(s16, s16);
M2C_UNK func_80056D40();
u16 func_80058724();
M2C_UNK func_80060AE0();
extern M2C_UNK D_80080F20;
extern M2C_UNK D_800810A0;
extern u16 D_800D46E2;
extern s32 D_800D4720;
extern s16 D_800D4758;
extern s16 D_800D4AAA;
extern u16 D_800D4AAC;
extern u16 D_800D4E66;
extern s16 D_800D570A;
extern s32 D_800D571C[];
extern s16 D_800D5A28;
extern s16 D_800DE2F0;
extern u16 D_800DE2F6;
extern M2C_UNK D_8011FFD2;
extern u16 D_80120082;
extern s16 D_8012008E;
extern s32 D_80152588;
extern s16 D_80155524;
extern s32 D_80169710;
extern u16 D_80169720;
extern s16 D_801698D2;
extern s16 D_80173EE0;
extern u16 D_8018CF88;

void func_800599B4(void) {
    s32 kc_;
    s32 var_a1;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v1_2;
    u16 temp_v0_3;
    u16 temp_v0_4;

    switch (D_800D4758) {
    case 0:
        D_80155524 = 0x679;
        D_800D4AAC = 0x677;
        D_80173EE0 = 0x676;
        D_800DE2F0 = 0;
        func_800010CC("THERE IS NO FREE SAVE", 0xC8, 0x3C, 0, 0x679, &D_80080F20, 0, 0x400);
        func_800010CC("GAME SLOT.", 0xC8, 0x5A, 0, (s32) D_80155524, &D_80080F20, 0, 0x400);
        func_800010CC("DELETE A SLOT TO SAVE", 0xC8, 0x78, 0, (s32) D_80155524, &D_80080F20, 0, 0x400);
        func_800010CC("THIS NEW GAME.", 0xC8, 0x96, 0, (s32) D_80155524, &D_80080F20, 0, 0x400);
        D_80169720 = 0x96;
        D_800D4758 = 0xB;
        goto block_43;
    case 11:
        
        D_80169720 -= 1;
        if ((D_80169720 << 0x10) < 0) {
            func_800246DC(0x400);
            D_800D4758 = 3;

            D_800D46E2 = func_80058724();
            D_800DE2F6 = D_800D4AAC;
            func_800010CC("DELETE GAMES", 0xC8, 0x20, 0, (s32) D_80173EE0, &D_80080F20, 0, 0x400);
            func_80000760(&D_800A9574);
            func_80056D40();
        }
        goto block_43;
    case 3:
        if (D_801698D2 != 0) {
            D_801698D2 -= 1;
        }
        func_80060AE0();
        temp_v0_2 = 0x3FFFFFFF;
        temp_v0_2 &= D_800D4720;
        D_800D4720 = temp_v0_2;
        D_80152588 = D_800D4720;
        if ((temp_v0_2 & 0x100401) && (D_801698D2 == 0)) {
            temp_v0_3 = D_8018CF88 - 1;
            D_8018CF88 = temp_v0_3;
            if ((s16) temp_v0_3 < 0) {
                D_8018CF88 = D_800D46E2;
            }
            goto block_15;
        }
        if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
            temp_v0_4 = D_8018CF88 + 1;
            D_8018CF88 = temp_v0_4;
            if ((s16) D_800D46E2 < (s16) temp_v0_4) {
                D_8018CF88 = 0;
            }
block_15:
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            func_8004C79C(0x28);
            goto block_24;
        }
        if ((D_800D4720 & 0x01C0701C) && (D_801698D2 == 0)) {
            if ((s16) D_8018CF88 == (s16) D_800D46E2) {
                func_80024E5C(0x400, -0x100);
                D_801698D2 = 0xB;
                D_800D4E66 -= 2;
                D_80120082 = (u16) ((s16) D_80120082 / 2);
                return;
            }
            D_8012008E = 1;
            D_800D4758 = 0xD;
            func_80024E5C(0x400, -0x100);
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            goto block_24;
        }
        if ((D_800D4720 & 0x04010040) && (D_801698D2 == 0)) {
            func_8004C79C(0xC);
            func_80054970();
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
        }
block_24:
        func_80055014((s16) D_800D4AAC, D_80155524);
        goto block_43;
    case 13:
        func_800010CC("ARE YOU SURE?", 0xC8, 0x50, 1, (s32) D_80173EE0, &D_80080F20, 0, 0x400);
        func_800010CC("YES", 0xC8, 0x6E, 1, (s32) D_80155524, &D_800810A0, 0, 0x415);
        func_800010CC("NO", 0xC8, 0x82, 1, (s32) (s16) D_800D4AAC, &D_800810A0, 0, 0x416);
        D_800D4758 = 0xE;
        goto block_43;
    case 14:
        if (D_801698D2 != 0) {
            D_801698D2 -= 1;
        }
        func_80060AE0();
        temp_v1_2 = D_800D4720;
        D_80152588 = temp_v1_2;
        kc_ = 0;
        temp_v0_5 = D_80169710 & 0x3FFFFFFF;

        if (((temp_v0_5 & 0x100401) && (D_801698D2 == kc_)) || ((D_800D4720 & 0x200802) && (D_801698D2 == 0))) {
            D_801698D2 = 0xB;
            D_8012008E = (u16) D_8012008E ^ 1;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            func_8004C79C(0x28);
        }
 else if ((D_800D4720 & 0x01C0701C) && (D_801698D2 == 0)) {
            if (D_8012008E == 0) {
                D_800D4AAA = 0;
                D_800D570A = 1;
                D_800D5A28 = 2;
                D_800D571C[*(&D_8011FFD2 + ((s16) D_8018CF88 * 2))] = 1;
            }
 else {
                func_80024E5C(0x400, -0x100);
                D_800D4E66 -= 2;
            }
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
        }
        if (D_8012008E == 0) {
            func_8000163C(0x415, (s16) D_800D4AAC);
            var_a1 = D_80155524;
        }
 else {
            func_8000163C(0x415, D_80155524);
            var_a1 = (s16) D_800D4AAC;
        }
        func_8000163C(0x416, var_a1);
        goto block_43;
    default:
block_43:
        func_800028FC();
        return;
    }
}
