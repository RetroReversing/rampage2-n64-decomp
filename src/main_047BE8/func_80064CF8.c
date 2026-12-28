#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800536A8 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct Ent {
    u8 pad0[0x10];
    u8 type;
    u8 pad11[0x3F];
} Ent;
typedef struct Obj {
    void *pad[6];
    void (*fn)(Ent *);
} Obj;
typedef struct Item {
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned rest : 13;
    s16 id;
    u8 n;
    u8 pad5[7];
    u8 *list;
    u8 pad10[8];
} Item;
typedef struct Mgr {
    u8 pad0[4];
    u8 count;
    u8 pad5[5];
    u8 slots;
    u8 padB[0xD];
    Item *items;
    Ent *ents;
} Mgr;

s32 func_800629CC(s32);
void func_8006885C(void);
void func_80064BA0(Ent *, Item *);
void func_8006889C(void);
extern Obj *D_80090C50[];
extern s32 D_80090C94;
extern Mgr *D_800CE90C;

void func_80064CF8(s32 arg0, s32 arg1) {
    s32 total;
    s32 count;
    Item *it;
    s32 n;
    s32 m;
    u8 *q;
    Ent *e;

    if (func_800629CC(arg0) != 0) {
        func_8006885C();
        total = D_80090C94;
        count = D_800CE90C->count;
        it = D_800CE90C->items;
        if (count != 0) {
            while (total--) {
                if (it->a) {
                    if (arg0 == it->id && it->c) {
                        it->c = 0;
                        n = it->n;
                        m = D_800CE90C->slots;
                        q = it->list;
                        while (m--) {
                            if (*q != 0xFF) {
                                e = &D_800CE90C->ents[*q];
                                func_80064BA0(e, it);
                                if (arg1 == 1) {
                                    D_80090C50[e->type]->fn(e);
                                }
                                if (--n == 0) {
                                    break;
                                }
                            }
                            q++;
                        }
                    }
                    if (--count == 0) {
                        break;
                    }
                }
                it++;
            }
        }
        func_8006889C();
    }
}

