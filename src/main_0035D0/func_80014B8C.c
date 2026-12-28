#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80015764(void);
void func_800249B4(void *, void *);
s32 func_8003B4A4(s16, s16, void *);
void func_8003BA80(s32, void *);
extern u8 D_800981EC[];
extern u8 D_80098204[];
extern s16 D_80120166;
extern u8 D_80153F94[];
typedef struct {
    u8 *value;
} PtrBox;
extern PtrBox D_801731C0;
extern s32 D_80173294;

void func_80014B8C(void *arg0) {
    u8 *saved;
    u8 *p;
    s32 s0;
    u16 i;

    saved = D_801731C0.value;
    if (*(u16 *)((u8 *)arg0 + 0xA) == 1) {
        if (*(u16 *)(D_801731C0.value + 0x6C) & 0x80) {
            func_80015764();
        } else {
            s0 = *(s32 *)(D_801731C0.value + 0xC);
            if (s0 <= 0) {
                if (D_80120166 < 0) {
                    s0 += D_80120166;
                }
            } else {
                if (D_80120166 > 0) {
                    s0 += D_80120166;
                }
            }
            s0 += *(s32 *)(D_801731C0.value + 0x14);
            *(s32 *)(D_801731C0.value + 0x14) = s0 & D_80173294;
            *(s32 *)(D_801731C0.value + 0x18) = *(s32 *)(D_801731C0.value + 0x18) + *(s32 *)(D_801731C0.value + 0x10);
            if (*(s16 *)(D_801731C0.value + 0x18) >= 0xD9) {
                *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
                *(void **)(D_801731C0.value + 0x44) = D_800981EC;
            } else {
                if (--(*(u16 *)(D_801731C0.value + 0x8C)) == 0) {
                    func_80015764();
                } else {
                    i = 7;
                    do {
                        p = D_80153F94 + i * 0x21C;
                        if ((*(u16 *)(p + 0x58) & 1) && !(*(u16 *)(*(u8 **)(p + 0x68) + 0x6C) & 0x80) &&
                            *(u16 *)(p + 0x140) == 0) {
                            if ((func_8003B4A4(*(s16 *)(D_801731C0.value + 0x14), *(s16 *)(D_801731C0.value + 0x18), p) & 0xFFFF) != 0) {
                                func_8003BA80(0xA000, p);
                                *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
                                func_800249B4(D_801731C0.value, D_80098204);
                                break;
                            }
                            s0 = *(s32 *)(D_801731C0.value + 0x14) + (*(s32 *)(D_801731C0.value + 0xC) >> 1);
                            s0 &= D_80173294;
                            if ((func_8003B4A4((s16)(s0 >> 16), *(s16 *)(D_801731C0.value + 0x18), p) & 0xFFFF) != 0) {
                                *(s32 *)(D_801731C0.value + 0x14) = s0;
                                func_8003BA80(0xA000, p);
                                *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
                                func_800249B4(D_801731C0.value, D_80098204);
                                break;
                            }
                        }
                    } while (--i != 0);
                }
            }
        }
    }
    D_801731C0.value = saved;
}

