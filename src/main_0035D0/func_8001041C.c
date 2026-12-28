#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8001041C(s16 arg0, void *arg1) {
    void *p;
    void **pp;
    void *q;

    p = *(void **)((s8 *)arg1 + 0);
    if (p != NULL) {
        *(u16 *)((s8 *)p + 0x14) += arg0;
    }
    p = *(void **)((s8 *)arg1 + 0x10);
    if (p != NULL) {
        *(u16 *)((s8 *)p + 0x14) += arg0;
    }
    pp = *(void ***)((s8 *)arg1 + 8);
    if (pp != NULL) {
        p = *pp;
        if (p != NULL) {
            *(u16 *)((s8 *)p + 0x14) += arg0;
        }
    }
    q = *(void **)((s8 *)arg1 + 0xC);
    if ((q != NULL) && (*(u16 *)((s8 *)q + 4) < 0xBU)) {
        p = *(void **)((s8 *)q + 0);
        if (p != NULL) {
            *(u16 *)((s8 *)p + 0x14) += arg0;
        }
    }
}

