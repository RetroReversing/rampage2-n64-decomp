#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern struct { void *value; } D_801731C0;
extern void *D_801731DC;
void *func_800306EC(void);
void func_80023E44(void);
void func_80016FA8(void *);

void func_80017084(void *arg0, s32 *arg1) {
    void *temp_v0;
    void *temp_s2;

    temp_s2 = D_801731C0.value;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    *(u16 *)((s8 *)temp_v0 + 0x10) = *(u16 *)((s8 *)D_801731C0.value + 0x14);
    *(u16 *)((s8 *)temp_v0 + 0x14) = *(u16 *)((s8 *)D_801731C0.value + 0x18);
    *(s32 **)((s8 *)temp_v0 + 0x28) = arg1;
    *(s32 *)((s8 *)temp_v0 + 0x20) = *(u16 *)((s8 *)D_801731C0.value + 0x80) + 1;
    *(s32 *)temp_v0 = *arg1;
    func_80023E44();
    if (*(s32 *)((s8 *)arg0 + 0x40) != 0) {
        func_80016FA8(arg0);
    }
    D_801731C0.value = temp_s2;
}

