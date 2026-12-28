#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x14];
    s16 x14;
    u8 pad16[0x0C];
    u16 x22;
    u16 x24;
    u8 pad26[0x46];
    u16 x6C;
    u8 pad6E[0x22];
    void *x90;
    u8 pad94[0x04];
    void *x98;
    u8 pad9C[0x84];
    u16 x120;
    u16 x122;
} Obj;

typedef struct {
    Obj *obj;        /* 0x00 */
    u8 pad04[0x02];
    u16 x06;         /* 0x06 */
    u16 x08;         /* 0x08 */
    u8 pad0A[0x10];
    u16 x1A;         /* 0x1A */
    u8 pad1C[0x38];
    u16 x54;         /* 0x54 */
    u8 pad56[0x06];
    u16 x5C;         /* 0x5C */
    u16 x5E;         /* 0x5E */
    Obj *x60;        /* 0x60 */
    u8 pad64[0x14];
} Item; /* size 0x78 */

s32 func_8003C34C(s32, void *);
s32 func_80060F30(void *, s32);

extern s16 D_800D46A8;
extern Item D_800DDFB8[];
extern u16 D_80158B10;
extern Obj *D_801731C0[];
extern u16 D_80173294;

void func_8000A4BC(void) {
    s16 x;
    s16 ox;
    s16 d;
    u16 i;
    Obj *p;
    Item *it;
    Obj *cur;

    cur = D_801731C0[0];
    x = cur->x14;
    p = cur->x90;
    if (x < D_800D46A8) {
        x += D_80173294;
    }
    i = D_80158B10;
    it = D_800DDFB8;
    if (i != 0) {
        do {
            Obj *o = it->obj;
            if (it->x06 != 0 && (it->x06 != 0x12 || it->x08 != 0x63) && !(o->x6C & 0x80)) {
                ox = o->x14;
                if (ox < D_800D46A8) {
                    d = ox - D_800D46A8;
                    if ((d < 0 ? -d : d) >= 0xC8) {
                        ox += D_80173294;
                    }
                }
                if (D_801731C0[0]->x22 & 0x10) {
                    if (x >= ox) {
                        goto hit;
                    }
                } else {
                    if (ox >= x) {
                    hit:
                        p->x24++;
                        func_8003C34C(0x28, p);
                        func_80060F30(p, 4);
                        it->x08 = 3;
                        it->x60 = p;
                        it->x54 = D_801731C0[0]->x22;
                        it->x5C = p->x120;
                        it->x5E = p->x122;
                        D_801731C0[0]->x98 = it;
                        it->x1A += 0xA;
                    }
                }
            }
            it++;
        } while (--i != 0);
    }
}

