#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 f0;
    u16 f2;
    s16 f4;
    u16 f6;
    s32 f8;
    u8 pad[0x21C - 0xC];
} Rec;

extern s16 D_800813E8;
extern Rec D_80153F94[];

Rec *func_80025818(Rec *arg0) {
    s16 best = 0;
    Rec *ret = NULL;
    s32 i;

    if (D_800813E8 != 0) {
        for (i = 0; i < 7; i++) {
            Rec *p = &D_80153F94[i];
            if (arg0 != p && p->f0 != 0) {
                s16 val = p->f4;
                if (val > 0) {
                    if (val > best) {
                        if (val != 1 || p->f8 > 0x10FFFF) {
                            best = val;
                            ret = p;
                        }
                    }
                }
            }
        }
    }
    return ret;
}

