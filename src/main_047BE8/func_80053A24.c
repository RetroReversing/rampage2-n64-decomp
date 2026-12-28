#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8004C79C(s32);
extern s32 D_800D4720;
extern s32 D_800D4DF8[];
extern s16 D_80120084[];
extern s16 D_801698D2;
extern s16 D_8018CF9A;

void func_80053A24(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_80120084[i] != 3) {
            if ((D_800D4720 & (4 << (i * 10))) && (D_801698D2 == 0)) {
                D_8018CF9A = 0x708;
                if (D_800D4DF8[i] == 0) {
                    D_800D4DF8[i] = 3;
                } else {
                    D_800D4DF8[i]--;
                }
                func_8004C79C(0x28);
            } else if ((D_800D4720 & (8 << (i * 10))) && (D_801698D2 == 0)) {
                D_8018CF9A = 0x708;
                if (D_800D4DF8[i] == 3) {
                    D_800D4DF8[i] = 0;
                } else {
                    D_800D4DF8[i]++;
                }
                func_8004C79C(0x28);
            }
        }
    }
}

