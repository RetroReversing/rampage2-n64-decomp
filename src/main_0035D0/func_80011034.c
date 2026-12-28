#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s16 f14;
    u8 pad16[0x2];
    u16 f18;
    u8 pad1A[0x8];
    u16 f22;
    u8 pad24[0xC];
    u16 f30;
} Obj;

typedef struct {
    u8 pad0[0xA];
    u16 fA;
    u8 padC[0x8];
    s16 f14;
    u8 pad16[0x2];
    u16 f18;
    u8 pad1A[0x16];
    u16 f30;
} Arg0;

typedef struct {
    u8 pad0[0x58];
    u16 f58;
    u8 pad5A[0xE];
    Obj *f68;
    u8 pad6C[0xDC - 0x6C];
    u16 fDC;
    u8 padDE[0x1B0 - 0xDE];
    u16 f1B0;
    u8 pad1B2[0x21C - 0x1B2];
} Rec;

void func_80015268(Rec *);
void func_8001123C(s16, Rec *, s32);
s16 func_8003F1F0(s16, s16);
extern Rec D_80153F94[];
extern Arg0 *D_801731C0;

void func_80011034(Arg0 *arg0) {
    u16 i;

    i = 7;
    do {
        Rec *rec = &D_80153F94[i];
        if ((rec->f58 & 1) && rec->fDC != 0) {
            Obj *obj = rec->f68;
            if (arg0->fA == 1 || rec->f1B0 == 0) {
                s16 d = func_8003F1F0(obj->f14, D_801731C0->f14);
                if (((d < 0) ? -d : d) < 0x31) {
                    s16 a3 = D_801731C0->f18 - ((s16)D_801731C0->f30 >> 1);
                    s16 a2 = obj->f30;
                    s16 a1 = obj->f18 - (a2 >> 1);
                    if ((s16)D_801731C0->f18 < (s16)obj->f18 ||
                        (a2 - 4) >= ((a1 - a3 >= 0) ? (a1 - a3) : (a3 - a1))) {
                        if (arg0->fA == 1) {
                            func_8001123C(0xF, rec, 1);
                        } else if ((s16)obj->f18 != 0xE1) {
                            func_80015268(rec);
                            func_8001123C(0, rec, arg0->fA);
                        } else if (!(obj->f22 & 0x10)) {
                            func_8001123C((d < 0) ? 0xA : 0x22, rec, arg0->fA);
                        } else {
                            func_8001123C((d <= 0) ? 0x22 : 0xA, rec, arg0->fA);
                        }
                    }
                }
            }
        }
    } while (--i != 0);
}

