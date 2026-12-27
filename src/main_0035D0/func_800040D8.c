#include "common.h"

extern void *D_801731C0;

void func_800040D8(void) {
    s32 var_v1;

    var_v1 = -0x20000;
    if (*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10) {
        var_v1 = 0x20000;
    }
    *(s32 *)((s8 *)D_801731C0 + 0xC) = var_v1;
}
