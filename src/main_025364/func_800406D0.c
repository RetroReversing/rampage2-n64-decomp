#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_801731C0;
void func_80040EEC(s16, void *);

void func_800406D0(void *arg0) {
    s16 var_s0;

    D_801731C0 = *(s32 *)arg0;
    if (*(u16 *)((s8 *)arg0 + 0x28) != 0) {
        switch (*(u16 *)((s8 *)arg0 + 0x14)) {
            case 0:
                var_s0 = 1;
                func_80040EEC(1, arg0);
                *(u16 *)((s8 *)arg0 + 0x28) = 1;
                break;
            case 2:
                var_s0 = 3;
                break;
            case 3:
                var_s0 = 3;
                break;
            default:
                *(u16 *)((s8 *)arg0 + 0x14) = 0;
                var_s0 = 4;
                break;
        }
        func_80040EEC(var_s0, arg0);
        *(u16 *)((s8 *)arg0 + 0x28) = 0;
    }
}

