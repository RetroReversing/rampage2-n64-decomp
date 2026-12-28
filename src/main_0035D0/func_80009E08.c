#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;

typedef struct {
    u8 pad0[0x14];
    s16 unk14;
    u8 pad16[2];
    u16 unk18;
    u8 pad1A[0x16];
    u16 unk30;
    u16 unk32;
} Obj;

#define ABS(x) ((x) < 0 ? -(x) : (x))

s32 func_80009E08(s32 arg0, s32 arg1, Obj *arg2) {
    s16 x;
    s16 dx;
    s16 dy;
    s16 w;
    s16 h;

    x = arg2->unk14;
    if (x < D_800D46A8) {
        x += (D_80173294 + 1) >> 16;
    }
    dx = x - arg0;
    w = (s16)arg2->unk32 >> 1;
    if (ABS(dx) <= w) {
        h = (s16)arg2->unk30 >> 2;
        x = arg2->unk18;
        dy = x - h;
        w = h * 2 + 4;
        dy -= arg1;
        if (ABS(dy) <= w) {
            return 1;
        }
    }
    return 0;
}

