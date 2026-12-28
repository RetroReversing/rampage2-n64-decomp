#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];
s32 func_80031350(void) {
    u16 i = 7;
    char *p;
    do {
        p = D_80153F94 + (i * 0x21C);
        if (*(u16 *)(p + 0x52) == 1) {
            return 0;
        }
    } while (--i != 0);
    return 1;
}

