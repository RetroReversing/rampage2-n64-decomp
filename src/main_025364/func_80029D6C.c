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
} Obj;

typedef struct {
    Obj *obj;        /* 0x00 */
    u8 pad04[0x02];
    u16 x06;         /* 0x06 */
    u16 x08;         /* 0x08 */
    u8 pad0A[0x3A];
    u16 x44;         /* 0x44 */
    u8 pad46[0x08];
    s16 x4E;         /* 0x4E */
    s16 x50;         /* 0x50 */
    u8 pad52[0x02];
    Obj *x54;        /* 0x54 */
} Item; /* size 0x58 */

s32 func_8003C34C(s32, void *);
void func_80060F30(void *, u32);

extern s16 D_800D46A8;
extern Item D_801550F8[];
extern u16 D_8015923C;
extern Obj *D_801731C0[];
extern u16 D_80173294;

void func_80029D6C(void) {
    s16 x;
    s16 ox;
    u16 i;
    Obj *p;
    Item *it;
    Obj *cur;

    cur = D_801731C0[0];
    x = cur->x14;
    p = cur->x90;
    if (x > D_800D46A8) {
        x += D_80173294;
    }
    i = D_8015923C;
    it = D_801550F8;
    if (i != 0) {
        do {
            Obj *o = it->obj;
            if (it->x06 != 0 && !(o->x6C & 0x80)) {
                ox = o->x14;
                if (ox < D_800D46A8) {
                    if (((ox - D_800D46A8) >= 0) ? ((ox - D_800D46A8) >= 0xC8) : ((D_800D46A8 - ox) >= 0xC8)) {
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
                        it->x54 = p;
                        it->x44 = D_801731C0[0]->x22;
                        it->x4E = ox;
                        it->x50 = x;
                        D_801731C0[0]->x98 = it;
                    }
                }
            }
            it++;
        } while (--i != 0);
    }
}

