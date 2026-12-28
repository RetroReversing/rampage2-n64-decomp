#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x8];
    s16 unk8;
    u8 padA[0x12];
    u16 unk1C;
    u8 pad1E[0x6];
    u16 unk24;
} StructA;

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
} StructSub;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
} GlobalPtr;

typedef struct {
    u8 pad0[0x68];
    StructSub *unk68;
} StructB;

extern s32 func_80037DDC(s32, GlobalPtr *);
extern s32 func_8004E194(StructB *, s32);
extern StructB *func_8004E1E4(s32);
extern s32 D_8008C6BC[];
extern GlobalPtr *D_801731C0;

void func_8004E514(StructA *arg0) {
    StructB *b;
    s32 state;
    s32 div;
    s32 dist;
    s32 idx;

    arg0->unk1C--;
    state = 0;
    if ((s16)arg0->unk1C != -1) {
        return;
    }

    b = func_8004E1E4(D_801731C0->unk14);
    if (b == NULL) {
        return;
    }

    div = func_8004E194(b, D_801731C0->unk14) >> 16;
    dist = D_801731C0->unk18 - b->unk68->unk18;
    if (div == 0) {
        dist = 0;
    } else {
        dist /= div;
    }

    if (dist < 0x4000) {
        switch (arg0->unk24) {
        case 0:
            idx = 0;
            state = 0;
            break;
        case 1:
            idx = 3;
            state = 0;
            break;
        default:
            idx = 6;
            state = 0;
            break;
        }
    } else if (dist <= 0x7FFF) {
        switch (state) {
        case 0:
            idx = 1;
            state = 1;
            break;
        case 1:
            idx = 4;
            state = 1;
            break;
        default:
            idx = 7;
            state = 1;
            break;
        }
    } else {
        switch (state) {
        case 0:
            idx = 2;
            state = 2;
            break;
        case 1:
            idx = 5;
            state = 2;
            break;
        default:
            idx = 8;
            state = 2;
            break;
        }
    }

    if (state == arg0->unk24) {
        arg0->unk8 = 0x12;
        arg0->unk1C = 1;
        return;
    }

    func_80037DDC(D_8008C6BC[idx], D_801731C0);
    arg0->unk8 = 2;
    arg0->unk1C = 0x1E;
    arg0->unk24 = state;
}

