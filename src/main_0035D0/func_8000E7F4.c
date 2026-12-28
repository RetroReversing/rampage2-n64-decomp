#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x04];
    s16 f04;
    u8 pad06[0x02];
    u16 f08;
    u8 pad0A[0x04];
    s16 f0E;
    u8 pad10[0x04];
    u16 f14;
    u8 pad16[0x0E];
    s16 f24;
    s16 f26;
    s16 f28;
    u8 pad2A[0x584 - 0x2A];
} Entry;
typedef struct {
    u8 pad0[0x04];
    s16 f04;
    u8 pad06[0x02];
    u16 f08;
    u8 pad0A[0x04];
    s16 f0E;
} Arg;
extern u16 D_801203E4;
extern Entry D_80159390[];

void func_8000E7F4(Arg *arg0) {
    u16 n;
    u16 key;
    Entry *p;

    n = D_801203E4;
    p = D_80159390;
    if (n != 0) {
        if (arg0->f08 == 0x300) {
            key = 0x200;
        } else if (arg0->f08 == 0x200) {
            key = 0x100;
        } else {
            return;
        }
        do {
            if (p->f14 < 0x10 && p->f08 == key && p->f0E > arg0->f04) {
                if (arg0->f0E >= p->f0E || arg0->f0E >= p->f04) {
                    p->f24 = 0;
                    p->f28 = 0;
                    p->f26 = 0;
                }
            }
            p++;
        } while (--n != 0);
    }
}

