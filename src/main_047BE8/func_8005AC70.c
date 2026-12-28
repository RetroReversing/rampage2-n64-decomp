#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
void deleteMemCardFile(s32, void *);
void func_80000760(void *);
void pfsGetFileStates(void *, s32, s32 *, s32 *);
M2C_UNK func_800010CC(char *, s16, s16, s32, s32, void *, s32, s32);
M2C_UNK func_8000163C(s32, s16);
M2C_UNK func_800246DC(s32);
M2C_UNK func_80024E5C(s32, s32);
M2C_UNK func_8004C79C(s32);
void func_800550BC(s32, s32, s32);
void func_80059394(void);
s32 func_8005B22C(void *, void *, s32);
s32 func_8005D558(void);
s32 func_8005D8DC(void);
extern M2C_UNK D_80081220;
extern M2C_UNK D_800A9574;
extern s16 D_800D46E2;
extern volatile s32 D_800D4720;
extern s16 D_800D4AAC;
extern s16 D_800D4E22;
extern u16 D_800D4E66;
extern s16 D_800D5A28;
extern s16 D_8012008E;
extern s32 D_80152588;
extern M2C_UNK D_801540E0;
extern s16 D_80155524;
extern s32 D_80169710;
extern s16 D_801698D2;
extern M2C_UNK D_8016A7A8;
extern s16 D_80173EE0;
extern s32 D_8018CF30[];
extern s16 D_8018CF88;

s32 func_8005AC70(u32 arg0) {
    char sp20[0x40];
    s32 sp60;

    sp60 = 0;
    switch (arg0) {
    case 0:
        D_80173EE0 = 0x676;
        D_800D4AAC = 0x677;
        D_80155524 = 0x679;
        if (func_8005D558() != 0) {
            return 0x64;
        }
        switch (func_8005D8DC()) {
        case 0:
            return func_8005AC70(1) & 0xFFFF;
        case 1:
            return 0x64;
        case 3:
        case 4:
            func_80024E5C(0x400, -0x100);
            D_800D5A28 = 6;
            D_800D4E22 = 0;
            D_801698D2 = 0xB;
            return 0xA;
        }
    case 1:
        D_801698D2 = 0xB;
        pfsGetFileStates(&D_801540E0, (s32)&D_8016A7A8, (s32 *)sp20, &sp60);
        D_800D46E2 = func_8005B22C(&D_8016A7A8, sp20, sp60);
        func_80000760(&D_800A9574);
        D_8018CF88 = 0;
        func_800550BC(0x6AC, 0x6AD, D_800D46E2);
        return 2;
    case 2:
        if (D_801698D2 != 0) {
            D_801698D2 -= 1;
        }
        D_80152588 = D_800D4720;
        D_800D4720 = D_80169710 & 0x3FFFFFFF;
        if ((D_80169710 & 1) && (D_801698D2 == 0)) {
            D_8018CF88 -= 1;
            if (D_8018CF88 < 0) {
                D_8018CF88 = D_800D46E2;
            }
            D_801698D2 = 0xB;
            func_8004C79C(0x28);
        } else if ((D_800D4720 & 2) && (D_801698D2 == 0)) {
            D_8018CF88 += 1;
            if (D_8018CF88 > D_800D46E2) {
                D_8018CF88 = 0;
            }
            D_801698D2 = 0xB;
            func_8004C79C(0x28);
        } else if ((D_800D4720 & 0x10) && (D_801698D2 == 0)) {
            func_8004C79C(0xC);
            D_801698D2 = 0xB;
            if (D_8018CF88 == D_800D46E2) {
                func_80024E5C(0x400, -0x100);
                return 0x64;
            }
            D_8012008E = 1;
            return 3;
        }
        func_800550BC(0x6AC, 0x6AD, D_800D46E2);
        return 2;
    case 3:
        D_801698D2 = 0xB;
        func_800010CC("ARE YOU SURE?", 0x55, 0xC3, 1, 0x6AE, &D_80081220, 0, 0x414);
        func_800010CC("YES", 0x55, 0xCD, 1, 0x6AD, &D_80081220, 0, 0x415);
        func_800010CC("NO", 0x55, 0xD7, 1, 0x6AC, &D_80081220, 0, 0x416);
        return 4;
    case 4:
        if (D_801698D2 != 0) {
            D_801698D2 -= 1;
        }
        D_80152588 = D_800D4720;
        D_800D4720 = D_80169710 & 0x3FFFFFFF;
        if (((D_80169710 & 1) && (D_801698D2 == 0)) || ((D_800D4720 & 2) && (D_801698D2 == 0))) {
            D_801698D2 = 0xB;
            D_8012008E ^= 1;
            func_8004C79C(0x28);
        } else if ((D_800D4720 & 0x10) && (D_801698D2 == 0)) {
            func_8004C79C(0xC);
            func_800246DC(0x414);
            func_800246DC(0x415);
            func_800246DC(0x416);
            D_801698D2 = 0xB;
            if (D_8012008E == 0) {
                func_80024E5C(0x400, -0x100);
                deleteMemCardFile((s32)&D_801540E0, (void *)((D_8018CF30[D_8018CF88] << 5) + (s32)&D_8016A7A8));
                return func_8005AC70(0) & 0xFFFF;
            } else {
                return 2;
            }
        }
        if (D_8012008E == 0) {
            func_8000163C(0x415, 0x6AC);
            func_8000163C(0x416, 0x6AD);
        } else {
            func_8000163C(0x415, 0x6AD);
            func_8000163C(0x416, 0x6AC);
        }
        return 4;
    case 10:
        func_80059394();
        if (D_800D4E66 == 8) {
            func_80024E5C(0x400, -0x100);
            func_80024E5C(0x550, -0x100);
            return func_8005AC70(0) & 0xFFFF;
        }
        if (D_800D5A28 == 5) {
            func_80024E5C(0x400, -0x100);
            func_80024E5C(0x550, -0x100);
            return 0x64;
        }
        return 0xA;
    }
    return 0x64;
}

