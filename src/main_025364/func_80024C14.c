#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_801731A0[];
extern struct {
    char pad0[0x5C];
    s32 *m5C;
} *D_801731C0;
extern s16 D_8017321A;

void func_80024C14(void) {
    s32 *p = D_801731C0->m5C;
    D_801731A0[0] = *p++;
    D_801731C0->m5C = p;
    if (D_801731A0[0] == 0) {
        D_8017321A = 1;
        return;
    }
    D_8017321A = 0;
}

