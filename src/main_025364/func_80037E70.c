#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_8008774C;
extern s32 D_801731AC;
extern s32 D_801731B4;
extern void *D_801731C0;

void func_80037E70(void *arg0, void *arg1) {
    s32 pad[2];
    s32 var_a2;
    s32 temp_v0;
    u16 temp_a2;
    u16 var_v1;

    temp_a2 = *(u16 *)((s8 *)arg1 + 0x14);
    temp_v0 = (s32)(*(u16 *)((s8 *)arg1 + 0x1E) << 0x10) >> 0x11;
    if (*(u16 *)((s8 *)arg1 + 0x22) & 0x10) {
        var_a2 = temp_a2 - temp_v0;
    } else {
        var_a2 = temp_a2 + temp_v0;
    }
    var_v1 = *(u16 *)((s8 *)arg0 + 0x5A);
    *(s16 *)((s8 *)arg0 + 0xF4) = var_a2;
    if (*(s16 *)((s8 *)arg0 + 0x5A) >= 0x68) {
        var_v1 = 0x67;
    }
    D_801731B4 = (s16)var_v1;
    D_801731C0 = arg1;
    D_801731AC = (s16)var_a2;
    ((void (*)())*((s32 *)((s8 *)&D_8008774C + ((s16)var_v1 * 4))))(arg0, arg1, var_a2);
}

