#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

extern u8 *D_801731C0;
void func_800436A8(void) {
    s32 *q = *(s32 **)(D_801731C0 + 0x5C);
    s32 a = *q++;
    s32 b = *q++;
    if (*(u16 *)(*(u8 **)(D_801731C0 + 0x90) + 0x5A) == 0x4E) {
        *(s32 *)(D_801731C0 + 0x48) = b;
        *(s32 *)(D_801731C0 + 0x44) = b;
    } else {
        *(s32 *)(D_801731C0 + 0x48) = a;
        *(s32 *)(D_801731C0 + 0x44) = a;
    }
}

