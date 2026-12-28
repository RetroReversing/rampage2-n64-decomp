#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80023E44();
void *func_800306EC();
s32 func_80046F70(void *, void *);
extern s32 D_8008C1C0;
extern void *D_801731C0;

void func_80048640(s8 *arg0) {
    void **p;
    s32 saved;
    s32 v;

    if (*(s32 *)(arg0 + 0x16C) == 0) {
        p = &D_801731C0;
        saved = (s32)*p;
        *(s32 *)((s8 *)func_800306EC() + 0x20) = 0x5000;
        v = func_80023E44();
        *p = (void *)v;
        *(s32 *)(arg0 + 0x16C) = v;
        *p = (void *)saved;
    }
    func_80046F70(arg0, &D_8008C1C0);
}

