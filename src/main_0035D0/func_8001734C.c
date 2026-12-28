#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80017468(s32);
s32 func_80037DDC(void *, void *);
extern char D_80095D50[];
extern char *volatile D_801731C0;

void func_8001734C(char *arg0) {
    char *p;

    func_80017468(0x30000);
    *(s32 *)(D_801731C0 + 0x10) = 0xFFF50000;
    p = D_801731C0;
    *(s32 *)(p + 0x14) = *(s32 *)(p + 0x14) + *(s32 *)(p + 0xC);
    *(s16 *)(D_801731C0 + 0x80) = 0x4000;
    *(s16 *)(arg0 + 8) = 6;
    func_80037DDC(D_80095D50, D_801731C0);
}

