#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_80023E44();
void *func_800306EC();
extern void *volatile D_801731C0;

s32 func_80001564(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    char *temp_v0;
    void *volatile *pp;

    temp_v0 = func_800306EC();
    *(s16 *)(temp_v0 + 0x10) = arg0;
    *(s16 *)(temp_v0 + 0x14) = arg1;
    *(s32 *)(temp_v0 + 0x20) = 0x7000;
    pp = &D_801731C0;
    *pp = func_80023E44();
    *(s32 *)((char *)D_801731C0 + 0x40) = arg2;
    *(s32 *)((char *)D_801731C0 + 0x44) = arg3;
    *(s32 *)((char *)D_801731C0 + 0x78) = arg4;
    *(u16 *)((char *)D_801731C0 + 0x22) |= 0xC;
    *(u16 *)((char *)D_801731C0 + 0x6C) |= 0x20;
    return (s32)*pp;
}

