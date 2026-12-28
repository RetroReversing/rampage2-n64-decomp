#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80000760(void *);
void func_80052AD8(u8 *, s32);
s32 func_80001670(void *, s16, s32);
s32 func_800246DC(s32);
extern s16 D_800813E0;
extern s16 D_800813E2;
extern s16 D_800813E4;
extern u8 D_800A94A8;
extern u8 D_800A94C6;
extern u8 D_800A94E0;
extern u8 D_800A9501;
extern u8 D_800A9508;
extern u8 D_800A9528;
extern u8 D_800A954B;
extern u16 D_800D4AAC;
extern s16 D_800DE29A;
extern u16 D_800DE2F6;
extern u16 D_80155524;
extern s16 D_8018CF88;

void func_80052B20(void) {
    func_80052AD8(&D_800A94C6, (s32) D_800DE29A);
    func_80001670(&D_800A9501, D_800813E0, 0);
    func_80001670(&D_800A9528, D_800813E2, 0);
    func_80001670(&D_800A954B, D_800813E4, 0);
    func_800246DC(0x421);
    func_800246DC(0x422);
    func_800246DC(0x423);
    func_800246DC(0x424);
    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 0) {
        D_800DE2F6 = D_800D4AAC;
    }
    func_80000760(&D_800A94A8);
    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 1) {
        D_800DE2F6 = D_800D4AAC;
    }
    func_80000760(&D_800A94E0);
    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 2) {
        D_800DE2F6 = D_800D4AAC;
    }
    func_80000760(&D_800A9508);
    D_800DE2F6 = D_80155524;
    if (D_8018CF88 == 3) {
        D_800DE2F6 = D_800D4AAC;
    }
    func_80000760((u8 *) &D_800A954B - 0x1F);
}

