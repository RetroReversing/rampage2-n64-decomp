#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x6C];
    u16 f6C;
} Obj;

typedef struct {
    u8 pad00[0x18];
    s16 f18;
} Sub;

typedef struct {
    u8 pad00[0x5A];
    s16 f5A;
    u8 pad5C[0x0C];
    Sub *f68;
    u8 pad6C[0xB4];
    s16 f120;
    s16 f122;
} Player;

typedef struct {
    Obj *obj;
    u16 pad04;
    u16 type;
    u16 state;
    u8 pad0A[0x6E];
} Entry;

u16 func_80009720(Player *, Entry *, Obj *, s32);
u16 func_80009A74(s16, s16, Obj *);
void func_80009B80(Player *, Entry *);
void func_8002614C(Player *);
s32 func_800295C8(Obj *, Player *, Obj *);
void func_8003BB8C(s32, Player *);

extern u8 D_800DDFB8[];
extern u16 D_80158B10;

void func_80009474(Player *arg0) {
    u16 i;
    Entry *p;
    Obj *obj;

    i = D_80158B10;
    p = (Entry *)D_800DDFB8;
    if (i != 0) {
        do {
            obj = p->obj;
            if (p->type == 0x31 || p->type == 0x13 || p->type == 0x14 || p->type == 0x15) {
                if (func_800295C8(obj, arg0, obj) != 0) {
                    func_80009B80(arg0, p);
                    return;
                }
            } else if (!(obj->f6C & 0x80) && (p->state == 0x32 || p->state == 2 || p->state == 0x1E)) {
                switch (p->type) {
                case 0x3E:
                case 0x3F:
                    if (p->state != 0x1E) {
                        if (func_80009720(arg0, p, obj, 0x1E) == 1) {
                            if (p->state == 0x1E) {
                                func_8002614C(arg0);
                                func_8003BB8C(8, arg0);
                                if (arg0->f68->f18 == 0xE1) {
                                    arg0->f5A = 8;
                                }
                            }
                            return;
                        }
                        break;
                    }
                case 0x3:
                case 0xF:
                case 0x3B:
                case 0x3C:
                    if (func_80009A74(arg0->f120, arg0->f122, obj) == 1) {
                        func_80009B80(arg0, p);
                        return;
                    }
                    break;
                case 0x42:
                    if (func_80009A74(arg0->f120, arg0->f122, obj) == 1) {
                        func_80009B80(arg0, p);
                        return;
                    }
                    break;
                case 0x11:
                    if (func_80009720(arg0, p, obj, 0x14) == 1) {
                        return;
                    }
                    break;
                case 0x12:
                    if (func_80009720(arg0, p, obj, 0x14) == 1) {
                        return;
                    }
                    break;
                }
            }
            p++;
        } while (--i != 0);
    }
}

