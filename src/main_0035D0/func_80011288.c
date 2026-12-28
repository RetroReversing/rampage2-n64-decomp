#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s16 f14;
    u8 pad16[0x2];
    s16 f18;
} Obj;

typedef struct {
    u8 pad0[0xA];
    u16 fA;
    s16 fC;
    u8 padE[0x6];
    s16 f14;
    u8 pad16[0x2];
    u16 f18;
    u8 pad1A[0x4];
    s16 f1E;
    u8 pad20[0x10];
    u16 f30;
} Arg0;

typedef struct {
    u8 pad0[0x58];
    u16 f58;
    u16 f5A;
    u8 pad5C[0xC];
    Obj *f68;
    u8 pad6C[0x21C - 0x6C];
} Rec;

s16 func_8003F1F0(s16, s16);
void func_80047540(Rec *);
extern Rec D_80153F94[];
extern Arg0 *D_801731C0;

void func_80011288(Arg0 *arg0) {
    u16 i;

    i = 7;
    do {
        Rec *rec = &D_80153F94[i];
        if (rec->f58 & 1) {
            if (arg0->fA != 1 && arg0->fA != 3 && arg0->fA != 2) {
                if (rec->f5A == 0x4E || rec->f5A == 2 || rec->f5A == 0x2C) {
                    Obj *obj = rec->f68;
                    if (obj->f10 > 0x17FFF) {
                        s16 d = func_8003F1F0(obj->f14, D_801731C0->f14);
                        if (((d < 0) ? -d : d) < 0x29) {
                            s32 t = (s16)D_801731C0->f30 >> 1;
                            s16 a2 = (u32)t >> 1;
                            s16 a1 = D_801731C0->f18 - t;
                            s16 v1 = obj->f18;
                            s16 diff;
                            if (a1 - v1 >= 0) {
                                diff = a1 - v1;
                            } else {
                                diff = v1 - a1;
                            }
                            if (diff <= a2) {
                                rec->f5A = 2;
                                func_80047540(rec);
                                obj->f10 = -obj->f10;
                                arg0->fA = 2;
                                arg0->f1E = 1;
                                arg0->fC = 0;
                                return;
                            }
                        }
                    }
                }
            }
        }
    } while (--i != 0);
}

