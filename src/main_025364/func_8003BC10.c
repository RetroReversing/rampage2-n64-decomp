#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

s32 func_8003BC10(void *arg0) {
    if (*(u16 *)((char *)arg0 + 0x18E) != 0) {
        return 0;
    }
    if (*(u16 *)((char *)arg0 + 0x5A) != 0x1A) {
        return 0;
    }
    if (*(u16 *)((char *)D_801731C0 + 0x22) & 0x10) {
        if (*(u16 *)((char *)arg0 + 0xCC) != 3) {
            return 0;
        }
    } else {
        if (*(u16 *)((char *)arg0 + 0xCC) != 7) {
            return 0;
        }
    }
    if (*(u16 *)((char *)arg0 + 0xD0) & 1) {
        *(u16 *)((char *)arg0 + 0x5A) = 0x32;
        return 1;
    }
    return 0;
}
