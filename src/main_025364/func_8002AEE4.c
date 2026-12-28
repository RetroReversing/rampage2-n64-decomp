#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;
extern void *D_801731DC;
extern s32 D_8009671C;
void *func_800306EC(void);
s32 func_80023E44(s32);

void func_8002AEE4(s16 arg0, s16 arg1) {
    void **base;
    void *saved;
    void *obj;
    s32 cnt;

    base = &D_801731C0;
    saved = *base;
    obj = func_800306EC();
    D_801731DC = obj;
    *(s16 *)((s8 *)obj + 0x10) = arg0;
    *(s16 *)((s8 *)obj + 0x14) = arg1;
    cnt = *(u16 *)((s8 *)saved + 0x80);
    *(s32 *)((s8 *)obj + 0x28) = (s32)&D_8009671C;
    *(s32 *)((s8 *)obj + 0) = 0x4F0035B6;
    cnt = cnt + 1;
    *(s32 *)((s8 *)obj + 0x20) = cnt;
    func_80023E44(cnt);
    *base = saved;
}

