#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80000760(void *);
void func_800010CC(char *, s16, s16, s32, s32, s32, s32, s32);
void func_8000163C(s32, s16);
void func_80001EB4(void);
void func_800028FC(void);
void func_8000626C(void);
void func_8000670C(void);
void func_80006F90(void);
void func_8001F2D4(s32);
void func_800246DC(s32);
void func_80024AB0(void);
void func_8002A218(s32);
s32 func_80030478(void);
void func_80030598(void);
void func_8003075C(void);
void func_80030764(void);
void func_8003C3C8(void);
s32 func_8003C900(s32);
void func_8004C760(void);
void func_8004C79C(s32);
void func_8004C7F8(void);
s32 func_80053394(void);
void func_80058CE8(void);
void func_8005EE58(s32);
void func_80060AE0(void);

extern s32 D_80081220;
extern s16 D_800813EE;
extern char D_80093BE0[];
extern char D_80093BFC[];
extern char D_80093C08[];
extern s32 D_80095B6C;
extern s32 D_80095B90;
extern s32 D_80095BAC;
extern s16 D_800D46E2;
extern s16 D_800D4716;
extern s16 D_800D4718;
extern s16 D_800D471A;
extern s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E66;
extern s16 D_800D570A;
extern s16 D_800D5A28;
extern s16 D_800DE29A;
extern s16 D_800DE2F6;
extern s16 D_800DE300;
extern s16 D_80120082;
extern s16 D_80120090;
extern s16 D_8012039E;
extern s32 D_80152588;
extern s16 D_801550EC;
extern s16 D_80155524;
extern s16 D_80159380;
extern s32 D_80169710;
extern s16 D_80169720;
extern s16 D_801698D2;
extern s16 D_80173298;
extern s32 D_8018CF84;
extern s16 D_8018CF88;

void func_8002FCF4(void) {
    if (D_800D4E66 != 0) {
        if (D_800D4E66 >= 5) {
            switch (D_800D4E66) {
            case 5:
                if ((D_800DE29A == 0x18 || D_800DE29A == 0x31 || D_800DE29A == 0x4A) && D_801550EC >= 3) {
                    D_8012039E = 1;
                    D_800813EE = D_801550EC - 2;
                    func_80030764();
                    func_80006F90();
                    D_800D4E66 = 6;
                    return;
                }
                if (D_800DE29A == 0x63) {
                    D_8012039E = 1;
                    D_800813EE = 5;
                    func_80030764();
                    func_80006F90();
                    D_800D4E66 = 7;
                    return;
                }
                if (D_800DE29A == 0x7C) {
                    D_8012039E = 1;
                    D_800813EE = 6;
                    func_80030764();
                    func_80006F90();
                    D_800D4E66 = 7;
                    return;
                }
                goto block_default;
            case 6:
                func_80006F90();
                if (D_800D4E66 == 0x65) {
                    if (D_800D4716 != 0 && D_800D4718 != 0 && D_800D471A != 0) {
                        D_800D4E66 = 7;
                        D_8012039E = 1;
                        D_800813EE = 4;
                        func_80030764();
                        func_80006F90();
                        return;
                    }
                    goto block_default;
                }
                break;
            case 7:
                func_80006F90();
                if (D_800D4E66 == 0x65) {
                    goto block_default;
                }
                break;
            case 8:
                if (func_80053394() == 0) {
                    D_80169720 = 0x78;
                    D_800D4E66 = 0;
                    D_80159380 = 0;
                    D_80120090 = 0x130;
                    D_8012039E = 0;
                    func_8003075C();
                    func_80024AB0();
                    func_80030764();
                }
                break;
            default:
            block_default:
                D_800D4E66 = 0;
                D_80169720 = 0x78;
                func_80030764();
                if (D_800DE29A == 0x7C) {
                    D_800D4E66 = 8;
                    D_80173298 = 0;
                    D_800DE300 = 0;
                    func_80053394();
                    return;
                }
                D_80120090 = func_8003C900(func_80030478() & 0xFFFF);
                break;
            }
        } else {
            if (D_800D4E66 == 1) {
                func_8000626C();
                return;
            }
            if ((D_800DE29A % 5) != 0 || D_800DE29A == 0) {
                D_800D4E66 = 5;
                return;
            }
            if (D_800D4E66 == 2) {
                func_80001EB4();
                D_800DE2F6 = 0x676;
                func_80000760(&D_80095B6C);
                D_800DE2F6 = 0x679;
                func_80000760(&D_80095BAC);
                D_800DE2F6 = 0x677;
                func_80000760(&D_80095B90);
                D_80155524 = 0x679;
                D_800D4AAC = 0x677;
                D_8018CF88 = 0;
                D_800D46E2 = 2;
                D_800D4E66++;
                func_800010CC(D_80093BE0, 0xC8, 0xA0, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                func_800010CC(D_80093BFC, 0xC8, 0xAA, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                func_800010CC(D_80093C08, 0xC8, 0xB4, 1, 0x87, (s32) &D_80081220, 0, 0x400);
                return;
            }
            if (D_800D4E66 == 3) {
                if (D_801698D2 != 0) {
                    D_801698D2--;
                }
                func_80060AE0();
                D_80152588 = D_800D4720;
                D_800D4720 = D_80169710 & 0x3FFFFFFF;
                if ((D_800D4720 & 0x100401) && (D_801698D2 == 0)) {
                    D_8018CF88--;
                    if (D_8018CF88 < 0) {
                        D_8018CF88 = D_800D46E2 - 1;
                    }
                    D_801698D2 = 0xB;
                    D_80120082 /= 2;
                    func_8004C79C(0x28);
                } else if ((D_800D4720 & 0x200802) && (D_801698D2 == 0)) {
                    D_8018CF88++;
                    if (D_8018CF88 >= D_800D46E2) {
                        D_8018CF88 = 0;
                    }
                    D_801698D2 = 0xB;
                    D_80120082 /= 2;
                    func_8004C79C(0x28);
                } else if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
                    D_801698D2 = 0xB;
                    D_80120082 /= 2;
                    D_800D4E66++;
                    func_800246DC(0x550);
                    if (D_8018CF88 == 0) {
                        D_800D570A = 1;
                        D_800D5A28 = 0;
                        D_800D4E22 = 0;
                        D_80169720 = 5;
                    } else {
                        D_800D570A = 1;
                        D_800D5A28 = 4;
                    }
                }
                if (D_8018CF88 == 0) {
                    func_8000163C(0x415, D_800D4AAC);
                    func_8000163C(0x416, D_80155524);
                } else {
                    func_8000163C(0x415, D_80155524);
                    func_8000163C(0x416, D_800D4AAC);
                }
                func_800028FC();
                return;
            }
            func_80058CE8();
            return;
        }
    } else {
        func_8003075C();
        func_80024AB0();
        func_80030598();
        func_8003C3C8();
        func_8002A218(0);
        func_8005EE58(0);
        func_8004C760();
        func_8001F2D4(1);
        if (D_8018CF84 != 0) {
            D_800D4E66 = 5;
            return;
        }
        func_8000670C();
        D_800D4E66 = 1;
        func_8004C7F8();
    }
}

