#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 unk0;
    u8 pad2[0x36];
    s32 unk38;
    u8 pad3C[0xA];
    u16 unk46;
    s32 unk48;
    s16 unk4C;
    s16 unk4E;
    s16 unk50;
    u16 unk52;
    s16 unk54;
    u8 pad56[0x4];
    u16 unk5A;
    u8 pad5C[0x184];
    u16 unk1E0;
    u8 pad1E2[0x3A];
} Struct311D4;

s32 *func_800311B0(u16);
void func_80026000(Struct311D4 *);
void func_800313AC(Struct311D4 *);
void func_800315C8(Struct311D4 *);
extern Struct311D4 D_80153F94[];

void func_800311D4(void) {
    u16 i = 7;

    do {
        Struct311D4 *s = &D_80153F94[i];

        switch (s->unk52) {
        case 0:
            if (s->unk1E0 != 2 && s->unk0 != 0) {
                if (s->unk5A == 0x60 || s->unk5A == 0x37 || s->unk5A == 0x26) {
                    s->unk52 = 4;
                }
            }
            break;
        case 1:
            func_800315C8(s);
            break;
        case 4:
            if (s->unk46 != 0) {
                s32 *ptr = func_800311B0(i);
                if (s->unk38 == 0 || *ptr >= s->unk38) {
                    s->unk52 = 3;
                } else {
                    func_80026000(s);
                    s->unk54 = 0xA8C;
                    s->unk48 = 0;
                    s->unk4C = 0;
                    s->unk4E = 0x1B;
                    s->unk50 = 0x1B;
                    func_800313AC(s);
                    s->unk52 = 1;
                }
            }
            break;
        }
    } while (--i != 0);
}

