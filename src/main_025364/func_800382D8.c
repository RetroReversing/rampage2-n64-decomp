#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *volatile D_801731C0;
extern s32 D_801731C4;

void func_800382D8(u8 *arg0) {
    s32 v;

    D_801731C4 = *(u16 *)(arg0 + 0xCC);
    *(s32 *)((u8 *)D_801731C0 + 0x10) = 0;
    *(s32 *)((u8 *)D_801731C0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x104) = 0;
    *(s32 *)(arg0 + 0x100) = 0;
    if (*(u16 *)(arg0 + 0x168) == 7) {
        v = *(u16 *)(arg0 + 0xCC);
        if (v < 5) {
            if (v >= 2) {
                *(s16 *)(arg0 + 0x5A) = 0xC;
            }
        }
    } else {
        v = *(u16 *)(arg0 + 0xCC);
        if (v < 9) {
            if (v >= 6) {
                *(s16 *)(arg0 + 0x5A) = 0xC;
            }
        }
    }
}

