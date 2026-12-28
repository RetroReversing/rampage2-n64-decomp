#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];
s32 func_8001F310(s32);
void func_8002096C(char *, s32);

void func_80020900(void) {
    s32 i;

    i = 0;
    do {
        i++;
        func_8002096C((func_8001F310(i) * 0x21C) + D_80153F94, i & 0xFFFF);
    } while (i < 3);
}
