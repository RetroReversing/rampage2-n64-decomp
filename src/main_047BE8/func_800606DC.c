#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
struct Q { u16 flags; s8 c2; s8 c3; };
struct E {
  char pad_0[0x4];
  s32 f04;
  s32 f08;
  s32 f0C;
  s32 f10;
  s32 f14;
  s32 f18;
  s32 f1C;
  s32 f20;
};

extern char D_8008F988[];

void func_800606DC(struct Q *arg0, s32 arg1) {
    s32 a3, t2, t0, t1, v0;
    struct E *e;
    s8 c;

    t1 = t0 = t2 = a3 = 0x10000;
    e = (struct E *)(D_8008F988 + arg1 * 0x24);
    c = arg0->c3;
    if (c < -0x1E) {
        arg0->flags |= 0x400;
        t1 = -0x1E - arg0->c3;
        t1 = (t1 << 16) / 40;
        if (t1 > 0x12000) {
            t1 = 0x12000;
        }
    } else if (c >= 0x1F) {
        arg0->flags |= 0x800;
        t0 = arg0->c3 - 0x1E;
        t0 = (t0 << 16) / 40;
        if (t0 > 0x12000) {
            t0 = 0x12000;
        }
    }
    c = arg0->c2;
    if (c < -0x1E) {
        arg0->flags |= 0x200;
        a3 = -0x1E - arg0->c2;
        a3 = (a3 << 16) / 40;
        if (a3 > 0x12000) {
            a3 = 0x12000;
        }
    } else if (c >= 0x1F) {
        arg0->flags |= 0x100;
        t2 = arg0->c2 - 0x1E;
        t2 = (t2 << 16) / 40;
        if (t2 > 0x12000) {
            t2 = 0x12000;
        }
    }
    v0 = a3 + t0;
    e->f18 = v0 / 2;
    e->f20 = (a3 + t1) / 2;
    e->f14 = t0;
    e->f04 = t1;
    e->f1C = a3;
    e->f10 = (t2 + t0) / 2;
    e->f0C = t2;
    e->f08 = (t2 + t1) / 2;
}

