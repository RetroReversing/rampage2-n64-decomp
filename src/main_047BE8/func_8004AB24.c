#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x04];
    s16 x1;
    s16 y2;
    u8 pad08[0x06];
    s16 x2;
    u8 pad10[0x04];
    u16 f14;
    u8 pad16[0x5E];
    s16 y1;
    u8 pad76[0x584 - 0x76];
} Obj;

extern u16 D_801203E4;
extern Obj D_80159390[];
extern u16 D_80173294;
extern s32 D_8018CF84;

s32 func_8004AB24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 left;
    s16 right;
    s16 top;
    s16 bottom;
    u16 i;
    u16 start;
    u16 end;
    s32 step;
    u16 mask;
    Obj *p;

    if (D_8018CF84 != 0) {
        return 0;
    }
    mask = 0;
    p = D_80159390;
    if (p == NULL) {
        return 0;
    }

    left = arg0 - arg3;
    right = arg0 + arg3;
    top = arg1 - arg4;
    bottom = arg1 + arg4;

    if (left < 0) {
        left += D_80173294;
    } else if (left > (s16)D_80173294) {
        left -= (s16)D_80173294;
    }

    if (right < 0) {
        right += D_80173294;
    } else if (right > (s16)D_80173294) {
        right -= (s16)D_80173294;
    }

    if (arg2 & 0x10) {
        start = D_801203E4;
        end = 0;
        step = -1;
    } else {
        start = 0;
        end = D_801203E4;
        step = 1;
    }

    for (i = start; (s16)i != (s16)end; i += step, p++) {
        if (p->f14 != 0) {
            continue;
        }
        if ((left >= p->x1 && left <= p->x2) ||
            (right >= p->x1 && right <= p->x2) ||
            (p->x1 >= left && p->x1 <= right) ||
            (p->x2 >= left && p->x2 <= right)) {
            if ((top >= p->y1 && top <= p->y2) ||
                (bottom >= p->y1 && bottom <= p->y2) ||
                (p->y1 >= top && p->y1 <= bottom) ||
                (p->y2 >= top && p->y2 <= bottom)) {
                mask |= 1 << i;
            }
        }
    }

    return mask;
}

