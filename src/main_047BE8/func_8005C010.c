#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u32 D_8016AAD0[];
extern u32 D_801553C0;
extern u8 D_801201A6;
extern u32 D_800D4DE0;
extern u8 D_801696EA;
extern u32 *D_8016984C;

void osCreateMesgQueue(void *, s32, s32);
s32 osContInit(void *, u8 *, void *);
s32 osContSetCh(s32);
s32 osSetEventMesg(s32, void *, s32);

void func_8005C010(void) {
    u32 *var_v1;
    u32 var_v0;
    s32 var_a0;

    osCreateMesgQueue(&D_8016AAD0, (s32) &D_801553C0, 1);
    osSetEventMesg(5, &D_8016AAD0, 0);
    osContInit(&D_8016AAD0, &D_801201A6, &D_800D4DE0);
    osContSetCh(3);
    var_a0 = 3;
    var_v1 = (u32 *) &D_8016984C;
    var_v0 = (u32) &D_801696EA;
    do {
        *var_v1 = var_v0;
        var_v1 -= 1;
        var_a0 -= 1;
        var_v0 -= 6;
    } while (var_a0 >= 0);
}

