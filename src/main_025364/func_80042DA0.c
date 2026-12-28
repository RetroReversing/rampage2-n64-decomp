#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000A2EC();
extern s16 D_800D46A8;
extern char D_80153F94[];
extern void *volatile D_801731C0;
extern u16 D_80173294[];

void func_80042DA0(void) {
    char *p;
    char *q;
    s16 a2;
    s16 a3;
    s16 t0;
    s16 t1;
    u16 a0;
    s16 x;
    s32 v;

    p = (char *)D_801731C0;
    a0 = *(u16 *)(p + 0x14);
    a2 = 7;
    if (D_800D46A8 >= *(s16 *)(p + 0x14)) {
        a0 += D_80173294[0];
    }
    a3 = *(s16 *)(p + 0x32) >> 1;
    t1 = a0 - a3;
    t0 = a3;
    t0 += a0;
    do {
        if (*(s32 *)((char *)D_801731C0 + 0x9C) != a2) {
            q = D_80153F94 + a2 * 0x21C;
            if (*(u16 *)(q + 0x58) & 1) {
                if (*(u16 *)(q + 0xDC) != 0) {
                    p = *(char **)(q + 0x68);
                    if (*(s16 *)(p + 0x18) >= 0xE1) {
                        x = *(s16 *)(p + 0x14);
                        if (a3 >= x) {
                            x = (s16)(*(u16 *)(p + 0x14) & D_80173294[0]);
                        }
                        if ((x >= t1) & (t0 >= x)) {
                            *(s16 *)(q + 0x5A) = 0x2B;
                            *(char **)((char *)D_801731C0 + 0x98) = p;
                        }
                    }
                }
            }
        }
        a2--;
    } while (a2 > 0);
    v = *(s32 *)((char *)D_801731C0 + 0x9C);
    if (v != 0) {
        func_8000A2EC(D_80153F94 + v * 0x21C);
    }
}

