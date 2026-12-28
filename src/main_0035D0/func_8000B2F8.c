#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8000B2F8(void *arg0) {
    if (*(u16 *)((s8 *)arg0 + 0x22) & 0x10) {
        *(s32 *)((s8 *)arg0 + 0x18) = 0xE30000;
    } else {
        *(s32 *)((s8 *)arg0 + 0x18) = 0xEB0000;
    }
    *(s16 *)((s8 *)arg0 + 0x80) = *(u16 *)((s8 *)arg0 + 0x18) + 0xF23;
}

