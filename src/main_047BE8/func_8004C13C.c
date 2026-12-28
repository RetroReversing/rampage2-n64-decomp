#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_800D5A2A;
extern u16 D_8012011C;
extern u16 D_801698E4;

s32 func_8004C13C(void *arg0) {
    s16 temp_v1;

    if (*(u16 *)((s8 *)arg0 + 0x18E) == 0 && *(u16 *)((s8 *)arg0 + 0x1B0) == 0) {
        if ((D_8012011C == 0) && (D_800D5A2A != 0)) {
            temp_v1 = *(s16 *)((s8 *)(*(void **)((s8 *)arg0 + 0x68)) + 0x14);
            if (temp_v1 >= (s32) D_800D5A2A && (s32) D_801698E4 >= temp_v1) {
                if ((temp_v1 - D_800D5A2A) < 0x21) {
                    if (*(u16 *)((s8 *)arg0 + 0x168) != 7) {
                        return 1;
                    }
                } else if ((D_801698E4 - temp_v1) < 0x21) {
                    if (*(u16 *)((s8 *)arg0 + 0x168) != 3) {
                        return 1;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}

