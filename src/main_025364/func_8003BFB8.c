#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char *D_801731C0;

void func_8003BFB8(void) {
    s32 v;

    v = *(s32 *)(D_801731C0 + 0x10) + 0x3000;
    if (v > 0x60000) {
        v = 0x60000;
    }
    *(s32 *)(D_801731C0 + 0x18) = *(s32 *)(D_801731C0 + 0x18) + v;
    *(s32 *)(D_801731C0 + 0x10) = v;
    if (*(s16 *)(D_801731C0 + 0x18) >= 0xC0) {
        *(s16 *)(D_801731C0 + 0x80) = 0x319;
        return;
    }
    *(s32 *)(D_801731C0 + 0x44) = **(s32 **)(D_801731C0 + 0x5C);
}

