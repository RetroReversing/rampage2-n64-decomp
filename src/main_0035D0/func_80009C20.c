#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x6C];
    u16 f6C;
} Obj;

typedef struct {
    u8 pad00[0x18E];
    u16 f18E;
} Player;

typedef struct {
    Obj *obj;
    u16 pad04;
    u16 type;
    u16 state;
    u8 pad0A[0x6E];
} Entry;

u16 func_8000A168(s16, s16, Obj *);
u16 func_8000A0FC(s16, s16, Entry *, Obj *);
u16 func_80009ED8(s16, s16, Player *, Entry *, Obj *);
u16 func_8000A234(s16, s16, Player *, Entry *);

extern u8 D_800DDFB8[];
extern u16 D_80158B10;

u16 func_80009C20(s16 arg0, s16 arg1, Player *arg2) {
    u16 i;
    Entry *p;
    Obj *obj;

    i = D_80158B10;
    p = (Entry *)D_800DDFB8;
    if (i == 0) {
        return 0;
    }
    do {
        obj = p->obj;
        if (!(obj->f6C & 0x80) && (p->state == 0x32 || p->state == 2)) {
            switch (p->type) {
            case 0x42:
                if (arg2->f18E == 1) {
                    if (func_8000A168(arg0, arg1, obj) == 1) {
                        return func_8000A234(arg0, arg1, arg2, p);
                    }
                } else if (func_8000A0FC(arg0, arg1, p, obj) == 1) {
                    return func_8000A234(arg0, arg1, arg2, p);
                }
                break;
            case 0x0F:
            case 0x3E:
                if (func_8000A168(arg0, arg1, obj) == 1) {
                    return func_8000A234(arg0, arg1, arg2, p);
                }
                break;
            case 0x12:
                if (func_80009ED8(arg0, arg1, arg2, p, obj) == 1) {
                    return func_8000A234(arg0, arg1, arg2, p);
                }
                break;
            }
        }
        p++;
    } while (--i != 0);
    return 0;
}

