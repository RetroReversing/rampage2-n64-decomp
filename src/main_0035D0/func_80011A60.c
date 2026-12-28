#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef union Fixed {
    s32 w;
    struct {
        s16 hi;
        u16 lo;
    } h;
} Fixed;

typedef struct Obj {
    u8 pad0[0xC];
    s32 f0C;
    s32 f10;
    Fixed f14;
    Fixed f18;
    u8 pad1C[0x80 - 0x1C];
    s16 f80;
} Obj;

typedef struct Actor {
    Obj *f00;
    u8 pad04[2];
    s16 f06;
    u16 f08;
    u16 f0A;
    u8 pad0C[0x1C - 0x0C];
    s16 f1C;
    u8 pad1E[2];
    u16 f20;
} Actor;

extern s32 D_80096000;
extern s32 D_800963C8;
extern s32 D_800963E8;
extern s32 D_80096418;
extern s32 D_80096448;
extern s32 D_80096460;
extern u16 D_8011FFC8;
extern u16 D_8012012C;
extern struct { Obj *p; } D_801731C0;

void func_8000B5D0(void);
void func_80011E88(void);
u16 func_80037DDC(s32 arg0, void *arg1);
void func_8004C79C(s32 arg0);

void func_80011A60(Actor *arg0) {
    D_801731C0.p = arg0->f00;
    switch (arg0->f08) {
    case 0x64:
        if (arg0->f1C == 0) {
            goto block_29;
        }
        arg0->f1C--;
        break;
    case 3:
    case 5:
        func_8004C79C(0xE);
        D_801731C0.p->f0C = D_801731C0.p->f10 = 0;
        D_801731C0.p->f80 = 0x1300;
        arg0->f08 = 4;
        arg0->f1C = 0x12;
        func_80037DDC((s32)&D_80096000, D_801731C0.p);
        func_80011E88();
        break;
    case 4:
        if (arg0->f1C == 0) {
            arg0->f1C = 0xBE;
            arg0->f08 = 0x33;
            D_801731C0.p->f18.w = 0x02000000;
            D_801731C0.p->f14.w = 0x02000000;
            func_8000B5D0();
        } else {
            arg0->f1C--;
        }
        break;
    case 1:
        D_801731C0.p->f18.w = 0x01900000;
        if (arg0->f1C == 0) {
            goto block_29;
        }
        arg0->f1C--;
        break;
    case 0x33:
        break;
    default:
        switch (arg0->f0A) {
        case 0:
            D_801731C0.p->f18.w += D_801731C0.p->f10;
            if (D_801731C0.p->f18.h.hi < 0xFB) {
                arg0->f0A = 2;
                arg0->f1C = 1;
                func_80037DDC((s32)&D_80096418, D_801731C0.p);
            }
            break;
        case 1:
            D_801731C0.p->f18.w += D_801731C0.p->f10;
            if (D_801731C0.p->f18.h.hi >= 0x154) {
block_29:
                arg0->f06 = 3;
                arg0->f0A = 0;
                arg0->f20 = 0;
                D_801731C0.p->f14.h.hi = D_8012012C + 0xA;
                D_801731C0.p->f18.w = 0x01540000;
                D_801731C0.p->f10 = -0x8000;
                arg0->f08 = 2;
                func_80037DDC((s32)&D_80096448, D_801731C0.p);
            }
            break;
        case 2:
            D_801731C0.p->f18.w += D_801731C0.p->f10;
            if (D_801731C0.p->f18.h.hi < 0xF1) {
                D_801731C0.p->f18.w = 0x00F00000;
            }
            if (arg0->f1C == 0) {
                arg0->f0A = 4;
                D_801731C0.p->f0C = arg0->f20 ? -0x8000 : 0x8000;
                D_801731C0.p->f10 = 0;
                func_80037DDC((s32)&D_800963C8, D_801731C0.p);
            }
            break;
        case 3:
            D_801731C0.p->f18.w += D_801731C0.p->f10;
            if (arg0->f1C == 0) {
                arg0->f0A = 1;
                D_801731C0.p->f10 = 0x8000;
                func_80037DDC((s32)&D_80096460, D_801731C0.p);
            }
            break;
        default:
            if (D_801731C0.p->f0C <= 0) {
                D_801731C0.p->f14.w += D_801731C0.p->f0C;
                if (D_801731C0.p->f14.h.hi < D_8012012C) {
                    goto block_40;
                }
            } else {
                D_801731C0.p->f14.w += D_801731C0.p->f0C;
                if (D_801731C0.p->f14.h.hi > D_8011FFC8) {
block_40:
                    D_801731C0.p->f0C = 0;
                    D_801731C0.p->f10 = 0x8000;
                    arg0->f0A = 3;
                    arg0->f1C = 1;
                    func_80037DDC((s32)&D_800963E8, D_801731C0.p);
                }
            }
            break;
        }
        break;
    }
}

