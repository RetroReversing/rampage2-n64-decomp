#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80009448(s32 *);
s32 func_80024764(s32);
extern u8 D_800DDFB8[];
extern u16 D_80158B10;

typedef struct {
    s32 f00;
    u8 pad04[0x4C];
    s32 f50;
    u8 pad54[0x1C];
    s32 f70;
    s32 f74;
} Entry;

void func_80009394(void) {
    u16 n;
    Entry *p;

    n = D_80158B10;
    if (n != 0) {
        p = (Entry *)D_800DDFB8;
        do {
            if (p->f50 != 0) {
                func_80024764(p->f50);
            }
            if (p->f00 != 0) {
                func_80024764(p->f00);
                func_80009448(&p->f00);
            }
            if (p->f70 != 0) {
                func_80024764(p->f70);
                func_80024764(p->f74);
            }
            p++;
        } while (--n != 0);
    }
    D_80158B10 = 0;
}

