#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *volatile D_801731C0;
extern void *D_801731DC;
extern s32 D_80096000;
void *func_800306EC(void);
void func_80023E44(void);

void func_80011E88(void) {
    void *temp_s1;
    void *temp_v0;
    s32 *p;

    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    *(u16 *)((s8 *)temp_v0 + 0x10) = *(u16 *)((s8 *)D_801731C0 + 0x14);
    *(u16 *)((s8 *)temp_v0 + 0x14) = *(u16 *)((s8 *)D_801731C0 + 0x18) - 0xA;
    p = &D_80096000;
    *(s32 *)((s8 *)temp_v0 + 0x20) = 0x4100;
    *(s32 **)((s8 *)temp_v0 + 0x28) = p;
    *(s32 *)temp_v0 = *p;
    temp_s1 = D_801731C0;
    func_80023E44();
    D_801731C0 = temp_s1;
}

