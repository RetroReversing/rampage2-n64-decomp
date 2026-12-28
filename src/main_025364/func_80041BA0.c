#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u8 pad00[0x04];
    /* 0x04 */ u16 x4;
    /* 0x06 */ u8 pad06[0x08];
    /* 0x0E */ u16 xE;
    /* 0x10 */ u16 x10;
    /* 0x12 */ u16 x12;
    /* 0x14 */ s16 x14;
    /* 0x16 */ u8 pad16[0x0C];
    /* 0x22 */ u16 flags;
    /* 0x24 */ u8 pad24[0x6C];
    /* 0x90 */ void *x90;
    /* 0x94 */ u8 pad94[0x4F0];
} Obj; /* size 0x584 */

void func_80010B88(u16, void *);
void func_8000A4BC(void);
void func_80029D6C(void);
void func_8003FA40(void);
u16 func_80041DB4(void *);
extern s16 D_800D46A8;
extern u16 D_801203E4;
extern Obj D_80159390[];
extern Obj *D_801731C0;
extern u16 D_80173294;

void func_80041BA0(void) {
    s16 a;
    s16 b;
    s16 d;
    u16 i;
    Obj *p;
    void *s4;

    a = D_801731C0->x14;
    s4 = D_801731C0->x90;
    if (a < D_800D46A8) {
        a += D_80173294;
    }
    i = D_801203E4;
    p = D_80159390;
    if (i != 0) {
        do {
            if (func_80041DB4(p) == 1) {
                if (D_801731C0->flags & 0x10) {
                    b = p->x4;
                } else {
                    b = p->xE;
                }
                if (b < D_800D46A8) {
                    s32 diff = D_800D46A8 - b;
                    if (diff >= 0) {
                        if (diff < 0xC9) {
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
                        d = (p->x12 - p->x10) >= 0 ? (p->x12 - p->x10) : (p->x10 - p->x12);
                        p->x10 = p->x12;
                        func_80010B88((u16)d, s4);
                    }
                } else {
                    if (b >= a) {
                        d = (p->x12 - p->x10) >= 0 ? (p->x12 - p->x10) : (p->x10 - p->x12);
                        p->x10 = p->x12;
                        func_80010B88((u16)d, s4);
                    }
                }
            }
            p++;
        } while (--i != 0);
        func_8000A4BC();
        func_8003FA40();
        func_80029D6C();
    }
}

