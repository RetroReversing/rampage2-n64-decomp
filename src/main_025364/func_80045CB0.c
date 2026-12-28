#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_8008B574;
extern s32 D_8008B5BC;
extern void *D_801731C0[];

void func_80045CB0(void) {
    s8 *var_a0;
    void *temp_a1;

    var_a0 = (s8 *)&D_8008B574;
    temp_a1 = *(void **)((s8 *)D_801731C0[0] + 0x90);
    if (*(u16 *)((s8 *)D_801731C0[0] + 0x22) & 0x10) {
        var_a0 = (s8 *)&D_8008B5BC;
    }
    var_a0 += *(u16 *)((s8 *)temp_a1 + 0xCC) * 8;
    *(s32 *)((s8 *)temp_a1 + 0x100) = *(s32 *)var_a0;
    *(s32 *)((s8 *)D_801731C0[0] + 0x10) = *(s32 *)(var_a0 + 4);
    *(s32 *)((s8 *)temp_a1 + 0x104) = 0x4000;
    if (*(u16 *)((s8 *)temp_a1 + 0x18E) != 0) {
        *(s32 *)((s8 *)D_801731C0[0] + 0x10) = 0xFFFA0000;
        *(s32 *)((s8 *)temp_a1 + 0x104) = 0x2000;
    }
    *(s32 *)((s8 *)D_801731C0[0] + 0xC) = 0;
}

