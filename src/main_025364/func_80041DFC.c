#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 pad00[0x04];
    /* 0x04 */ s16 x4;
    /* 0x06 */ u8 pad06[0x08];
    /* 0x0E */ s16 xE;
    /* 0x10 */ u8 pad10[0x04];
    /* 0x14 */ u16 x14;
    /* 0x16 */ u8 pad16[0x0C];
    /* 0x22 */ u16 flags;
    /* 0x24 */ u8 pad24[0x560];
} Obj; /* size 0x584 */

u16 func_80041DB4(void *arg0);
extern s16 D_800D46A8;
extern u16 D_801203E4;
extern Obj D_80159390[];
extern Obj *D_801731C0;
extern u16 D_80173294;

void func_80041DFC(void) {
    s16 a;
    s16 b;
    u16 i;
    Obj *p;

    a = D_801731C0->x14;
    if (a < D_800D46A8) {
        a += D_80173294;
    }
    p = D_80159390;
    i = D_801203E4;
    do {
        if (p->x14 == 0 && func_80041DB4(p) == 1) {
            if (D_801731C0->flags & 0x10) {
                b = p->x4;
            } else {
                b = p->xE;
            }
            if (b < D_800D46A8) {
                s32 d = D_800D46A8 - b;
                if (d >= 0) {
                    if (d < 0xC9) {
                    } else {
                        goto add_wrap;
                    }
                } else if ((b - D_800D46A8) >= 0xC9) {
                add_wrap:
                    b += D_80173294;
                }
            }
            if (D_801731C0->flags & 0x10) {
                if (a >= b) {
                    p->x14 = 1;
                }
            } else {
                if (b >= a) {
                    p->x14 = 1;
                }
            }
        }
        p++;
    } while (--i != 0);
}

