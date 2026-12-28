#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80046288(void);
extern s16 D_800D46A8;
extern void *D_801731C0;
extern s32 D_80173294;

void func_80005D70(void *arg0) {
    s16 temp_a2;
    s16 temp_v1_2;
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = *(void **)((s8 *)arg0 + 0x14);
    if (temp_v0 != NULL) {
        temp_v1 = *(void **)((s8 *)temp_v0 + 0x68);
        if (temp_v1 == NULL) {
            *(void **)((s8 *)arg0 + 0x14) = NULL;
            return;
        }
        temp_a2 = *(s16 *)((s8 *)temp_v1 + 0x14);
        temp_v1_2 = *(s16 *)((s8 *)D_801731C0 + 0x14);
        temp_v0_2 = temp_a2 - temp_v1_2;
        if ((temp_v0_2 >= 0) ? (temp_v0_2 >= 0x1C3) : ((temp_v1_2 - temp_a2) >= 0x1C3)) {
            if (D_800D46A8 >= temp_a2) {
                temp_a2 += (s32)(D_80173294 + 1) >> 0x10;
            } else {
                temp_v1_2 += (s32)(D_80173294 + 1) >> 0x10;
            }
        }
        if (((temp_v1_2 - 0xE) > temp_a2 && (*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10)) ||
            (temp_a2 > temp_v1_2 && !(*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10))) {
            func_80046288();
        }
    }
}

