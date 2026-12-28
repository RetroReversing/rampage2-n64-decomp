#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80015764(void);
s32 func_800249B4(void *, void *);
s32 func_8003B4A4(s16, s16, void *);
void func_8003BA80(s32, void *);
extern u8 D_80098204[];
extern s16 D_80120166;
extern u8 D_80153F94[];
extern u8 *D_801731C0[];
extern s32 D_80173294;

void func_8004ED78(void *arg0) {
    u8 *saved;
    u8 *p;
    s32 a1;
    u16 s1;

    saved = D_801731C0[0];
    if (*(u16 *)((u8 *)arg0 + 0xA) == 1) {
        if (*(u16 *)(D_801731C0[0] + 0x6C) & 0x80) {
            func_80015764();
        } else {
            a1 = *(s32 *)(D_801731C0[0] + 0xC);
            if (a1 <= 0) {
                if (D_80120166 < 0) {
                    a1 += D_80120166;
                }
            } else {
                if (D_80120166 > 0) {
                    a1 += D_80120166;
                }
            }
            a1 += *(s32 *)(D_801731C0[0] + 0x14);
            *(s32 *)(D_801731C0[0] + 0x14) = a1 & D_80173294;
            s1 = 7;
            *(s32 *)(D_801731C0[0] + 0x18) = *(s32 *)(D_801731C0[0] + 0x18) + *(s32 *)(D_801731C0[0] + 0x10);
            do {
                p = D_80153F94 + s1 * 0x21C;
                if ((*(u16 *)(p + 0x58) & 1) && !(*(u16 *)(*(u8 **)(p + 0x68) + 0x6C) & 0x80) &&
                    *(u16 *)(p + 0x140) == 0 &&
                    (func_8003B4A4(*(s16 *)(D_801731C0[0] + 0x14), *(s16 *)(D_801731C0[0] + 0x18), p) & 0xFFFF) != 0) {
                    func_8003BA80(0xA000, p);
                    *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
                    func_800249B4(D_801731C0[0], D_80098204);
                    break;
                }
            } while (--s1 != 0);
        }
    }
    D_801731C0[0] = saved;
}

