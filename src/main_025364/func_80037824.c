#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];

void func_80037824(void *arg0) {
    u16 n = 8;
    u16 i = *(u16 *)((s8 *)arg0 + 4);
    char *p;
    u16 max = 8;
    do {
        i++;
        if (i >= max) {
            i = 1;
        }
        p = D_80153F94 + (i * 0x21C);
        if (*(u16 *)(p + 0x58) & 1) {
            break;
        }
    } while (--n != 0);
    *(char **)((s8 *)arg0 + 0x14) = p;
    *(u16 *)((s8 *)arg0 + 4) = i;
}

