#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern struct { void *value; } D_801731C0;
extern void *D_801731DC;
extern s32 D_80095D94;
void *func_800306EC(void);
void func_80023E44(s32 *);

void func_80016F14(void) {
    void *temp_s1;
    void *temp_v0;
    s32 *p;

    temp_s1 = D_801731C0.value;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    *(u16 *)((s8 *)temp_v0 + 0x10) = *(u16 *)((s8 *)D_801731C0.value + 0x14);
    *(u16 *)((s8 *)temp_v0 + 0x14) = *(u16 *)((s8 *)D_801731C0.value + 0x18);
    p = &D_80095D94;
    *(s32 **)((s8 *)temp_v0 + 0x28) = p;
    *(s32 *)((s8 *)temp_v0 + 0x20) = *(u16 *)((s8 *)D_801731C0.value + 0x80) + 1;
    *(s32 *)temp_v0 = *p;
    func_80023E44(p);
    D_801731C0.value = temp_s1;
}

