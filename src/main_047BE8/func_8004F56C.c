#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800012DC(void);
u16 func_80037DDC(s32, void *);
s32 func_8004E330(s32, s32, s32);

typedef struct {
    u8 pad00[0x0C];
    s32 f0C;
    u8 pad10[0x04];
    s32 f14;
    union {
        s32 w;
        struct {
            s16 hi;
            u16 lo;
        } h;
    } f18;
    u8 pad1C[0x06];
    u16 f22;
} ObjC;

typedef struct {
    u8 pad00[0x08];
    s16 f08;
    u8 pad0A[0x12];
    s16 f1C;
    u8 pad1E[0x06];
    u16 f24;
    u8 pad26[0x0E];
    s32 f34;
} Actor;

typedef struct {
    ObjC *p;
} PtrBox;

extern s32 D_800A1178;
extern s32 D_800A11A4;
extern PtrBox D_801731C0;

void func_8004F56C(Actor *arg0) {
    switch (arg0->f24) {
    case 0:
        if (D_801731C0.p->f22 & 0x10) {
            func_80037DDC((s32)&D_800A11A4, D_801731C0.p);
            arg0->f34 = -0x1000;
            D_801731C0.p->f0C = 0x12000;
        } else {
            func_80037DDC((s32)&D_800A1178, D_801731C0.p);
            arg0->f34 = 0x1000;
            D_801731C0.p->f0C = -0x12000;
        }
        arg0->f1C = 0x78;
        arg0->f24 = 1;
        break;
    case 1:
        arg0->f1C--;
        D_801731C0.p->f18.w += (0xAA0000 - D_801731C0.p->f18.w) >> 4;
        if (D_801731C0.p->f18.w > 0xAA0000) {
            D_801731C0.p->f18.w = 0xAA0000;
        }
        if (arg0->f1C == 0) {
            arg0->f24 = 2;
            arg0->f34 = 0;
        }
        break;
    case 2:
        D_801731C0.p->f18.w -= (D_801731C0.p->f18.w - 0x500000) >> 5;
        D_801731C0.p->f0C >>= 1;
        if (D_801731C0.p->f18.h.hi < 0x50) {
            D_801731C0.p->f18.w = 0x500000;
            arg0->f1C = func_800012DC() & 7;
            arg0->f08 = 2;
            arg0->f24 = 0;
        }
        break;
    case 3:
        if (--arg0->f1C == 0) {
            arg0->f34 = 0;
            D_801731C0.p->f0C = 0;
            arg0->f08 = 2;
            arg0->f1C = 1;
            arg0->f24 = 0;
        }
        if (func_8004E330(D_801731C0.p->f14, 0x320000, 0x320000)) {
            arg0->f34 = 0;
            D_801731C0.p->f0C = 0;
            arg0->f08 = 2;
            arg0->f1C = 1;
        } else {
            if (D_801731C0.p->f22 & 0x10) {
                arg0->f34 = 0x1E000;
            } else {
                arg0->f34 = -0x1E000;
            }
            D_801731C0.p->f0C = 0;
        }
        break;
    }
}

