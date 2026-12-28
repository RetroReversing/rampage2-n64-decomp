#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800012DC(void);
void func_8004C79C(s32);
void func_80051644(void);
s32 func_80051870(s32);
s32 func_80051B40(s32);
s32 func_80051E90(s32);
extern s16 D_8008D142;
extern u8 D_8008D144;
extern u8 D_8008D145;
extern u8 D_8008D146;
extern s16 D_800DE29A;
extern s16 D_80120538;

void func_80051690(void) {
    s32 i;
    s32 r;

    if (D_8008D142 == 1) {
        for (i = 0; i < 0x50; i++) {
            func_80051870(i);
        }
        if (D_8008D145 != 0) {
            func_80051644();
            D_8008D145--;
            return;
        }
        if (D_8008D146 != 0) {
            D_8008D146--;
            return;
        }
        if (D_8008D144 != 0) {
            D_8008D144--;
        }
        switch (D_8008D144) {
            case 1:
            case 2:
            case 3:
            case 4:
                D_8008D145 = 1;
                D_8008D146 = 1;
                break;
            case 5:
                D_8008D145 = 4;
                D_8008D146 = 1;
                break;
            default:
                r = func_800012DC() & 0x1FF;
                if (r == 9) {
                    D_8008D144 = 6;
                    D_8008D145 = (func_800012DC() & 3) + 9;
                    D_8008D146 = 2;
                    r = func_800012DC() & 1;
                    func_8004C79C(r + 0x31);
                }
                break;
        }
    }
    if (D_8008D142 == 2) {
        if ((D_800DE29A >= 0x64) && (D_80120538 == 0)) {
            for (i = 0; i < 0x28; i++) {
                func_80051E90(i);
            }
        } else {
            for (i = 0; i < 0x50; i++) {
                func_80051B40(i);
            }
        }
    }
}

