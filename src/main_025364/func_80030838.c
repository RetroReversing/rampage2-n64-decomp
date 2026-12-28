#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];

s32 func_80030838(void) {
    u16 i = 7;
    char *p;
    do {
        u16 val;
        p = D_80153F94 + (i * 0x21C);
        val = *(u16 *)(p + 0x52);
        if (val != 0 && val != 4 && val != 2 && val != 3) {
            return 1;
        }
    } while (--i != 0);
    return 0;
}

