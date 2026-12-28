#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x14];
    s16 x14;         /* 0x14 */
    u8 pad16[0x02];
    s16 x18;         /* 0x18 */
    u8 pad1A[0x08];
    u16 x22;         /* 0x22 */
    u16 x24;         /* 0x24 */
    u8 pad26[0x0A];
    s16 x30;         /* 0x30 */
    s16 x32;         /* 0x32 */
    u8 pad34[0x38];
    u16 x6C;         /* 0x6C */
    u8 pad6E[0x11C];
    s16 x18A;        /* 0x18A */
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
extern s32 D_80173294;

#define ABS(v) ((v) < 0 ? -(v) : (v))

void func_80029908(s16 arg0, s16 arg1, Obj *arg2) {
    u16 i;
    Item *it;
    Obj *o;
    s16 x, dx, y, dy, lim;
    s32 h;

    i = D_8015923C;
    it = D_801550F8;
    if (i != 0) {
        do {
            o = it->obj;
            if (!(o->x6C & 0x80) && it->x08 == 2) {
                if ((it->x06 != 0) & (it->x06 < 0x1D)) {
                    if (it->x06 == 0x1B) {
                        x = o->x14;
                        if (x < D_800D46A8) {
                            x += (D_80173294 + 1) >> 16;
                        }
                        dx = ABS(x - arg0);
                        if (dx <= (o->x32 >> 1)) {
                            lim = ((s16)o->x30 >> 2) * 2 + 4;
                            h = o->x30 >> 2;
                            y = o->x18;
                            y -= h;
                            dy = ABS(y - arg1);
                            if (dy <= lim) {
                                goto hit;
                            }
                        }
                    } else {
                        x = o->x14;
                        if (x < D_800D46A8) {
                            x += (D_80173294 + 1) >> 16;
                        }
                        dx = ABS(x - arg0);
                        if (dx <= (o->x32 >> 1)) {
                            h = o->x30 >> 1;
                            lim = ((s16)o->x30 >> 1) + 4;
                            y = o->x18;
                            y -= h;
                            dy = ABS(y - arg1);
                            if (dy <= lim) {
                            hit:
                                arg2->x24++;
                                func_8003C34C(0x28, arg2);
                                func_80060F30(arg2, 4);
                                it->x08 = 3;
                                it->x54 = arg2;
                                it->x44 = D_801731C0[0]->x22;
                                it->x4E = arg0;
                                it->x50 = arg1;
                                arg2->x18A = 1;
                                return;
                            }
                        }
                    }
                }
            }
            it++;
        } while (--i != 0);
    }
}

