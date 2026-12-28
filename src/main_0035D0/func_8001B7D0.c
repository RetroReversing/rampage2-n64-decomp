#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0x584];
} Struct584;

extern s16 D_801203E4;
extern Struct584 D_80159390[];

Struct584 *func_8001B7D0(u16 arg0) {
    Struct584 *p;
    u16 cnt;
    u16 i;

    if (arg0 == 0 || D_801203E4 == 0) {
        return NULL;
    }
    p = D_80159390;
    cnt = D_801203E4;
    i = 1;
    if (i != arg0) {
        while (1) {
            p++;
            if (--cnt == 0) {
                break;
            }
            if ((i = i + 1) == arg0) {
                break;
            }
        }
    }
    return p;
}

