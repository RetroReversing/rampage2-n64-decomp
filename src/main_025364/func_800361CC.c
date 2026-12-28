#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad_00[0x14];
    s16 x;
    u8 pad_16[2];
    u16 y;
    u8 pad_1A[0x16];
    u16 h;
    u16 w;
    u8 pad_34[0x38];
    u16 flags;
} Obj;

typedef struct {
    Obj *obj;
    u16 active;
    u8 pad_06[0x16];
    void *target;
    u16 hit20;
    s16 hit22;
} Entry;

typedef struct {
    u8 pad_000[0x120];
    s16 x;
    s16 y;
} Arg;

typedef struct {
    void *value;
} PtrBox;

extern s16 D_800D46A8;
extern u16 D_800DDFB4;
extern Entry D_8016A538[];
extern PtrBox D_801731C0;
extern s32 D_80173294;

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_800361CC(Arg *arg0) {
    Entry *e = D_8016A538;
    PtrBox box = D_801731C0;
    if (D_800DDFB4 != 0) {
        u16 i = 4;
        s16 *lim = &D_800D46A8;
        s32 *gmid = &D_80173294;
        s16 tx = arg0->x;
        s16 ty = arg0->y;

        do {
            Obj *o = e->obj;
            s16 ox;
            s16 dx;
            s16 hw;
            s16 oy;
            s16 dy;
            s32 hh;

            if (e->active != 0 && !(o->flags & 0x80)) {
                ox = o->x;
                if (ox < *lim) {
                    ox += (*gmid + 1) >> 1;
                }
                hw = (s16)((o->w << 16) >> 17);
                dx = ABS(ox - tx);
                if (dx <= hw || ABS(dx - 4) <= hw) {
                    hh = (o->h << 16) >> 17;
                    hw = hh + 4;
                    ox = o->y;
                    oy = ox - hh;
                    dy = ABS(oy - ty);
                    if (dy <= hw || ABS(dy - 4) <= hw) {
                        e->hit22 = 1;
                        e->target = arg0;
                        break;
                    }
                }
            }
            e++;
        } while (--i != 0);
    }
    D_801731C0 = box;
}

