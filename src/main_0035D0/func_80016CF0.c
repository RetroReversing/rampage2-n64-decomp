#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

void func_80016CF0(void *arg0) {
    u16 temp_v1;

    temp_v1 = *(u16 *)((char *)arg0 + 0x14);
    if (temp_v1 < 0x20U) {
        *(s32 *)((char *)D_801731C0 + 0x10) = 0x2000;
    } else if (temp_v1 < 0x28U) {
        *(s32 *)((char *)D_801731C0 + 0x10) = 0;
    } else if (temp_v1 < 0x48U) {
        *(s32 *)((char *)D_801731C0 + 0x10) = -0x2000;
    } else if (temp_v1 < 0x50U) {
        *(s32 *)((char *)D_801731C0 + 0x10) = 0;
    } else {
        *(u16 *)((char *)arg0 + 0x14) = 0;
        goto tail;
    }
    *(u16 *)((char *)arg0 + 0x14) = *(u16 *)((char *)arg0 + 0x14) + 1;
tail:
    *(s32 *)((char *)D_801731C0 + 0x18) = *(s32 *)((char *)D_801731C0 + 0x18) + *(s32 *)((char *)D_801731C0 + 0x10);
}
