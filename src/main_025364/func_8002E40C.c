#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8002E6C0(void *); /* matched callee */
extern u16 D_800D46A8;
extern void *D_801731C0;
extern u16 D_80173294;

void func_8002E40C(void *arg0) {
    int temp_v0;
    s16 var_v1;

    temp_v0 = *(u16 *)((s8 *)D_801731C0 + 0x14) - D_800D46A8;
    var_v1 = temp_v0;
    temp_v0 = var_v1;
    if (temp_v0 >= 0) {
        if (temp_v0 >= 0x2BC) {
            goto block_6;
        }
    } else if (-temp_v0 >= 0x2BC) {
block_6:
        var_v1 += D_80173294;
    }
    if (*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10) {
        if (var_v1 >= 0x259) {
            var_v1 -= 0x258;
        }
        *(u16 *)((s8 *)D_801731C0 + 0x14) = (u16)(var_v1 + D_80173294);
    } else if (var_v1 < -0x96) {
        *(u16 *)((s8 *)D_801731C0 + 0x14) = (u16)(*(u16 *)((s8 *)D_801731C0 + 0x14) + 0x96);
    }
    func_8002E6C0(arg0);
}

