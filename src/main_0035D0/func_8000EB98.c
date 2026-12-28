#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    void *f20;
    u8 pad24[0x70];
    s16 f94;
    u8 pad96[0x4EE];
} Obj_eb98;

extern Obj_eb98 D_80159390[];
extern u16 D_801203E4;
extern s32 D_800A3E98;

Obj_eb98 *func_8000EB98(void) {
    u16 cnt;
    Obj_eb98 *p;
    Obj_eb98 *ret;

    p = D_80159390;
    cnt = D_801203E4;
    ret = NULL;
    if (cnt != 0) {
        do {
            if (p->f20 == &D_800A3E98 && p->f94 == 0) {
                p->f94 = 1;
                ret = p;
                break;
            }
            p++;
        } while (--cnt != 0);
    }
    return ret;
}

