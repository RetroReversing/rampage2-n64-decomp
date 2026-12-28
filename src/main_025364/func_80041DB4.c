#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u16 func_80041DB4(u16 *arg0) {
    u16 n;
    void **p;
    void *q;

    n = *arg0;
    p = (void **) ((s8 *) arg0 + 0x98);
    do {
        q = *p;
        if (q != NULL) {
            if (!(*(u16 *) ((s8 *) q + 0x6C) & 0x80)) {
                return 1;
            }
        }
        p += 21;
    } while (--n);
    return 0;
}

