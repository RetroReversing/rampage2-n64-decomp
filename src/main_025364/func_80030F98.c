#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_80169710;
extern s32 D_8018EFD0[];

s32 func_80030F98(void) {
    s32 acc;
    s32 i;
    s32 j;

    acc = 0;
    /*__repair_loop_weight*/do {do {do { i = 0; } while (0);} while (0);} while (0);
    do {
        j = 0;
        do {
            if (D_8018EFD0[j] == i + 1) {
                acc |= (D_80169710 & (0x3FF << (i * 10)));
            }
            j++;
        } while (j < 7);
        i++;
    } while (i < 3);
    return acc;
}

