#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_800010CC(char *, s16, s16, s32, s32, u8 *, s32, s32);
void func_8000163C(s32, s16);
void func_8004C79C(s32);
s32 func_8005D980(void);
void func_80001EB4(void);
void func_800028FC(void);
void func_800246DC(s32);
s32 func_8005D8DC(void);
void func_80060AE0(void);

extern u8 D_800810A0[];
extern volatile s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E66;
extern s16 D_800D570A;
extern s16 D_800D5A28;
extern u16 D_80120082;
extern s32 D_80152588;
extern s16 D_80155524;
extern s32 D_80169710;
extern s16 D_80169720;
extern s16 D_801698D2;
extern s16 D_80173EE0;
extern s16 D_8018CF88;

void func_80059394(void) {
    u32 lit_3FFFFFFF;
    s32 temp_v0;
    s32 temp_v0_2;

    switch (D_800D4E22) {
    case 0:
        func_800010CC("CORRUPT CONTROLLER PAK", 0xC8, 0x46, 1, D_80173EE0, D_800810A0, 0, 0x400);
        func_800010CC("DETECTED.", 0xC8, 0x5A, 1, D_80173EE0, D_800810A0, 0, 0x400);
        func_800010CC("ATTEMPT REPAIR (MAY", 0xC8, 0x82, 1, D_80155524, D_800810A0, 0, 0x415);
        func_800010CC("CAUSE DATA LOSS)", 0xC8, 0x96, 1, D_80155524, D_800810A0, 0, 0x415);
        func_800010CC("CONTINUE WITHOUT SAVING", 0xC8, 0xB4, 1, D_80155524, D_800810A0, 0, 0x416);
        func_80001EB4();
        D_800D4E22 = 3;
        D_8018CF88 = 1;
        break;
    case 3:
        if (D_801698D2 != 0) {
            D_801698D2 -= 1;
        }
        func_80060AE0();
        D_80152588 = D_800D4720;
        lit_3FFFFFFF = 0x3FFFFFFF;
        temp_v0 = D_80169710 & lit_3FFFFFFF;
        D_800D4720 = temp_v0;
        if (((temp_v0 & 0x100401) && (D_801698D2 == 0)) || ((D_800D4720 & 0x200802) && (D_801698D2 == 0))) {
            D_801698D2 = 0xB;
            D_8018CF88 = (u16) D_8018CF88 ^ 1;
            D_80120082 = (u16) ((s16) D_80120082 / 2);
            func_8004C79C(0x28);
        } else if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
            if (D_8018CF88 == 0) {
                temp_v0_2 = func_8005D980();
                if ((temp_v0_2 == 1) || ((temp_v0_2 == 0) && (func_8005D8DC() != 3))) {
                    D_800D4E66 -= 2;
                    func_800246DC(0x400);
                    func_800246DC(0x415);
                    func_800246DC(0x416);
                    func_800246DC(0x550);
                    return;
                }
                func_800246DC(0x400);
                func_800246DC(0x415);
                func_800246DC(0x416);
                func_800246DC(0x550);
                D_800D4E22 = 1;
                D_80169720 = 0x96;
                func_800010CC("REPAIR FAILED", 0xC8, 0x5A, 1, D_80155524, D_800810A0, 0, 0x400);
            } else {
                func_800246DC(0x400);
                func_800246DC(0x415);
                func_800246DC(0x416);
                func_800246DC(0x550);
                D_800D570A = 1;
                D_800D5A28 = 5;
                return;
            }
        }
        if (D_8018CF88 == 0) {
            func_8000163C(0x415, D_800D4AAC);
            func_8000163C(0x416, D_80155524);
        } else {
            func_8000163C(0x415, D_80155524);
            func_8000163C(0x416, D_800D4AAC);
        }
        break;
    case 1:
        if (D_80169720 > 0) {
            D_80169720 -= 1;
        } else {
            func_800246DC(0x400);
            func_800246DC(0x415);
            func_800246DC(0x416);
            func_800246DC(0x550);
            D_800D4E66 -= 2;
        }
        break;
    }
    func_800028FC();
}

