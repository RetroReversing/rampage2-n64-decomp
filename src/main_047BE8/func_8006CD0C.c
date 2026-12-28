#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct SubEntry {
    u8 pad0[0xE];
    s16 unkE;
    s32 unk10;
} SubEntry;

typedef struct Entry {
    SubEntry *unk0;
    s32 unk4;
    s32 unk8;
} Entry;

typedef struct Record {
    u16 count;
    u8 flag;
    u8 pad3;
    s32 size;
    s32 offset;
    Entry *ents;
} Record;

typedef struct Outer1 {
    u8 pad0[0x20];
    Record *recs;
} Outer1;

typedef struct Outer0 {
    u8 pad0[0xC];
    Outer1 *unkC;
} Outer0;

extern Outer0 *D_800D11C0;
extern s32 D_800D11C4;
extern s32 D_800D11D8;
extern s32 D_800D11DC;
extern s32 D_800D11E0;
extern u32 D_80090CA8;

s32 func_8006CC1C(void);
s32 func_8006CC48(void);
void func_8006CCB8(void);
void func_8006CBC0(s32);
s32 func_80068A74(s32, s32, s32);
s32 func_80068A20(u8 *, s32, s32);
s32 func_800687D4(u8, s32, s32, u8 *, s32);

s32 func_8006CD0C(s32 arg0, u8 *arg1) {
    s32 got;
    s32 count;
    s32 sz;
    s32 i;
    u8 *start = arg1;
    u8 *base;
    s32 romOff;
    Record *rec;

    if (D_800D11E0 != 0) {
        if (func_8006CC1C() == 0) {
            return 0;
        }
        rec = &D_800D11C0->unkC->recs[arg0];
        count = rec->count;
        if ((u32)count > D_80090CA8) {
            return 0;
        }
        romOff = rec->offset + D_800D11DC;
        rec->ents = (Entry *)arg1;
        arg1 += rec->count * sizeof(Entry);
        arg1 += (u32)arg1 & 1;
        arg1 += (u32)arg1 & 2;
        arg1 += (u32)arg1 & 4;
        base = arg1;
        arg1 += rec->size;
        if (rec->flag == 0) {
            if (func_8006CC48() == 0) {
                func_8006CBC0(1);
                return 0;
            }
            if (func_80068A74(D_800D11D8, romOff, 0) != 0) {
                func_8006CBC0(3);
                return 0;
            }
            sz = rec->size;
            got = func_80068A20(base, sz, D_800D11D8);
            if (sz != got) {
                    func_8006CBC0(2);
                    return 0;
            }
            func_8006CCB8();
        } else {
            if (func_800687D4(rec->flag, D_800D11C4, romOff, base, rec->size) < 0) {
                return 0;
            }
        }
        for (i = 0; i < count; i++) {
            rec->ents[i].unk0 = (SubEntry *)base;
            base += 0x14;
            rec->ents[i].unk4 = (s32)base;
            base += rec->ents[i].unk0->unkE * 4;
            rec->ents[i].unk8 = (s32)base;
            base += rec->ents[i].unk0->unk10;
        }
    }
    return arg1 - start;
}

