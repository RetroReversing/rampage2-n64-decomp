#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u16 func_80037DDC(s32 arg0, void *arg1);
void func_8003AD80(void *arg0);
s32 func_8003B4A4(s16 arg0, s16 arg1, void *arg2);
void func_8003BA80(s32 arg0, void *arg1);
void func_80046B74(void);

extern u8 D_800A1A9C[];
extern u8 D_800A1B08[];
extern s16 D_80120166;
extern u8 D_80153F94[];
extern u8 *D_801731C0[];
extern s32 D_80173294;

void func_8004DAC4(void *arg0) {
    u8 *saved;
    u8 *s0;
    u8 *s1;
    u8 *v0;
    s32 a1;
    u16 i;

    saved = D_801731C0[0];
    if (*(u16 *)((u8 *)arg0 + 0xA) == 0x10 || *(u16 *)((u8 *)arg0 + 0xA) == 1) {
        if (*(s32 *)(D_801731C0[0] + 0x98) == 2) {
            *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
            func_80037DDC((s32)D_800A1B08, D_801731C0[0]);
        } else if (*(s32 *)(D_801731C0[0] + 0x98) == 1) {
            *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
            func_80037DDC((s32)D_800A1A9C, D_801731C0[0]);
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
            *(s32 *)(D_801731C0[0] + 0x14) = (*(s32 *)(D_801731C0[0] + 0x14) + a1) & D_80173294;
            a1 = *(s32 *)(D_801731C0[0] + 0x10) + *(s32 *)((u8 *)arg0 + 0xC);
            if (a1 > 0x90000) {
                a1 = 0x90000;
            }
            *(s32 *)(D_801731C0[0] + 0x10) = a1;
            *(s32 *)(D_801731C0[0] + 0x18) += a1;
            if (*(s16 *)(D_801731C0[0] + 0x18) >= 0xD9) {
                goto set_2;
            } else {
                i = 7;
                do {
                    s0 = D_80153F94 + i * 0x21C;
                    if ((*(u16 *)(s0 + 0x58) & 1) &&
                        (s1 = *(u8 **)(s0 + 0x68), !(*(u16 *)(s1 + 0x6C) & 0x80)) &&
                        (a1 = (u16)func_8003B4A4(*(s16 *)(D_801731C0[0] + 0x14), *(s16 *)(D_801731C0[0] + 0x18), s0))) {
                        func_8003BA80(0x54000, s0);
                        func_80046B74();
                        *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
                        *(s32 *)(D_801731C0[0] + 0x98) = 1;
                        if (*(s16 *)(s1 + 0x18) < 0xE1) {
                            *(s16 *)(s0 + 0x5A) = 0xF;
                        } else if ((*(u16 *)(D_801731C0[0] + 0x22) & 0x10) == (*(u16 *)(s1 + 0x22) & 0x10)) {
                            *(s16 *)(s0 + 0x5A) = 0x22;
                        } else {
                            *(s16 *)(s0 + 0x5A) = 0xA;
                            func_8003AD80(s0);
                        }
                        goto end;
                    }
                } while (--i != 0);
                v0 = *(u8 **)(*(u8 **)((u8 *)arg0 + 4) + 0x90);
                if (v0 != NULL &&
                    ((s0 = *(u8 **)(v0 + 0x64)) == 0 || *(s32 *)(D_801731C0[0] + 0x10) < -0x70000) &&
                    *(s32 *)(D_801731C0[0] + 0x10) >= 0) {
                    a1 = *(u16 *)(D_801731C0[0] + 0x8C) - 1;
                    if (a1 == 0) {
set_2:
                        *(s32 *)(D_801731C0[0] + 0x98) = 2;
                    } else {
                        *(u16 *)(D_801731C0[0] + 0x8C) = a1;
                    }
                }
            }
        }
    }
end:
    D_801731C0[0] = saved;
}

