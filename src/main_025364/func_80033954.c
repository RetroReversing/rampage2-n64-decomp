#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_80037DDC(void *a, void *b);
extern s32 D_8009EEF8;
extern s32 D_800A0E14;
extern void *volatile D_801731C0;

void func_80033954(void *arg0) {
    s32 v1;
    s32 a1;
    void *p;

    p = *(void **)((s8 *)arg0 + 0x1C);
    p = *(void **)((s8 *)p + 0x68);
    if (*(u16 *)((s8 *)p + 0x22) & 0x10) {
        v1 = 0x10000;
        a1 = 0xFFF90000;
    } else {
        v1 = 0xFFFF0000;
        a1 = 0x70000;
    }
    *(s32 *)((s8 *)D_801731C0 + 0x84) = v1;
    *(s32 *)((s8 *)D_801731C0 + 0xC) = a1;
    *(s16 *)((s8 *)arg0 + 6) = 0x1B;
    *(s16 *)((s8 *)arg0 + 0x18) = 0;
    *(s16 *)((s8 *)arg0 + 0xA) = 0;
    if (*(u16 *)((s8 *)arg0 + 4) == 9) {
        func_80037DDC(&D_8009EEF8, D_801731C0);
    } else {
        func_80037DDC(&D_800A0E14, D_801731C0);
    }
}

