#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80055C08 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x18]; void (*fn)(void *); } VT;
typedef struct { u8 pad0[0x10]; u8 type; u8 pad1[0x17]; s32 off; u8 pad2[0x24]; } Obj;
typedef struct { u8 pad0[0xA]; u8 count; u8 pad1[0x11]; Obj *objs; } Mgr;
typedef struct { u8 pad0[4]; u8 n; u8 pad1[7]; u8 *list; } Ent;
s32 func_800629A8(void);
void func_8006885C(void);
Ent *func_80066380(s32);
void func_80066DF0(Obj *, s32, s32 *);
s32 func_80067510(s32);
void func_8006889C(void);
extern VT *D_80090C50[];
extern Mgr *D_800CE90C;

s32 func_80067258(s32 arg0, s32 arg1) {
    s32 pad[2];
    s32 sp5C;
    s32 i;
    s32 j;
    Ent *e;
    s32 n;
    u8 *p;
    Obj *o;

    if (func_800629A8() == 0) {
        return 0;
    }
    func_8006885C();
    e = func_80066380(arg0);
    if (e != NULL) {
        n = e->n;
        i = D_800CE90C->count;
        p = e->list;
        while (j = i, i--, j != 0) {
            if (*p != 0xFF) {
                o = &D_800CE90C->objs[*p];
                D_80090C50[o->type]->fn(o);
                func_80066DF0(o, o->off + arg1, &sp5C);
                if (--n == 0) {
                    break;
                }
            }
            p++;
        }
    }
    func_8006889C();
    return func_80067510(arg0);
}

