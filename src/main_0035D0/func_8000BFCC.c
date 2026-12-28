#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_801731B8[];
extern void (*D_80084FD8[2])(void *, s32, void *, s32);

void func_8000BFCC(s32 arg0, void *arg1) {
    s32 temp_s1;
    u16 a1;
    void (**fp)(void *, s32, void *, s32);

    if ((u16)*(u16 *)((s8 *)arg1 + 0x16) < (u16)*(u16 *)((s8 *)arg1 + 0)) {
        a1 = *(u16 *)((s8 *)arg1 + 0x76);
        fp = D_80084FD8;
        if (((a1 == 0) | (a1 >= 2)) != 0) {
            *(s16 *)((s8 *)arg1 + 0x14) = 9;
            return;
        }
        temp_s1 = D_801731B8[0];
        fp = fp + a1;
        D_801731B8[0] = arg0;
        (*fp)(arg1, a1, fp, arg0);
        D_801731B8[0] = temp_s1;
        return;
    }
    *(s16 *)((s8 *)arg1 + 0x14) = 0xE;
    *(s16 *)((s8 *)arg1 + 0x30) = 0;
    *(u16 *)((s8 *)arg1 + 0x16) = 0;
}

