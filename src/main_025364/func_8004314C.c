#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8003B4A4(s16, s16, void *);
void func_8003BA80(s32, void *);
extern u8 D_80153F94[];
extern void *D_801731C0;

void func_8004314C(void) {
    u16 i;
    void *other;
    s16 count;

    if (*(s32 *)((s8 *)D_801731C0 + 0x98) == 0) {
        i = 7;
        do {
            other = (i * 0x21C) + D_80153F94;
            if (*(s32 *)((s8 *)D_801731C0 + 0x9C) != i &&
                (*(u16 *)((s8 *)other + 0x58) & 1) &&
                (*(u16 *)((s8 *)other + 0xDC) != 0) &&
                (func_8003B4A4(*(s16 *)((s8 *)D_801731C0 + 0x14), *(s16 *)((s8 *)D_801731C0 + 0x18), other) & 0xFFFF)) {
                count = *(u16 *)((s8 *)other + 0x1A8) + 1;
                if (count >= 5) {
                    *(s16 *)((s8 *)other + 0x5A) = 0x2B;
                    count = 0;
                }
                *(u16 *)((s8 *)other + 0x1A8) = count;
                func_8003BA80(0x38000, other);
                *(s32 *)((s8 *)D_801731C0 + 0x98) = *(s32 *)((s8 *)other + 0x68);
                return;
            }
        } while (--i != 0);
    }
}

