#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x24];
    u16 unk24;
    u8 pad26[0xFA];
    s16 unk120;
    s16 unk122;
    u8 pad124[0x66];
    s16 unk18A;
} Arg0;

typedef struct {
    u8 pad00[0x0C];
    s32 unk0C;
    s32 unk10;
    s16 unk14;
    u8 pad16[0x02];
    s16 unk18;
    u8 pad1A[0x08];
    u16 unk22;
    u8 pad24[0x0C];
    s16 unk30;
    s16 unk32;
    u8 pad34[0x54];
    s32 unk88;
} Ent;

typedef struct {
    Ent *ent;
    u16 unk04;
    s16 unk06;
    u8 pad08[0x0A];
    u16 unk12;
    u8 pad14[0x0C];
    void *unk20;
    u8 pad24[0x04];
    s16 unk28;
    u8 pad2A[0x16];
} Entry;

void func_80040EEC(s16, void *);
void func_8003C34C(s32, void *);
void func_80060F30(void *, u32);
extern s32 D_800882D4;
extern s16 D_800D46A8;
extern Entry D_800D4AB0[];
extern u16 D_801203A6;
typedef struct { Ent *p; } PtrBox;
extern PtrBox D_801731C0;
extern s32 D_80173294;

static inline void set_vel(Ent *e, u16 flags) {
    if (flags & 0x10) {
        e->unk0C = 0xFFFB8000;
    } else {
        e->unk0C = 0x48000;
    }
}
s32 func_8003E500(Arg0 *arg0) {
    u16 count;
    Entry *entry;
    Ent *ent;
    s16 x;
    s16 y;
    s16 val;
    s16 diff;
    u16 u4;
    s16 u6;
    int pad[1];

    count = D_801203A6;
    entry = D_800D4AB0;
    if (count == 0) {
        return 0;
    }
    x = arg0->unk120;
    y = arg0->unk122;
    do {
        ent = entry->ent;
        if (entry->unk12 != 0) {
            continue;
        }
        u4 = entry->unk04;
        if (u4 == 0x55 || u4 == 0x56) {
            continue;
        }
        if (u4 == 0x8E) {
            continue;
        }
        u6 = entry->unk06;
        if (u6 == 0 || u6 == 0xB) {
            continue;
        }
        if (u6 == 0xE || u6 == 1) {
            continue;
        }
        if (u6 == 7 || u6 == 3) {
            continue;
        }
        val = ent->unk14;
        if (val < D_800D46A8) {
            val += (D_80173294 + 1) >> 16;
        }
        diff = (val - x) >= 0 ? (val - x) : (x - val);
        if (diff > ent->unk32) {
            continue;
        }
        val = ent->unk18 - 5;
        diff = (val - y) >= 0 ? (val - y) : (y - val);
        if (diff > ent->unk30) {
            continue;
        }
        if (entry->unk06 == 0xA) {
            func_8003C34C(0x28, arg0);
            func_80060F30(arg0, 4);
            arg0->unk24++;
            entry->unk28 = 1;
        } else {
            u16 flags = D_801731C0.p->unk22;
            D_801731C0.p = entry->ent;
            set_vel(D_801731C0.p, flags);
            D_801731C0.p->unk10 = 0xFFFA8000;
            D_801731C0.p->unk88 = 0x4000;
            entry->unk06 = 6;
            entry->unk20 = &D_800882D4;
            func_80040EEC(6, entry);
        }
        arg0->unk18A = 1;
        return 1;
    } while (entry++, --count != 0);
    return 0;
}

