#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003C4C8(void *arg0, void *arg1, void *arg2) {
    if (*(u16 *)((u8 *)arg0 + 0x5A) == 0x47) {
        *(u16 *)((u8 *)arg1 + 0x14) = *(u16 *)((u8 *)arg2 + 0x14);
        *(u16 *)((u8 *)arg1 + 0x18) = *(u16 *)((u8 *)arg2 + 0x18);
    } else if (*(s32 *)((u8 *)arg0 + 0x120) != 0) {
        *(u16 *)((u8 *)arg1 + 0x14) = *(u16 *)((u8 *)arg0 + 0x120);
        *(u16 *)((u8 *)arg1 + 0x18) = *(u16 *)((u8 *)arg0 + 0x122);
    }
    *(s16 *)((u8 *)arg1 + 0x80) = (s16)(*(u16 *)((u8 *)arg2 + 0x80) + 0x1000);
}

