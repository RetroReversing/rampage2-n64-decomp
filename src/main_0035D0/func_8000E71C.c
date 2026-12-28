#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
} Entry;

typedef struct {
    u8 pad0[8];
    u8 *unk8;
    u8 padC[0x48];
} Item;

typedef struct {
    u8 pad0[0x2A];
    u16 unk2A;
    u16 unk2C;
    u8 pad2E[0x16];
    Item items[1];
} Obj;

typedef struct {
    u8 pad0[0x2E];
    u16 unk2E;
} SubObj;

extern Entry D_80084E68[];
extern Entry D_80084EC4[];
extern Entry D_80084F20[];
extern Entry D_80084F7C[];

s32 func_800104B0(s16, void *);

void func_8000E71C(Obj *arg0) {
    Item *item;
    Entry *p1;
    Entry *p0;
    s32 idx;

    
    {
        u8 *p;
        p = (u8 *)arg0 + arg0->unk2C * 0x54;
        item = (Item *)(p + 0x44);
        p = (u8 *)item;
    }
    
    idx = arg0->unk2A;
    if (((SubObj *)item->unk8)->unk2E == 1) {
        p1 = D_80084E68;
        p0 = D_80084F20;
    } else {
        p1 = D_80084EC4;
        p0 = D_80084F7C;
    }
    p0 += idx - 1;
    p1 += idx - 1;
    func_800104B0(p0->unk2, item - 1);
    func_800104B0(p0->unk2, item + 1);
    func_800104B0(p1->unk2, item);
    arg0->unk2A++;
}

