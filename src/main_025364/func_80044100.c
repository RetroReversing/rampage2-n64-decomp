#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern char D_80153F94[];
extern void *volatile D_801731C0;

void func_80044100(void) {
    u16 var_a0;
    u16 temp_v1;
    void *temp_v1_2;
    int x;

    temp_v1 = *(u16 *)((s8 *)*(s32 **)((s8 *)D_801731C0 + 0x90) + 0x12A);
    if (temp_v1 != 0) {
        temp_v1_2 = (temp_v1 * 0x21C) + D_80153F94;
        var_a0 = *(u16 *)((s8 *)temp_v1_2 + 0x120);
        if (*(s16 *)((s8 *)temp_v1_2 + 0x122) != 0) {
            x = (s16)var_a0;
            if (*(u16 *)((s8 *)temp_v1_2 + 0x168) == 7) {
                x += 0xC;
            } else {
                x -= 0xC;
            }
            *(s16 *)((s8 *)D_801731C0 + 0x14) = x;
            *(s16 *)((s8 *)D_801731C0 + 0x18) = 0xE1;
        }
    }
}

