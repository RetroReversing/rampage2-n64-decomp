#include "common.h"

extern u8 *D_801731C0[];

void func_8004593C(void) {
    u8 *g1;
    u8 *p;

    g1 = D_801731C0[0];
    *(s32 *)(g1 + 0x10) = 0;
    p = *(u8 **)(g1 + 0x90);
    *(s32 *)(D_801731C0[0] + 0xC) = 0;
    *(s32 *)(p + 0x100) = 0;
    *(s32 *)(p + 0x104) = 0;
}
