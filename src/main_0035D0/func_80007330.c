#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801697B4;
extern void *D_801697B8;
extern void *D_801697BC;

void func_80007330(u32 arg0) {
    switch (arg0) {
        case 0:
            *(s32 *)((s8 *)D_801697B4 + 0x18) = 0x00180000;
            *(s32 *)((s8 *)D_801697B8 + 0x18) = 0x01180000;
            *(s32 *)((s8 *)D_801697BC + 0x18) = 0x01180000;
            break;
        case 1:
            *(s32 *)((s8 *)D_801697B4 + 0x18) = 0x01180000;
            *(s32 *)((s8 *)D_801697B8 + 0x18) = 0x00190000;
            *(s32 *)((s8 *)D_801697BC + 0x18) = 0x01180000;
            break;
        case 2:
            *(s32 *)((s8 *)D_801697B4 + 0x18) = 0x01180000;
            *(s32 *)((s8 *)D_801697B8 + 0x18) = 0x01180000;
            *(s32 *)((s8 *)D_801697BC + 0x18) = 0x00180000;
            break;
    }
}

