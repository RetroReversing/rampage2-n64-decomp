#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    s16 f18;
} Sub;

typedef struct {
    u16 f0;
    u8 pad2[0x58 - 0x2];
    u16 f58;
    u8 pad5A[0x68 - 0x5A];
    Sub *f68;
    u8 pad6C[0x1B0 - 0x6C];
    u16 f1B0;
    u16 f1B2;
    u16 f1B4;
    u8 pad1B6[0x21C - 0x1B6];
} Rec;

extern Rec D_80153F94[];
extern Sub *D_801731C0;
u16 func_8001E3B8(Rec *arg0, void *arg1);

#define ABS(x) ((x) >= 0 ? (x) : -(x))

u16 func_8001EAA4(Rec *arg0, void *arg1, u16 arg2) {
    u16 i = 7;

    do {
        if (i != arg0->f0) {
            Rec *r = &D_80153F94[i];
            if ((r->f58 & 1) && (r->f1B0 != 0) & (r->f1B0 == 1) && (r->f1B2 == arg2)) {
                if (ABS(r->f1B4 - arg0->f1B4) < 2) {
                    if (D_801731C0->f18 >= r->f68->f18) {
                        if (ABS(D_801731C0->f18 - r->f68->f18) < 20) {
                            return 1;
                        }
                    }
                }
            }
        }
    } while (--i != 0);
    return func_8001E3B8(arg0, arg1);
}

