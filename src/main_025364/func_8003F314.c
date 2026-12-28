#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003F408(void *arg0);
void func_8003F438(void *arg0);
extern s32 D_801731A0;
extern char *D_801731C0;

void func_8003F314(void *arg0) {
    u16 v;

    v = *(u16 *)((char *)arg0 + 0x10);
    *(u16 *)((char *)arg0 + 0x10) = 0;
    if (v != 1) {
        goto not_one;
    }
block_330:
    if (*(u16 *)(D_801731C0 + 0x22) & 0x10) {
        func_8003F408(arg0);
    } else {
        func_8003F438(arg0);
    }
    return;
not_one:
    if (v >= 2) {
        if (!(*(u16 *)(D_801731C0 + 0x22) & 0x10)) {
            func_8003F408(arg0);
        } else {
            func_8003F438(arg0);
        }
        return;
    }
    if (D_801731A0 < 0) {
        *(u16 *)((char *)arg0 + 0x10) = 2;
        goto block_330;
    }
    *(u16 *)((char *)arg0 + 0x10) = 1;
    if (!(*(u16 *)(D_801731C0 + 0x22) & 0x10)) {
        func_8003F408(arg0);
    } else {
        func_8003F438(arg0);
    }
}

