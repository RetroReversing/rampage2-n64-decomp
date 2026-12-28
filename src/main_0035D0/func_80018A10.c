#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
s32 func_80018A44();
extern void *D_801731C0;

void func_80018A10(void) {
    void *p;
    s32 r;

    r = func_80018A44();
    p = D_801731C0;
    if (r >= 0) {
        *(s32 *)((s8 *)p + 0xC) = 0x20000;
    } else {
        *(s32 *)((s8 *)p + 0xC) = 0xFFFE0000;
    }
}

