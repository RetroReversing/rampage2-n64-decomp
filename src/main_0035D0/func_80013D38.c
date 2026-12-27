#include "common.h"

extern void *D_801731C0;

void func_80013D38(void) {
    if (*(s32 *)((s8 *)D_801731C0 + 0x10) <= -0x10000) {
        *(s32 *)((s8 *)D_801731C0 + 0x44) = **(s32 **)((s8 *)D_801731C0 + 0x5C);
    }
}
