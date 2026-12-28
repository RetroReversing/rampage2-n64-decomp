#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010DFCC in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8003733C in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005913C in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct Obj8005913C {
    unsigned b31 : 2;
    unsigned b29 : 1;
    unsigned b28 : 2;
    unsigned b26 : 1;
    unsigned b25 : 1;
    unsigned rest : 25;
    u8 pad4[4];
    u8 x8[8];
    u8 x10;
    u8 pad11[0x17];
    u32 x28;
    u8 pad2C[4];
    s32 x30;
    s32 x34;
} Obj8005913C;

typedef struct FnTable {
    u8 pad[0x14];
    void (*fn)(Obj8005913C *);
} FnTable;

extern FnTable *D_80090C50[];

s32 func_80069480(s32, void *);

void func_8006A78C(Obj8005913C *a) {
    s32 t;
    if (!a->b29) {
        if (a->b26 && a->x28 >= 16) {
            a->b25 = 1;
            t = a->x30;
            a->x34 = t;
            a->x34 = func_80069480(t, a->x8);
        } else {
            D_80090C50[a->x10]->fn(a);
        }
    } else {
        if (a->b26 && a->x28 >= 16) {
            a->b25 = 1;
            t = a->x30;
            a->x34 = t;
            a->x34 = func_80069480(t, a->x8);
        } else {
            D_80090C50[a->x10]->fn(a);
            a->b25 = 1;
        }
    }
}

