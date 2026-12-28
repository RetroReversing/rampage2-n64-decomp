#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern struct { void * value; } D_801731C0;
extern s32 D_801731EC;
extern s32 D_80173294;
s32 func_800379E8(void);
void func_800405C4(void *arg0);
void func_80040EEC(s16 arg0, void *arg1);
void func_80040114(void *arg0) {
    s32 var_s0;
    u16 temp_v1;

    D_801731C0.value = *(void **) arg0;
    if (*(u16 *) ((s8 *) arg0 + 0x28) != 0) {
        *(s32 *) ((s8 *) D_801731C0.value + 0x10) = 0xFFF60000;
        *(s32 *) ((s8 *) D_801731C0.value + 0x18) += 0xFFF80000;
        func_80040EEC(5, arg0);
        func_800405C4(arg0);
        *(s32 *) ((s8 *) D_801731C0.value + 0xC) = 0;
        return;
    }
    var_s0 = *(s32 *) ((s8 *) D_801731C0.value + 0xC);
    if ((func_800379E8() & 0xFFFF) == 1) {
        var_s0 = -var_s0;
        *(s32 *) ((s8 *) D_801731C0.value + 0xC) = var_s0;
        temp_v1 = *(u16 *) ((s8 *) D_801731C0.value + 0x22);
        if (temp_v1 & 0x10) {
            *(u16 *) ((s8 *) D_801731C0.value + 0x22) = (u16) (temp_v1 & 0xFFEF);
        } else {
            *(u16 *) ((s8 *) D_801731C0.value + 0x22) = (u16) (temp_v1 | 0x10);
        }
    } else if (D_801731EC != 0) {
        func_80040EEC(0x10, arg0);
        return;
    }
    var_s0 += *(s32 *) ((s8 *) D_801731C0.value + 0x14);
    *(s32 *) ((s8 *) D_801731C0.value + 0x14) = var_s0 & D_80173294;
}

