#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern u16 D_800DE2F2;
extern s16 D_8016A504;
extern s32 D_8018CF84;
void func_8003BB8C(s32, void *);
void func_80060F0C(s32, s32);

void func_8003BA80(s32 arg0, void *arg1) {
    s32 a0;
    s32 a1;

    a0 = arg0;
    if (*(u16 *)((u8 *)arg1 + 0x140) != 0) {
 goto decomp_failure;
 }
    if (D_800DE2F2 >= 9) {
        a0 = a0 >> 1;
        goto block_18;
    }
    if (D_8016A504 != 0) {
        a0 = a0 >> 1;
        goto block_18;
    }
    if ((u16)(*(u16 *)((u8 *)arg1 + 0x5A) - 0x34) < 2) {
        a0 = -a0;
    }
 else {
        if (D_8018CF84 == 0) {
if (*(s32 *)((u8 *)arg1 + 0x40) < 0x78) {
            a1 = a0 / 20000;
            if (a1 >= 0x10) {
                a1 = 0xF;
            }
            func_80060F0C((s32)arg1, a1);
            a0 = 1;
        }
}
 else {
            a0 = a0 << 2;
        }
        a0 = -a0;
    }
    func_8003BB8C(a0, arg1);
    return;
    goto block_18;
decomp_failure:
    a0 = a0 >> 1;
block_18:
    a1 = a0 / 20000;
    if (a1 >= 0x10) {
        a1 = 0xF;
    }
    func_80060F0C((s32)arg1, a1);
}
