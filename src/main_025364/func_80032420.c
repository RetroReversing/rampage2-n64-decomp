#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80024764(s32);
s32 func_800323D8(void *);
extern s32 D_80158CD0;
extern u16 D_801696D4;

void func_80032420(void) {
    char *p;
    u16 n;

    n = D_801696D4;
    if (n != 0) {
        p = (char *)&D_80158CD0;
        do {
            if (*(s32 *)p != 0) {
                func_80024764(*(s32 *)p);
                func_800323D8(p);
            }
            p += 0x30;
        } while (--n != 0);
    }
    D_801696D4 = n;
}

