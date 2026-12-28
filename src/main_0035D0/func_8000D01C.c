#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_800A3E98[];

s32 func_8000D01C(s32 arg0, void *arg1) {
    u8 *p = (u8 *)arg1;
    s16 t;
    u16 u;

    if (*(u16 *)(p + 0x88) != 0) {
        return 1;
    }
    if (*(s32 *)(p + 0x20) == (s32)D_800A3E98) {
        return 1;
    }
    t = *(s16 *)(p + 0x24);
    u = *(u16 *)(p + 0x24);
    if (t != 0 && (s16)(u - 1) == (arg0 & 0xFFFF)) {
        return 1;
    }
    t = *(s16 *)(p + 0x28);
    u = *(u16 *)(p + 0x28);
    if (t != 0 && (s16)(u - 1) == (arg0 & 0xFFFF)) {
        return 1;
    }
    t = *(s16 *)(p + 0x26);
    u = *(u16 *)(p + 0x26);
    if (t != 0 && (s16)(u - 1) == (arg0 & 0xFFFF)) {
        return 1;
    }
    return *(u16 *)(p + 0x76) != 0;
}

