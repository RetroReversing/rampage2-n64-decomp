#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_800D5A2A;
extern u16 D_8012011C;
extern u16 D_801698E4;
extern void *D_801731C0;

void func_80042304(void) {
    s16 temp_a0;
    void *p = D_801731C0;

    if ((D_8012011C == 0) && (D_800D5A2A != 0)) {
        temp_a0 = *(s16 *)((s8 *)p + 0x14);
        if ((temp_a0 >= (s32) D_800D5A2A) && ((s32) D_801698E4 >= temp_a0)) {
            *(s32 *)((s8 *)p + 0x44) = **(s32 ***)((s8 *)p + 0x5C);
        }
    }
}

