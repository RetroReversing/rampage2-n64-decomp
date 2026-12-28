#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x14];
    s16 x14;
    u8 pad16[0x02];
    s16 x18;
    u8 pad1A[0x08];
    u16 x22;
    u16 x24;
    u8 pad26[0x0C];
    u16 x32;
    u8 pad34[0x38];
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
    u8 pad0A[0x10];
    u16 x1A;         /* 0x1A */
    u8 pad1C[0x38];
    u16 x54;         /* 0x54 */
    u8 pad56[0x06];
    s16 x5C;         /* 0x5C */
    s16 x5E;         /* 0x5E */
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

void func_8000A2EC(Obj *arg0) {
    s16 half;
    s16 lo;
    s16 hi;
    s16 ox;
    u16 i;
    Obj *cur;
    Item *it;

    cur = D_801731C0[0];
    lo = cur->x14;
    if (lo <= D_800D46A8) {
        lo += D_80173294;
    }
    half = (s16)cur->x32 >> 1;
    it = D_800DDFB8;
    i = D_80158B10;
    hi = half + lo;
    lo -= half;
    if (i != 0) {
        do {
            Obj *o = it->obj;
            if (!(o->x6C & 0x80) && (it->x08 == 0x32 || it->x08 == 2) && o->x18 >= 0xE1) {
                ox = o->x14;
                if (ox < D_800D46A8) {
                    ox += (*(s32 *)&D_80173294 + 1) >> 16;
                }
                if (ox >= lo && ox < hi) {
                    arg0->x24++;
                    func_8003C34C(0x28, arg0);
                    func_80060F30(arg0, 4);
                    it->x08 = 3;
                    it->x60 = arg0;
                    it->x54 = D_801731C0[0]->x22;
                    it->x5C = lo;
                    it->x5E = hi;
                    D_801731C0[0]->x98 = it;
                    it->x1A += (it->x06 == 0x43) ? 5 : 0xA;
                    return;
                }
            }
            it++;
        } while (--i != 0);
    }
}

