#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_8016A528;
extern s16 D_8016A52A;
extern s16 D_8016A52C;
extern s16 D_8016A52E;
extern s16 D_8016A530;

void func_80026010(u32 arg0) {
    s16 v1;
    s16 a1;
    s16 a2;
    s16 a3;
    u32 a0;

    a0 = arg0;
    a3 = 0;
    a2 = 0;
    a1 = 0;
    v1 = 0;
    if (a0 > 99999) {
        v1 = 9;
        a0 = 9;
        a1 = 9;
        a3 = 9;
        a2 = 9;
    } else {
        while (a0 >= 10000) {
            a0 -= 10000;
            a3++;
        }
        while (a0 >= 1000) {
            a0 -= 1000;
            a2++;
        }
        while (a0 >= 100) {
            a0 -= 100;
            a1++;
        }
        while (a0 >= 10) {
            a0 -= 10;
            v1++;
        }
    }
    D_8016A528 = a0;
    D_8016A52A = v1;
    D_8016A52C = a1;
    D_8016A52E = a2;
    D_8016A530 = a3;
}

