#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80023E44(u16);
void *func_800306EC();
extern s32 D_800A0FA0;
extern struct { void * value; } D_801731C0;
extern void *D_801731DC;

void func_8003FD34(void **arg0) {
    void *saved = D_801731C0.value;
    void *temp_v0;
    u16 temp_a0;

    D_801731C0.value = *arg0;
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    ((s32 *)temp_v0)[3] = 0x747;
    do { } while (0);
    ((s32 *)temp_v0)[8] = 0x4000;
    ((u16 *)temp_v0)[10] = ((u16 *)D_801731C0.value)[12];
    temp_a0 = ((u16 *)D_801731C0.value)[10];
    ((s32 *)temp_v0)[0] = 0x010035C2;
    ((s32 *)temp_v0)[10] = (s32)&D_800A0FA0;
    ((u16 *)temp_v0)[8] = temp_a0;
    func_80023E44(temp_a0);
    D_801731C0.value = saved;
}
