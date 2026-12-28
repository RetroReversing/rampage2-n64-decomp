#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;

typedef struct {
    u8 pad00[0x08];
    u16 unk08;
    u16 unk0A;
    s8 unk0C;
    s8 unk0D;
    s8 unk0E;
    s8 unk0F;
    s8 unk10;
    s8 unk11;
    s8 unk12;
    s8 unk13;
    s8 unk14;
    s8 unk15;
    s8 unk16;
    s8 unk17;
    s8 unk18;
    s8 unk19;
} FrameData;

typedef struct {
    u8 pad00[0x14];
    s16 unk14;
    u8 pad16[0x02];
    u16 unk18;
    u8 pad1A[0x08];
    u16 unk22;
    u8 pad24[0x10];
    FrameData *unk34;
    u8 pad38[0x34];
    u16 unk6C;
} SubObj;

typedef struct {
    u8 pad00[0x5A];
    u16 unk5A;
    u8 pad5C[0x0C];
    SubObj *unk68;
    u8 pad6C[0x70];
    u16 unkDC;
    u8 padDE[0x2A];
    s16 unk108;
    s16 unk10A;
    s16 unk10C;
    s16 unk10E;
    s16 unk110;
    s16 unk112;
    s16 unk114;
    s16 unk116;
    s16 unk118;
    s16 unk11A;
    s16 unk11C;
    s16 unk11E;
    s16 unk120;
    s16 unk122;
} Obj;

void func_80021408(Obj *arg0) {
    SubObj *t1;
    FrameData *t0;
    s16 bx;
    s16 by;
    s16 x1;
    s16 y1;
    s16 x2;
    u16 ox;
    u16 oy;

    t1 = arg0->unk68;
    if (t1->unk6C & 0x80) {
        arg0->unk120 = 0;
        arg0->unk122 = 0;
        arg0->unk110 = 0;
        arg0->unk114 = 0;
        arg0->unk108 = 0;
        arg0->unk10C = 0;
        arg0->unk118 = 0;
        arg0->unk11A = 0;
        arg0->unk11C = 0;
        arg0->unk11E = 0;
        return;
    }

    bx = t1->unk14;
    t0 = t1->unk34;
    ox = t0->unk0A;
    oy = t0->unk08;
    if (bx < D_800D46A8) {
        bx += (D_80173294 + 1) >> 16;
    }
    by = t1->unk18;

    arg0->unk120 = 0;
    arg0->unk122 = 0;
    arg0->unk118 = 0;
    arg0->unk11A = 0;
    arg0->unk11C = 0;
    arg0->unk11E = 0;

    if (t0->unk14 != t0->unk16) {
        x1 = t0->unk14;
        y1 = t0->unk15;
        if (t1->unk22 & 0x10) {
            x1 = -x1;
        }
        arg0->unk118 = x1 + bx;
        arg0->unk11A = y1 + by;

        x1 = t0->unk16;
        y1 = t0->unk17;
        if (t1->unk22 & 0x10) {
            x1 = -x1;
        }
        arg0->unk11C = x1 + bx;
        arg0->unk11E = y1 + by;

        if (t1->unk22 & 0x10) {
            x1 = arg0->unk118;
            arg0->unk118 = arg0->unk11C;
            arg0->unk11C = x1;
        }
    }

    if (t0->unk18 != 0) {
        x1 = t0->unk18 - ox;
        y1 = t0->unk19 - oy;
        if (t1->unk22 & 0x10) {
            x1 = -x1;
        }
        arg0->unk120 = x1 + bx;
        arg0->unk122 = y1 + by;
    }

    if (arg0->unkDC == 0) {
        arg0->unk110 = 0;
        arg0->unk114 = 0;
        arg0->unk108 = 0;
        arg0->unk10C = 0;
        return;
    }

    if (arg0->unk5A == 0x37) {
        x1 = bx - 10;
        arg0->unk108 = x1;
        x1 = bx + 10;
        arg0->unk10C = x1;
        x1 = by - 10;
        arg0->unk10A = x1;
        arg0->unk10E = by;
        arg0->unk110 = 0;
        arg0->unk114 = 0;
        arg0->unk112 = 0;
        arg0->unk116 = 0;
        return;
    }

    x1 = t0->unk0C;
    y1 = t0->unk0D;
    if (t1->unk22 & 0x10) {
        x1 = -x1;
    }
    x1 += bx;
    y1 += by;
    arg0->unk110 = x1;
    arg0->unk112 = y1;

    x2 = t0->unk0E;
    y1 = t0->unk0F;
    if (t1->unk22 & 0x10) {
        x2 = -x2;
    }
    x2 += bx;
    y1 += by;
    arg0->unk114 = x2;
    arg0->unk116 = y1;

    if (t1->unk22 & 0x10) {
        arg0->unk114 = x1;
        arg0->unk110 = x2;
    }

    x1 = t0->unk10;
    y1 = t0->unk11;
    if (t1->unk22 & 0x10) {
        x1 = -x1;
    }
    x1 += bx;
    y1 += by;
    arg0->unk108 = x1;
    arg0->unk10A = y1;

    x2 = t0->unk12;
    y1 = t0->unk13;
    if (t1->unk22 & 0x10) {
        x2 = -x2;
    }
    x2 += bx;
    y1 += by;
    arg0->unk10C = x2;
    arg0->unk10E = y1;

    if (t1->unk22 & 0x10) {
        arg0->unk10C = x1;
        arg0->unk108 = x2;
    }
}

