#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003DB84(void *arg0) {
    u16 i;
    s16 *p;

    if (*(u16 *)((s8 *)arg0 + 0x38) == 0) {
        i = *(u16 *)arg0;
        *(s16 *)((s8 *)arg0 + 0x36) = 1;
        *(u16 *)((s8 *)arg0 + 0x38) = i + 9;
        p = (s16 *)((s8 *)arg0 + 0x3A);
        i--;
        do {
            *p++ = 1;
        } while (--i != 0);
    }
}

