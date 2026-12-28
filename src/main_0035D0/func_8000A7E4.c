#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x14];
    s16 x14;
    u8 pad16[0x02];
    s16 x18;
    u8 pad1A[0x16];
    s16 x30;
    s16 x32;
} Obj;

typedef struct {
    u8 pad00[0x58];
    u16 x58;
    u8 pad5A[0x0E];
    Obj *x68;
    u8 pad6C[0x172];
    u16 x1DE;
    u8 pad1E0[0x3C];
} Entry; /* size 0x21C */

typedef struct {
    u8 pad00[0x08];
    s16 x08;
} Arg0;

extern Entry D_80153F94[];
extern Obj * volatile D_801731C0;

void func_8000A7E4(Arg0 *arg0) {
    u16 i;
    s16 d;
    Obj *o;
    Obj *cur;
    s16 y;
    s16 x;
    s16 cx;
    s16 cy;
    s16 r;
    Entry *e;

    i = 7;
    do {
        e = &D_80153F94[i];
        if (!(e->x58 & 1) || e->x1DE != 0) {
            o = e->x68;
            y = o->x18;
            x = o->x14;
            if (y >= 0) {
                cur = D_801731C0;
                r = cur->x32 >> 2;
                cx = cur->x14;
                cy = cur->x18;
                if (cx - x >= 0) {
                    d = cx - x;
                } else {
                    d = x - cx;
                }
                if (d <= r) {
                    r = o->x30 >> 2;
                    if (cy - y >= 0) {
                        d = cy - y;
                    } else {
                        d = y - cy;
                    }
                    if (d <= r) {
                        arg0->x08 = 7;
                        return;
                    }
                }
            }
        }
    } while (--i != 0);
}

