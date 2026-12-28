#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;

s32 func_8003B4A4(s16 arg0, s16 arg1, void *arg2) {
    s16 t0;

    t0 = arg0;
    if (*(u16 *)((u8 *)arg2 + 0xDC) == 0 || *(u16 *)((u8 *)arg2 + 0x5A) == 0x37) {
        return 0;
    }
    if (arg0 < D_800D46A8) {
        t0 = arg0 + ((D_80173294 + 1) >> 16);
    }
    if (((t0 >= *(s16 *)((u8 *)arg2 + 0x108)) & (arg1 >= *(s16 *)((u8 *)arg2 + 0x10A)))
        && ((*(s16 *)((u8 *)arg2 + 0x10C) >= t0) & (*(s16 *)((u8 *)arg2 + 0x10E) >= arg1))) {
        return 1;
    } else if (((t0 >= *(s16 *)((u8 *)arg2 + 0x110)) & (arg1 >= *(s16 *)((u8 *)arg2 + 0x112)))
        && ((*(s16 *)((u8 *)arg2 + 0x114) >= t0) & (*(s16 *)((u8 *)arg2 + 0x116) >= arg1))) {
        return 2;
    }
    return 0;
}

