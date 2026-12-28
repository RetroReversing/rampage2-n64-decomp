#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80000760(void *);
s32 func_800246DC(s32);
extern s16 D_800813E6;
extern s16 D_800813E8;
extern s16 D_800813EA;
extern u16 D_800D4AAC;
extern u16 D_800DE2F6;
extern u16 D_80155524;
extern s16 D_8018CF88;
extern s32 D_800A9608;
extern s32 D_800A9634;
extern s32 D_800A9660;
extern s32 D_800A9688;
extern s32 D_800A96B4;
extern s32 D_800A96E0;
extern s32 D_800A970C;

void func_80053BC8(void) {
    func_800246DC(0x442);
    func_800246DC(0x443);
    func_800246DC(0x412);

    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 0) {
        D_800DE2F6 = D_800D4AAC;
    }
    if (D_800813E6 == 1) {
        func_80000760(&D_800A9608);
    } else {
        func_80000760(&D_800A9634);
    }

    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 1) {
        D_800DE2F6 = D_800D4AAC;
    }
    if (D_800813E8 == 1) {
        func_80000760(&D_800A9660);
    } else {
        func_80000760(&D_800A9688);
    }

    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 2) {
        D_800DE2F6 = D_800D4AAC;
    }
    switch (D_800813EA) {
        case 0:
            func_80000760(&D_800A96B4);
            break;
        case 1:
            func_80000760(&D_800A96E0);
            break;
        case 2:
            func_80000760(&D_800A970C);
            break;
    }
}

