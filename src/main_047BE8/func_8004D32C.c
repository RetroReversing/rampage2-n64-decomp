#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8[];
extern char D_80153F94[];
extern void *D_801731C0;
extern u16 D_80173294[];

s32 func_8004D32C(void) {
    s16 a2;
    s16 a1;
    s16 a0;
    u16 i;

    if (*(u16 *)((char *)D_801731C0 + 0x6C) & 0x80) {
        return 0;
    }

    a0 = *(s16 *)((char *)D_801731C0 + 0x14);
    a2 = a0;
    if (a0 <= D_800D46A8[0]) {
        if ((a0 - D_800D46A8[0] >= 0 ? a0 - D_800D46A8[0] : D_800D46A8[0] - a0) >= 0xC8) {
            a2 += D_80173294[0];
        }
    }

    i = 7;
    do {
        char *ent = D_80153F94 + (i * 0x21C);
        if (*(u16 *)(ent + 0x58) & 1) {
            a0 = *(s16 *)(*(char **)(ent + 0x68) + 0x14);
            a1 = a0;
            if (a0 <= D_800D46A8[0]) {
                if ((a0 - D_800D46A8[0] >= 0 ? a0 - D_800D46A8[0] : D_800D46A8[0] - a0) >= 0xC8) {
                    a1 += D_80173294[0];
                }
            }
            if (*(u16 *)((char *)D_801731C0 + 0x22) & 0x10) {
                a2 += 0x30;
                if (a2 < a1) {
                    continue;
                }
            } else {
                a2 -= 0x30;
                if (a2 > a1) {
                    continue;
                }
            }
            if ((a2 - a1 >= 0 ? a2 - a1 : a1 - a2) < 0x146) {
                return 1;
            }
        }
    } while (--i != 0);

    return 0;
}

