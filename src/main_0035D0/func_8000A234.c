#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003C34C(s32, void *);
void func_80060F30(void *, s32);
extern void *volatile D_801731C0;

s32 func_8000A234(s16 arg0, s16 arg1, void *arg2, void *arg3) {
    if (arg2 == NULL) {
        return 0;
    }
    *(u16 *)((s8 *)arg2 + 0x24) = (u16)(*(u16 *)((s8 *)arg2 + 0x24) + 1);
    func_8003C34C(0x28, arg2);
    func_80060F30(arg2, 4);
    *(s16 *)((s8 *)arg3 + 8) = 3;
    *(void **)((s8 *)arg3 + 0x60) = arg2;
    {
        u16 callArg = *(u16 *)((s8 *)D_801731C0 + 0x22);
        *(s16 *)((s8 *)arg3 + 0x5C) = arg0;
        *(s16 *)((s8 *)arg3 + 0x5E) = arg1;
        *(u16 *)((s8 *)arg3 + 0x54) = callArg;
    }
    *(void **)((s8 *)D_801731C0 + 0x98) = arg3;
    *(u16 *)((s8 *)arg3 + 0x1A) = (u16)(*(u16 *)((s8 *)arg3 + 0x1A) + 0xA);
    return 1;
}

