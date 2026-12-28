#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];

void func_8000F8A8(void *arg0, void *arg1) {
    u16 i = 7;
    char *p;
    u16 val;
    do {
        p = D_80153F94 + (i * 0x21C);
        if (!(*(u16 *)(p + 0x58) & 1)) {
            continue;
        }
        val = *(u16 *)(p + 0x1B0);
        if (val == 0) {
            continue;
        }
        if (*(u16 *)(p + 0x1B2) != *(u16 *)((char *)arg1 + 0x1E)) {
            continue;
        }
        if (val == 3) {
            continue;
        }
        if (*(u16 *)(p + 0x1B4) >= *(u16 *)((char *)arg0 + 4)) {
            *(s16 *)(p + 0x5A) = 0xF;
        }
    } while (--i != 0);
}

