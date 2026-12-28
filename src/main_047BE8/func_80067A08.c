#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800563B8 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u32 b31_28 : 4; u32 b27 : 1; u32 b26 : 1; u32 rest : 26; s16 x4; s16 x6; u8 pad8[5]; u8 xD; u8 xE; u8 xF; u8 pad10[6]; s16 x16; u8 pad18[0x10]; s32 x28; s32 x2C; } SrcObj;
typedef struct { u32 flags; u8 x4; u8 x5; s16 x6; s16 x8; u8 xA; u8 padB; s16 xC; u8 padE[2]; s32 x10; } DstObj;

void func_80067A08(SrcObj *arg0, DstObj *arg1) {
    u32 flags;

    if (arg1->flags == 0) return;
    flags = arg1->flags;
    if (flags & 1) {
        arg1->x4 = arg0->xD;
        if ((flags = flags & ~1) == 0) return;
    }
    if (flags & 2) {
        arg1->x5 = arg0->xE;
        if ((flags = flags & ~2) == 0) return;
    }
    if (flags & 4) {
        arg1->x6 = arg0->x4;
        if ((flags = flags & ~4) == 0) return;
    }
    if (flags & 8) {
        arg1->x8 = arg0->x6;
        if ((flags = flags & ~8) == 0) return;
    }
    if (flags & 0x10) {
        arg1->xA = arg0->xF;
        if ((flags = flags & ~0x10) == 0) return;
    }
    if (flags & 0x20) {
        arg1->xC = arg0->x16;
        if ((flags = flags & ~0x20) == 0) return;
    }
    if (flags & 0x40) {
        if (!arg0->b27) {
            arg1->flags &= ~0x40;
        } else {
            arg1->x10 = arg0->x2C - arg0->x28;
        }
        if ((flags = flags & ~0x40) == 0) return;
    }
    if (flags & 0x80) {
        if (!arg0->b26) {
            arg1->flags &= ~0x80;
        }
    }
}

