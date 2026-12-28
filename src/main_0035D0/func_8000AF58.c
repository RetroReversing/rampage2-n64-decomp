#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80017468(s32);
u16 func_80037DDC(s32, void *);
extern char D_80095BF4[];
extern char *volatile D_801731C0;

void func_8000AF58(char *arg0) {
    char *p;

    func_80017468(0x58000);
    *(s32 *)(D_801731C0 + 0x10) = 0xFFF9AAD7;
    p = D_801731C0;
    *(s32 *)(p + 0x14) = *(s32 *)(p + 0x14) + *(s32 *)(p + 0xC);
    *(s16 *)(D_801731C0 + 0x80) = 0x4000;
    *(s16 *)(arg0 + 8) = 0xD;
    func_80037DDC((s32)D_80095BF4, D_801731C0);
}

