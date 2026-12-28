#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
} Struct31000;

void func_80000760(s32);
void func_80031134(s16, s16, s16);
extern s32 D_800957F8[];
extern u16 D_800D5A24;
extern s32 D_80158CB8;
extern u16 D_80159384;
extern u16 D_8016A642;

void func_80031000(Struct31000 *arg0) {
    Struct31000 *p = arg0;
    s16 y = 0xD1;
    u16 i = 5;
    s16 x0 = 0xFF;
    s16 x1 = 0x11D;
    s16 x2 = 0x13B;

    do {
        D_80158CB8 = p->unk0 * 100;
        D_8016A642 = p->unk4;
        func_80031134(y, x0, p->unk4);
        D_800D5A24 = p->unk6;
        func_80031134(y, x1, p->unk6);
        D_80159384 = p->unk8;
        func_80031134(y, x2, p->unk8);
        func_80000760(D_800957F8[i]);
        y -= 0x26;
        p++;
    } while (--i != 0);
}

