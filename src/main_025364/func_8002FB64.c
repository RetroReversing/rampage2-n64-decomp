#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    u8 pad[0x24];
    s32 *f28;
} Obj;

s32 func_80023E44(Obj *);
Obj *func_800306EC(void);
extern s32 D_80095CE4;
extern s32 D_8009FA6C;
extern s16 D_800DE29A;
extern Obj *D_801731DC;

void func_8002FB64(void *arg0) {
    Obj *m = D_801731DC = func_800306EC();
    if (D_800DE29A < 0x54) {
        m->f28 = &D_80095CE4;
    } else {
        m->f28 = &D_8009FA6C;
    }
    m->f0 = *m->f28;
    *(s32 *)((s8 *)arg0 + 0x1FC) = func_80023E44(m);
}

