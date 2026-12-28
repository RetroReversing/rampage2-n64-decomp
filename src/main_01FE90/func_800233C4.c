#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
M2C_UNK func_80024564(void *);                      /* extern */
M2C_UNK func_8002461C(void *);                      /* extern */
extern void *D_801731C0;

void func_800233C4(void *arg0) {
    u16 temp_v0_2;
    void *temp_v0;

    temp_v0 = D_801731C0 = *(void **)((s8 *)arg0 + 0x68);
    if ((temp_v0 != NULL) && ((temp_v0_2 = *(u16 *)((s8 *)arg0 + 0x5A), (((temp_v0_2 == 2) | (temp_v0_2 == 0x4E)) == 0)) || (*(u16 *)((s8 *)arg0 + 0x1BE) == 0) || (*(s32 *)((s8 *)temp_v0 + 0x10) > 0)) && (*(u16 *)((s8 *)arg0 + 0x12C) != *(u16 *)((s8 *)temp_v0 + 0x80))) {
        func_8002461C(temp_v0);
        func_80024564(temp_v0);
    }
}

