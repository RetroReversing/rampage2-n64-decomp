#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8004C79C(s32);
s32 func_80055180(s32, s32);
s32 func_800552C4(void);
extern s32 D_800D4720;
extern u16 D_800DE2F8;
extern void *D_80120130;
extern s16 D_801698D2;
extern s16 D_8016A78A;
extern s32 D_8017329C;

typedef struct Rec {
    u8 p0[4];
    s32 m4;
    u16 m8;
} Rec;

void func_80054AAC(void) {
    Rec *r;
    s32 i;

    r = D_80120130;
    if (D_800D4720 & 0x01004010) {
        if (D_801698D2 == 0) {
            D_8016A78A = 1;
            D_8017329C = r->m4;
            D_800DE2F8 = r->m8;
            func_8004C79C(0xC);
            func_800552C4();
        }
    }
    i = 0;
    do {
        func_80055180(0x400, 0x808080);
        i++;
    } while (i < 12);
}
