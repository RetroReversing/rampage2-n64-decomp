#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void *D_801731C0;

s32 func_80014DEC(void *arg0) {
    void *temp_v0;
    void *temp_v1;
    int d;
    s16 t;

    temp_v0 = *(void **)((s8 *)arg0 + 0x14);
    if (temp_v0 == NULL) {
        return 3;
    }
    temp_v1 = *(void **)((s8 *)temp_v0 + 0x68);
    if (temp_v1 == NULL) {
        return 3;
    }
    d = (*(u16 *)((s8 *)D_801731C0 + 0x18) - *(u16 *)((s8 *)temp_v1 + 0x18)) - 0x23;
    t = d;
    if (t <= 0) {
        t = -t;
        if (t < 0x18) {
            return 4;
        }
        if (t < 0x30) {
            return 5;
        }
        return (-(t >= 0x48) & 7) | 6;
    } else {
        if (t < 0x18) {
            return 3;
        }
        if (t < 0x30) {
            return 2;
        }
        return t < 0x48;
    }
}

