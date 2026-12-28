#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u16 *func_8003DBCC();
extern char D_80083D50[];
extern char D_80088840[];

s32 func_8002F734(void) {
    u16 *p;
    u16 *q;
    s32 n;
    u16 v;

    p = func_8003DBCC(D_80083D50);
    n = p[2];
    n -= 1;
    if (n > 0) {
        do {
            v = p[2];
            if ((u16)(v - 0x40) < 2) {
                return 0x1F;
            }
            n--;
            if (v == 0x43) {
                return 0x1F;
            }
            p += 8;
        } while (n > 0);
    }
    q = func_8003DBCC(D_80088840);
    n = q[0];
    q++;
    while (--n >= 0) {
        if (*q == 0x56) {
            return 0x11;
        }
        q += 4;
    }
    return 0xB;
}

