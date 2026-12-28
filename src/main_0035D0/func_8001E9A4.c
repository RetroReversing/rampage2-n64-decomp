#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x58];
    u16 f58;
    u8 pad5A[0x1B0 - 0x5A];
    u16 f1B0;
    u16 f1B2;
    u16 f1B4;
    u8 pad1B6[0x21C - 0x1B6];
} Rec;

extern Rec D_80153F94[];
u16 func_8001E560(s32 arg0, void *arg1);

#define ABS(x) ((x) >= 0 ? (x) : -(x))

u16 func_8001E9A4(u16 arg0, u16 *arg1, void *arg2, u16 arg3) {
    u16 i = 7;

    do {
        if (i != *arg1) {
            Rec *r = &D_80153F94[i];
            if ((r->f58 & 1) && (r->f1B0 != 0) & (r->f1B0 == 1) && (r->f1B2 == arg3)) {
                if (ABS(r->f1B4 - arg0) < 2) {
                    return 1;
                }
            }
        }
    } while (--i != 0);
    return func_8001E560((s32)arg1, arg2);
}

