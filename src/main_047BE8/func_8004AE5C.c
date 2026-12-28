#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x10];
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} SubObj;

typedef struct {
    u8 pad00[0x14];
    s16 x;
    u8 pad16[0x02];
    s16 y;
    u8 pad1A[0x08];
    u16 flags;
    u8 pad24[0x0C];
    s16 h;
    s16 w;
    SubObj *sub;
} Obj4AE5C;

extern s16 D_800D46A8;
extern s16 D_80173294;

s32 func_8004AE5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Obj4AE5C *arg4, u16 arg5) {
    s16 left;
    s16 right;
    s16 top;
    s16 bottom;
    s16 x1;
    s16 x2;
    s16 y1;
    s16 y2;
    s16 px;
    s16 tmp;
    SubObj *sub;
    s16 py;
    u16 fl;

    left = arg0 - arg2;
    right = arg0 + arg2;
    top = arg1 - arg3;
    bottom = arg1 + arg3;

    if (left < 0) {
        left += D_80173294;
    } else if (left > D_80173294) {
        left -= D_80173294;
    }

    if (right < 0) {
        right += D_80173294;
    } else if (right > D_80173294) {
        right -= D_80173294;
    }

    if (arg5 & 1) {
        px = arg4->x;
        sub = arg4->sub;
        if (px < D_800D46A8) {
            px += (*(s32 *)&D_80173294 + 1) >> 16;
        }
        x1 = sub->x1;
        y1 = sub->y1;
        py = arg4->y;
        fl = arg4->flags & 0x10;
        if (fl) {
            x1 = -x1;
        }
        x1 += px;
        y1 += py;
        x2 = sub->x2;
        y2 = sub->y2;
        if (fl) {
            x2 = -x2;
        }
        x2 += px;
        y2 += py;
        if (fl) {
            tmp = x1;
            x1 = x2;
            x2 = tmp;
        }
        if (y1 >= 0xC4) {
            y1 = 0xC3;
        }
    } else if (arg5 & 2) {
        if (arg4->flags & 0x10) {
            x1 = arg4->x;
            x2 = x1 + arg4->w;
        } else {
            x2 = arg4->x;
            x1 = x2 - arg4->w;
        }
        goto set_y;
    } else if (arg5 & 4) {
        x1 = arg4->x - (arg4->w >> 2);
        x2 = arg4->x + (arg4->w >> 2);
set_y:
        y1 = arg4->y - arg4->h;
        y2 = arg4->y;
    } else {
        return 0;
    }

    if (x1 < 0) {
        x1 += D_80173294;
    } else if (x1 > D_80173294) {
        x1 -= D_80173294;
    }

    if (x2 < 0) {
        x2 += D_80173294;
    } else if (x2 > D_80173294) {
        x2 -= D_80173294;
    }

    if ((left > x1 && left < x2) ||
        (right > x1 && right < x2) ||
        (x1 > left && x1 < right) ||
        (x2 > left && x2 < right)) {
        if ((top > y1 && top < y2) ||
            (bottom > y1 && bottom < y2) ||
            (y1 > top && y1 < bottom) ||
            (y2 > top && y2 < bottom)) {
            return 1;
        }
    }

    return 0;
}

