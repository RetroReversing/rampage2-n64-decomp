#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 *D_8016A600;
extern s16 D_8016A78E;

s32 func_8003F864(u16 *);

void func_8002FCA0(void) {
    u16 *temp_s0;

    temp_s0 = D_8016A600;
    if (D_8016A78E >= (s32) *temp_s0) {
        func_8003F864(temp_s0);
        temp_s0 = temp_s0 + 0x6;
        D_8016A600 = temp_s0;
    }
}

