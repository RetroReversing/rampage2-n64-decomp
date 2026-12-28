#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct { void *value; } PtrBox;
void *func_80023E44(void);
void *func_800306EC(void);
extern PtrBox D_801731C0;

void func_80001DAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    PtrBox *pp = &D_801731C0;
    void *saved = pp->value;
    void *temp_v0;

    temp_v0 = func_800306EC();
    *(s16 *)((s8 *)temp_v0 + 0x10) = arg0;
    *(s16 *)((s8 *)temp_v0 + 0x14) = arg1;
    *(s32 *)((s8 *)temp_v0 + 0x20) = 0x6FFF;
    pp->value = func_80023E44();
    *(s32 *)((s8 *)D_801731C0.value + 0x40) = arg2;
    *(s32 *)((s8 *)D_801731C0.value + 0x44) = arg3;
    *(s32 *)((s8 *)D_801731C0.value + 0x78) = 0;
    *(u16 *)((s8 *)D_801731C0.value + 0x22) |= 0x40C;
    *(u16 *)((s8 *)D_801731C0.value + 0x6C) |= 0x20;
    *(s16 *)((s8 *)D_801731C0.value + 0x70) = 0x7FE;
    pp->value = saved;
}

