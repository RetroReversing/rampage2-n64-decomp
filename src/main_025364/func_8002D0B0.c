#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D46A8;
extern void *D_801731C0;
extern s32 D_80173294;

typedef struct {
    u8 pad0[0xC];
    s32 vel;
    s32 pad10;
    s32 pos;
} Player;

s32 func_8002D0B0(void) {
    s32 pos;
    s32 vel;
    s32 b;
    Player *p = D_801731C0;

    vel = p->vel;
    pos = p->pos;
    if (vel < 0) {
        if (D_800D46A8 >= pos) {
            pos += D_80173294;
        }
        pos -= D_800D46A8;
        return pos <= 0x480000;
    }
    if (vel > 0) {
        s32 *base = &D_800D46A8;
        b = *base;
        if (b >= pos) {
            s32 d = pos - b;
            if (d < 0) {
                d = b - pos;
            }
            if (d > 0xC7FFFF) {
                pos += D_80173294;
            }
        }
        do {
            b = *base;
            pos -= b;
        } while (0);
        return (u32)(pos - 0x15E0000) <= 0x01C20000U;
    }
    return 0;
}

