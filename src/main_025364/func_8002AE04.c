#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80023E44();
void func_8002A96C(void *);
void *func_800306EC(void);
extern s32 D_80096000;
extern s32 D_80096774;
extern s32 data_80096774;
extern struct { void *value; } D_801731C0;
extern void *D_801731DC;

void func_8002AE04(void *arg0) {
    s32 *var_v1;
    void *saved;
    void *obj;

    saved = D_801731C0.value;
    obj = D_801731DC = func_800306EC();
    func_8002A96C(arg0);
    if (*(u16 *)((s8 *)arg0 + 6) == 0x11) {
        var_v1 = &D_80096000;
    } else if (*(s16 *)((s8 *)D_801731C0.value + 0x18) >= 0xF1) {
        var_v1 = &D_80096774;
    } else {
        var_v1 = &data_80096774;
    }
    *(s32 **)((s8 *)obj + 0x28) = var_v1;
    *(s32 *)((s8 *)obj + 0) = *var_v1;
    *(u16 *)((s8 *)obj + 0x10) = *(u16 *)((s8 *)D_801731C0.value + 0x14);
    *(s16 *)((s8 *)obj + 0x14) = *(s16 *)((s8 *)D_801731C0.value + 0x18) - 0x14;
    *(s32 *)((s8 *)obj + 0x20) = 0x4100;
    func_80023E44();
    D_801731C0.value = saved;
}

