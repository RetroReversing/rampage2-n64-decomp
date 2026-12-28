#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80046F70(void *, s32 *);
void func_80047AE8(void *);
extern s32 D_8008BB84;
extern s32 D_8008BBA0;
extern s32 D_8008BBBC;
extern void *volatile D_801731C0;

void func_80047A28(void *arg0) {
    s32 *var_a1;
    u16 temp_a1;
    u16 temp_v0;

    *(s16 *)((s8 *)arg0 + 0x164) = 0;
    temp_a1 = *(u16 *)((s8 *)arg0 + 0x1B0);
    if ((u32)(temp_a1 - 1) < 2U) {
        var_a1 = &D_8008BBBC;
    } else {
        temp_v0 = *(u16 *)((s8 *)arg0 + 0x5C);
        if ((temp_v0 == 2) || (temp_v0 == 0x4E)) {
            func_80047AE8(arg0);
            return;
        }
        if ((temp_a1 != 0) || (*(u16 *)((s8 *)arg0 + 0xCC) != 5)) {
            var_a1 = &D_8008BB84;
        } else {
            *(s16 *)((s8 *)arg0 + 0x164) = 1;
            var_a1 = &D_8008BBA0;
        }
    }
    *(s32 *)((s8 *)D_801731C0 + 0xC) = 0;
    *(s32 *)((s8 *)D_801731C0 + 0x10) = 0;
    *(s32 *)((s8 *)arg0 + 0x104) = 0;
    *(s32 *)((s8 *)arg0 + 0x100) = 0;
    func_80046F70(arg0, var_a1);
}

