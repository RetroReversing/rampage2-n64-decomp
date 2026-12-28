#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800010CC(char *arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4, void *arg5, s32 arg6, s32 arg7);
void func_800028FC(void);
void func_800246DC(u16 arg0);
void func_8004C79C(s32 arg0);
void func_80054970(void);
void func_80055014(s32 arg0, s32 arg1);
void func_800552C4(void);
s32 func_80058724(void);
void func_800588EC(s32 arg0);
void func_80058DD8(void);
s32 func_8005D558(void);
s32 func_8005D5A0(void *arg0);
void func_8005D8DC(void);

typedef struct Rec {
    u8 p0[4];
    s32 m4;
    u16 m8;
} Rec;

extern char D_80080F20[];
extern s16 D_800D46E2;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern s16 D_800D4E66;
extern s16 D_800D570A;
extern char D_800D5718[];
extern s16 D_800D5A28;
extern u16 D_800DE2F8;
extern s16 D_8011FFD2[];
extern s16 D_80120082;
extern Rec *D_80120130;
extern s16 D_80155524;
extern s16 D_80169720;
extern s16 D_80169838;
extern s16 D_801698D2;
extern s16 D_8016A638;
extern s16 D_8016A78A;
extern s16 D_80173242;
extern s32 D_8017329C;
extern s16 D_8018CF88;

void func_800580A0(void) {
    Rec *ctx = D_80120130;
    s32 err;

    switch (D_80173242) {
    case 0:
        D_80173242 = 12;
        break;
    case 12:
        func_800246DC(0x400);
        err = func_8005D558();
        if (err == 0) {
            err = func_8005D5A0(D_800D5718);
        }
        if (err == 3) {
            D_800D570A = 1;
            D_800D4E22 = 0;
            D_800D5A28 = 6;
        } else if (err == 1) {
            D_80169720 = 0x96;
            D_80173242 = 1;
            func_80058DD8();
        } else if (err == 4) {
            D_80173242 = 1;
            D_80169720 = 0x96;
            func_800010CC("CHECK THE CONNECTION OF THE", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("CONTROLLER PAK IN", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("CONTROLLER 1", 0xC8, 0x96, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
        } else if (err == 6) {
            D_80173242 = 1;
            D_80169720 = 0x96;
            func_800010CC("THE DATA RETRIEVED", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("HAS BEEN CORRUPTED", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
        } else if (err == 7) {
            D_80173242 = 15;
            D_80169720 = 0x96;
            func_800010CC("A NEW CONTROLLER PAK", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
            func_800010CC("HAS BEEN DETECTED", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
        } else {
            D_80169720 = 0;
            D_80173242 = 2;
        }
        break;
    case 1:
        if (D_80169720 > 0) {
            D_80169720--;
        } else {
            func_80054970();
        }
        break;
    case 15:
        if (D_80169720 > 0) {
            D_80169720--;
        } else {
            D_80173242 = 12;
            func_8005D8DC();
        }
        break;
    case 2:
        if (D_80169720-- <= 0) {
            D_80169720 = 0x5DC;
            func_800246DC(0x400);
            D_800D46E2 = func_80058724();
            if (D_800D46E2 == 0) {
                func_800010CC("NO RAMPAGE 2 GAMES HAVE", 0xC8, 0x5A, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                func_800010CC("BEEN SAVED TO THIS", 0xC8, 0x78, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                func_800010CC("CONTROLLER PAK", 0xC8, 0x96, 1, (s32) D_80155524, D_80080F20, 0, 0x400);
                D_80169720 = 0x12C;
                D_80173242 = 1;
            } else {
                D_80173242 = 3;
                D_800D4E66 = 10;
            }
        }
        break;
    case 3:
        if ((D_800D4720 & 0x100401) && (D_801698D2 == 0)) {
            D_8018CF88--;
            if (D_8018CF88 < 0) {
                D_8018CF88 = D_800D46E2;
            }
            D_801698D2 = 11;
            D_80120082 /= 2;
            func_8004C79C(0x28);
        } else if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
            D_8018CF88++;
            if (D_8018CF88 > D_800D46E2) {
                D_8018CF88 = 0;
            }
            D_801698D2 = 11;
            D_80120082 /= 2;
            func_8004C79C(0x28);
        } else if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
            if (D_8018CF88 == D_800D46E2) {
                func_80054970();
                return;
            }
            D_8016A638 = 0x1E;
            D_80169838 = 1;
            func_800588EC(D_8011FFD2[D_8018CF88]);
            D_801698D2 = 11;
            D_80120082 /= 2;
        } else if ((D_800D4720 & 0x04010040) && (D_801698D2 == 0)) {
            if (ctx->m4 != 0) {
                D_8017329C = ctx->m4;
                D_8016A78A = 1;
                D_800DE2F8 = ctx->m8;
                func_8004C79C(0xC);
                func_800552C4();
                D_801698D2 = 11;
                D_80120082 /= 2;
            }
        }
        func_80055014(D_800D4AAC, D_80155524);
        func_800028FC();
        break;
    }
}

