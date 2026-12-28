#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 m0;
    u16 m2;
} Entry;

typedef struct {
    u8 pad0[8];
    u16 m8;
    u16 mA;
    u8 padC[4];
    Entry m10[1];
} Obj34;

typedef struct {
    u8 pad0[0xC];
    s32 mC;
    s32 m10;
    u16 m14;
    u8 pad16[2];
    s16 m18;
    u8 pad1A[8];
    u16 m22;
    u8 pad24[0x10];
    Obj34 *m34;
    u8 pad38[0x48];
    u16 m80;
} SubObj;

typedef struct {
    u16 m0;
    u8 pad2[0x15E];
    SubObj *m160;
} Arg0;

extern SubObj *D_801731C0[];
extern s32 D_80173294;

void func_80038494(Arg0 *arg0) {
    SubObj *a1;
    Obj34 *a0;
    Entry *v1;
    s16 dx;
    s16 dy;
    s32 idx;
    u16 x;
    u16 y;

    a1 = arg0->m160;
    if (a1 != 0) {
        do {
            D_801731C0[0]->m80 = a1->m80 + 1;
            D_801731C0[0]->m10 = a1->m10;
            D_801731C0[0]->mC = 0;
            a0 = a1->m34;
            idx = arg0->m0;
            x = a1->m14;
            v1 = a0->m10;
            idx--;
            v1 += idx;
        } while (0);
        dy = v1->m2;
        dy -= a0->m8;
        dx = v1->m0;
        dx -= a0->mA;
        if (a1->m22 & 0x10) {
            dx = -dx;
            D_801731C0[0]->m22 |= 0x10;
        } else {
            D_801731C0[0]->m22 &= ~0x10;
        }
        y = x + dx;
        *(s32 *)&D_801731C0[0]->m14 = D_80173294 & (y << 16);
        D_801731C0[0]->m18 = dy + a1->m18;
    }
}

