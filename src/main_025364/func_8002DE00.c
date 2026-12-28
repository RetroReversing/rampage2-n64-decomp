#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8000AA30();
u16 func_80037DDC(s32, void *);
extern s32 D_80096CC4;
extern s32 D_80096DC4;
extern s32 D_800A3234;
extern s32 D_800A3334;
extern s16 D_800D46A8;
extern void *D_801731C0;
extern u16 D_80173294;

void func_8002DE00(void *arg0) {
    void *temp_v0;
    void *temp_v1;
    s16 temp_v0_2;
    s32 var_v1;
    u16 var_a1;
    u16 var_a2;

    temp_v0 = *(void **)((s8 *)arg0 + 0x10);
    if (temp_v0 != NULL) {
        temp_v1 = *(void **)((s8 *)temp_v0 + 0x68);
        if (temp_v1 == NULL) {
            func_8000AA30();
            return;
        }
        var_a2 = *(u16 *)((s8 *)temp_v1 + 0x14);
        var_a1 = *(u16 *)((s8 *)D_801731C0 + 0x14);
        temp_v0_2 = var_a2 - var_a1;
        if ((temp_v0_2 < 0 ? -temp_v0_2 : temp_v0_2) >= 0x258) {
            if ((s16) var_a1 >= D_800D46A8) {
                var_a2 += D_80173294;
            } else {
                var_a1 += D_80173294;
            }
        }
        var_v1 = var_a1 << 0x10;
        if ((var_v1 >> 0x10) >= (s16) var_a2) {
            *(s16 *)((s8 *)arg0 + 0x38) = 1;
            if (*(u16 *)((s8 *)arg0 + 6) == 0x11) {
                func_80037DDC(&D_800A3334, D_801731C0);
            } else {
                func_80037DDC(&D_80096DC4, D_801731C0);
            }
        } else {
            *(s16 *)((s8 *)arg0 + 0x38) = 2;
            if (*(u16 *)((s8 *)arg0 + 6) == 0x11) {
                func_80037DDC(&D_800A3234, D_801731C0);
            } else {
                func_80037DDC(&D_80096CC4, D_801731C0);
            }
        }
    }
}

