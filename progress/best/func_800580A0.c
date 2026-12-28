/* its saved C fitted to the target by autopilot */
s32 func_800010CC();
s32 func_800028FC();
s32 func_800246DC();
s32 func_8004C79C();
s32 func_80054970();
s32 func_80055014();
s32 func_800552C4();
u16 func_80058724();
s32 func_800588EC();
s32 func_80058DD8();
s32 func_8005D558();
s32 func_8005D5A0();
s32 func_8005D8DC();
extern char D_80080F20[];
extern u16 D_800D46E2;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern s16 D_800D4E66;
extern s16 D_800D570A;
extern char D_800D5718[];
extern s16 D_800D5A28;
extern u16 D_800DE2F8;
extern s16 D_8011FFD2[];
extern u16 D_80120082;
extern void *D_80120130;
extern s16 D_80155524;
extern s16 D_80169720;
extern s16 D_80169838;
extern s16 D_801698D2;
extern s16 D_8016A638;
extern s16 D_8016A78A;
extern s16 D_80173242;
extern s32 D_8017329C;
extern u16 D_8018CF88;

typedef struct { unsigned char pad_0[4]; int field_4; unsigned short field_8; } __repair_record_ctx;
void func_800580A0(void) {
    void *ctx = D_80120130;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 var_v1;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;

    switch (D_80173242) {
    case 0:
        D_80173242 = 0xC;
        return;
    case 12:
        func_800246DC(0x400);
        var_v1 = func_8005D558();
        if (var_v1 == 0) {
            var_v1 = func_8005D5A0(D_800D5718);
        }
        if (var_v1 == 3) {
            D_800D570A = 1;
            D_800D4E22 = 0;
            D_800D5A28 = 6;
            return;
        }
        if (var_v1 == 1) {
            D_80169720 = 0x96;
            D_80173242 = 1;
func_80058DD8();
            func_80058DD8();
            return;
        }
        if (var_v1 == 4) {
            D_80173242 = 1;
            D_80169720 = 0x96;
            func_800010CC("CHECK THE CONNECTION OF THE", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("CONTROLLER PAK IN", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("CONTROLLER 1", 0xC8, 0x96, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
        }
 else if (var_v1 == 6) {
            D_80173242 = 1;
            D_80169720 = 0x96;
            func_800010CC("THE DATA RETRIEVED", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("HAS BEEN CORRUPTED", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
        }
 else {
            if (var_v1 == 7) {
                D_80173242 = 0xF;
                D_80169720 = 0x96;
                func_800010CC("A NEW CONTROLLER PAK", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                func_800010CC("HAS BEEN DETECTED", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                return;
            }
            D_80169720 = 0;
            D_80173242 = 2;
            return;
        }
        break;
    case 1:
        if (D_80169720 <= 0) {
block_38:
            func_80054970(D_80120130);
            return;
        }
        D_80169720 -= 1;
        return;
    case 15:
        if (D_80169720 > 0) {
            D_80169720 -= 1;
            return;
        }
        D_80173242 = 0xC;
        func_8005D8DC(ctx);
func_8005D8DC();
        return;
    case 2:
        temp_v0 = (u16) D_80169720 << 0x10;
        D_80169720 = (u16) D_80169720 - 1;
        if (temp_v0 <= 0) {
            D_80169720 = 0x5DC;
            func_800246DC(0x400);
            temp_v0_2 = func_80058724();
            D_800D46E2 = temp_v0_2;
            if ((temp_v0_2 << 0x10) == 0) {
                func_800010CC("NO RAMPAGE 2 GAMES HAVE", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                func_800010CC("BEEN SAVED TO THIS", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                func_800010CC("CONTROLLER PAK", 0xC8, 0x96, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                D_80169720 = 0x12C;
                D_80173242 = 1;
                return;
            }
            D_80173242 = 3;
            D_800D4E66 = 0xA;
            return;
        }
    default:
        return;
    case 3:
        if ((D_800D4720 & 0x100401) && (D_801698D2 == 0)) {
            temp_v0_3 = D_8018CF88 - 1;
            D_8018CF88 = temp_v0_3;
            if ((s16) temp_v0_3 < 0) {
                D_8018CF88 = D_800D46E2;
            }
            goto block_34;
        }
        if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
            temp_v0_4 = D_8018CF88 + 1;
            D_8018CF88 = temp_v0_4;
            if ((s16) D_800D46E2 < (s16) temp_v0_4) {
                D_8018CF88 = 0;
            }
block_34:
            D_801698D2 = 0xB;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            func_8004C79C(0x28);
            goto block_45;
        }
        if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
            if ((s16) D_8018CF88 == (s16) D_800D46E2) {
                {
            func_80054970(ctx);
return;
}
            }
            D_8016A638 = 0x1E;
            D_80169838 = 1;
            func_800588EC(D_8011FFD2[(s16) D_8018CF88]);
            goto block_44;
        }
        if ((D_800D4720 & 0x04010040) && (D_801698D2 == 0)) {
            temp_v0_5 = ((__repair_record_ctx*)ctx)->field_4;
            if (temp_v0_5 != 0) {
                D_8017329C = temp_v0_5;
                D_8016A78A = 1;
                D_800DE2F8 = ((__repair_record_ctx*)ctx)->field_8;
                func_8004C79C(0xC);
                func_800552C4();
block_44:
                D_801698D2 = 0xB;
                D_80120082 = (u16) ((s16) D_80120082 / 2);
            }
        }
block_45:
        func_80055014(D_800D4AAC, D_80155524);
        func_800028FC();
        break;
    }
}
