#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0[];
typedef struct { char p[0x100]; int f100; char q[0x64]; unsigned short f168; } Sub;
typedef struct { char p[0xC]; int fC; char q[0x80]; Sub *f90; } Main;
void func_80048FDC(void) {
    Sub *s = ((Main *)D_801731C0[0])->f90;
    int v;
    if (s->f168 == 7) {
        v = -0x58000;
        s->f100 = v;
    } else {
        v = 0x58000;
        s->f100 = v;
    }
    ((Main *)D_801731C0[0])->fC = v;
}

