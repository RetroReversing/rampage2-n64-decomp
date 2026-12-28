#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s16 y;
    u8 pad16[2];
    s16 unk18;
    u8 pad1A[8];
    u16 flags;
    u8 pad24[0x40];
    s32 unk64;
    u8 pad68[0x18];
    s16 unk80;
} Obj;

typedef struct {
    u16 unk0;
    u8 pad2[0xA2];
    Obj *unkA4;
    Obj *unkA8;
    Obj *unkAC;
    u8 padB0[0x21C - 0xB0];
} Rec;

Obj *func_80001564(s16, s16, s16, s16, s32);
s32 func_8001F310(s32);
extern Rec D_80153F94[];

void func_80006570(void) {
    s32 i;
    Rec *rec;

    for (i = 0; i < 3; i++) {
        rec = &D_80153F94[func_8001F310(i + 1)];
        if (rec->unk0 != 0) {
            rec->unkA4 = func_80001564(0, 0, 0x10, 1, 0xFF00);
            rec->unkA4->y = i * 0x78 + 0x2D;
            rec->unkA4->unk18 = 0xCC;
            rec->unkA4->unk80 = 0x19;
            rec->unkA4->flags |= 0x400;
            rec->unkA4->unk64 = 0;

            rec->unkA8 = func_80001564(0, 0, 0x10, 1, 0xFFFF);
            rec->unkA8->y = i * 0x78 + 0x48;
            rec->unkA8->unk18 = 0xCC;
            rec->unkA8->unk80 = 0x19;
            rec->unkA8->flags |= 0x400;
            rec->unkA8->unk64 = 0;

            rec->unkAC = func_80001564(0, 0, 0x10, 1, 0xFF00FF);
            rec->unkAC->y = i * 0x78 + 0x65;
            rec->unkAC->unk18 = 0xCC;
            rec->unkAC->unk80 = 0x19;
            rec->unkAC->flags |= 0x400;
            rec->unkAC->unk64 = 0;
        }
    }
}

