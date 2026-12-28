#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 sprintf(char *, char *, ...);
extern s32 strlen(char *);
extern char D_801201A8[];
extern char *D_80169764[];

void func_80000D18(void) {
    s32 temp;

    temp = *(s32 *)((((u32)(D_80169764[0] + strlen(D_80169764[0]) + 4)) & ~3));
    if (((u32)(temp - 0x80000000) <= 0x1FFFFF) && !(temp & 3)) {
        ((void (*)(char *, char *, ...))sprintf)(D_801201A8, D_80169764[0], *(s32 *)temp);
    } else {
        sprintf(D_801201A8, D_80169764[0], temp);
    }
    D_80169764[0] = D_801201A8;
}

