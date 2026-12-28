#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x14];
    u16 m14;
    u8 pad16[0x8];
    u16 m1E;
    u8 pad20[0x38];
    u16 m58;
    u8 pad5A[0x584 - 0x5A];
} Rec_func_8000BE44_entry;

extern Rec_func_8000BE44_entry D_80159390[];

s32 func_8000BE44(Rec_func_8000BE44_entry *arg0) {
    u16 i = arg0->m1E;
    Rec_func_8000BE44_entry *p = D_80159390;

    if (i != 0) {
        u16 n = i;
        do {
            if (p->m1E < n && p->m14 < 0x11 && p->m58 == 0) {
                return 0;
            }
            p++;
        } while (--i != 0);
    }
    return 1;
}

