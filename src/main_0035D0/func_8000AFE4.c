#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0[];
void func_8000B070(void *);

void func_8000AFE4(void *arg0) {
    *(s32 *)((char *)D_801731C0[0] + 0x14) += *(s32 *)((char *)D_801731C0[0] + 0xC);
    *(s32 *)((char *)D_801731C0[0] + 0x10) += 0x6000;
    *(s32 *)((char *)D_801731C0[0] + 0x18) += *(s32 *)((char *)D_801731C0[0] + 0x10);
    if ((*(s32 *)((char *)D_801731C0[0] + 0x10) >= 0) && (*(s32 *)((char *)D_801731C0[0] + 0x18) > 0xE10000)) {
        func_8000B070(arg0);
    }
}

