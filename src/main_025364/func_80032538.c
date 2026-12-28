#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_80031F94(void *);

void func_80032538(char *arg0) {
    char *s0;
    char *p;

    s0 = arg0 + 0xC;
    p = *(char **)(arg0 + 0x18);
    if (p != NULL && *(u16 *)(p + 0x4) < 0xB) {
        func_80031F94(p);
    }
    p = *(char **)(s0 + 0x24);
    if (p != NULL && *(u16 *)(p + 0x4) < 0xB) {
        func_80031F94(p);
    }
}

