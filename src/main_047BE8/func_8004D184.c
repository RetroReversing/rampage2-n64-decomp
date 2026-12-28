#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_8008C670[];
extern s16 D_800D46A8[];
extern char D_80153F94[];
extern void *D_801731C0;
extern u16 D_80173294[];
u16 func_80037DDC(s32 arg0, void *arg1);

s32 func_8004D184(void *arg0) {
    s16 a3;
    s16 a2;
    s16 a1;
    u16 i;

    a1 = *(s16 *)((char *)D_801731C0 + 0x14);
    a3 = a1;
    if (a1 <= D_800D46A8[0]) {
        if ((a1 - D_800D46A8[0] >= 0 ? a1 - D_800D46A8[0] : D_800D46A8[0] - a1) >= 0xC8) {
            a3 += D_80173294[0];
        }
    }

    i = 7;
    do {
        char *ent = D_80153F94 + (i * 0x21C);
        if (*(u16 *)(ent + 0x58) & 1) {
            a1 = *(s16 *)(*(char **)(ent + 0x68) + 0x14);
            a2 = a1;
            if (a1 <= D_800D46A8[0]) {
                if ((a1 - D_800D46A8[0] >= 0 ? a1 - D_800D46A8[0] : D_800D46A8[0] - a1) >= 0xC8) {
                    a2 += D_80173294[0];
                }
            }
            if (*(u16 *)((char *)D_801731C0 + 0x22) & 0x10) {
                a3 += 0x30;
                if (a3 > a2) {
                    return 0;
                }
            } else {
                a3 -= 0x30;
                if (a3 < a2) {
                    return 0;
                }
            }
        }
    } while (--i != 0);

    *(s16 *)((char *)arg0 + 4) = 0;
    func_80037DDC((s32)D_8008C670[*(u16 *)((char *)arg0 + 0x2E) & 3], D_801731C0);
    return 1;
}

