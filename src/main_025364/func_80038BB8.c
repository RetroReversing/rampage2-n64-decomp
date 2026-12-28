#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x14];
    s16 unk14;
    u8 pad16[0x2];
    s16 unk18;
    u8 pad1A[0x8];
    u16 unk22;
} Obj;

typedef struct Ent {
    u16 unk0;
    u8 pad2[0x56];
    u16 unk58;
    u16 unk5A;
    u8 pad5C[0xC];
    Obj *unk68;
    u8 pad6C[0x1B0];
} Ent;

s16 func_8003F1F0(s16, s16);
extern s32 D_800857E0;
extern Ent D_80153F94[];
extern Obj *D_801731C0;
extern s32 D_8018CF84;

void func_80038BB8(Ent *arg0) {
    u16 i;
    s16 r;
    s16 ab;
    s32 v;
    Ent *ent;
    Obj *other;
    s16 curY;

    if (D_8018CF84 != 0 && (D_800857E0 & 0x100)) {
        return;
    }
    curY = D_801731C0->unk18;
    if (curY >= 0xE2) {
        return;
    }
    i = 7; do {
        if (i == arg0->unk0) {
            continue;
        }
        ent = &D_80153F94[i];
        if (!(ent->unk58 & 1)) {
            continue;
        }
        if (ent->unk5A != 0) {
            continue;
        }
        other = ent->unk68;
        if (curY != other->unk18) {
            continue;
        }
        if ((D_801731C0->unk22 & 0x10) != (other->unk22 & 0x10)) {
            r = func_8003F1F0(other->unk14, D_801731C0->unk14);
            ab = (r < 0) ? -r : r;
            if (ab >= 0x21) {
                continue;
            }
            if (other->unk22 & 0x10) {
                if (r <= 0) {
                    if (ab < 0x19) {
                        v = 0xB;
                    } else {
                        continue;
                    }
                } else {
                    v = 0x1C;
                }
            } else {
                if (r < 0) {
                    v = 0x1C;
                } else if (ab < 0x19) {
                    v = 0xB;
                } else {
                    continue;
                }
            }
            arg0->unk5A = v;
            ent->unk5A = v;
            return;
        } else {
            r = func_8003F1F0(other->unk14, D_801731C0->unk14);
            ab = (r < 0) ? -r : r;
            if (ab >= 0x19) {
                continue;
            }
            if (other->unk22 & 0x10) {
                if (r > 0) {
                    ent->unk5A = 0x1C;
                    arg0->unk5A = 0xB;
                } else {
                    arg0->unk5A = 0x1C;
                    ent->unk5A = 0xB;
                }
            } else {
                if (r < 0) {
                    ent->unk5A = 0x1C;
                    arg0->unk5A = 0xB;
                } else {
                    arg0->unk5A = 0x1C;
                    ent->unk5A = 0xB;
                }
            }
            return;
        }
    } while (--i != 0);
}

