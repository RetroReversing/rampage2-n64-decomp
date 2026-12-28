#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;

typedef struct {
    u8 pad00[0x10];
    u16 x1;
    u16 y1;
    u16 x2;
    u16 y2;
} BBox;

typedef struct {
    u8 pad00[0x14];
    s16 x;
    u8 pad16[2];
    u16 y;
    u8 pad1A[8];
    u16 flags;
    u8 pad24[0x10];
    BBox *bbox;
} Obj;

typedef struct {
    u8 pad00[0x118];
    s16 x1;
    u16 y1;
    s16 x2;
    u16 y2;
} Target;

s32 func_800295C8(Obj *arg0, Target *arg1) {
    s16 x;
    u16 y;
    s16 x1;
    s16 x2;
    s16 y1;
    s16 y2;
    BBox *bbox;
    u16 flags;
    

    x = arg0->x;
    bbox = arg0->bbox;
    if (x < D_800D46A8) {
        x += (D_80173294 + 1) >> 16;
    }
    y = arg0->y;
    flags = arg0->flags;
    x1 = bbox->x1;
    y1 = bbox->y1;
    if (flags & 0x10) x1 = -x1;
    x1 += x;
    y1 += y;
    x2 = bbox->x2;
    y2 = bbox->y2;
    if (flags & 0x10) x2 = -x2;
    x2 += x;
    y2 += y;
    if (flags & 0x10) { s16 t = x1; x1 = x2; x2 = t; }
    y = arg1->y2;
    x = arg1->y1;
    if ((x1 < arg1->x2) & (arg1->x1 < x2)) {
        if ((y1 < (s16)y) & (y2 > (s16)x)) {
            return 1;
        }
    }
    return 0;
}

