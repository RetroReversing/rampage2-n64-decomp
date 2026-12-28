#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80019728(s32, void *);
extern void *D_801731C0;

void func_80019434(s32 arg0, void *arg1) {
    if (*(u16 *)((s8 *)arg1 + 0xC) == 1) {
        *(s16 *)((s8 *)arg1 + 0xA) = 0xF;
        *(u16 *)((s8 *)arg1 + 0xC) = 0U;
        *(s16 *)((s8 *)arg1 + 8) = 0x46;
        if (!(*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10)) {
            *(s32 *)((s8 *)D_801731C0 + 0xC) = 0xFFFD8000;
        } else {
            *(s32 *)((s8 *)D_801731C0 + 0xC) = 0x28000;
        }
        func_80019728(arg0, arg1);
    }
}

