#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D5A30[];

void func_8005E06C(s32);
void func_8005EA60(s32);

void func_8005EEEC(s32 arg0) {
    s32 v;
    s32 *p;
    s32 *q;

    v = D_800D5A30[arg0];
    p = (s32 *) (v & 0xF3FFFFFF);
    if (v & 0x04000000) {
        q = (s32 *) *p;
        if (q[1] != 0) {
            func_8005E06C(q[1]);
            q[1] = 0;
            func_8005EA60(arg0);
        }
    } else {
        if (*p != 0) {
            func_8005E06C(*p & 0xDFFFFFFF);
            *p = 0;
            func_8005EA60(arg0);
        }
    }
}

