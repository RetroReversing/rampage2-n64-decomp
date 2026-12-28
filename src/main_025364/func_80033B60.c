#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u16 func_80037DDC(s32 *, void *);
void func_80033954(void *arg0);
extern s32 D_8009EE6C;
extern s32 D_800A0D8C;
extern void *volatile D_801731C0;

void func_80033B60(void *arg0) {
    s16 var_v1;
    u8 *d_1;
    u8 *d_2_;
    u8 *d_3;
    u8 *d_4;
    u8 *d_2;
    s32 a1;
    s32 a2;

    if (*(u16 *)((u8 *)arg0 + 0x18) != 0) {
        func_80033954(arg0);
        return;
    }
    d_1 = (u8 *)D_801731C0;
    a1 = *(s32 *)(d_1 + 0x14);
    a2 = *(s32 *)(d_1 + 0xC);
    a1 += a2;
    *(s32 *)(d_1 + 0x14) = a1;
    d_2_ = (u8 *)D_801731C0;
    a1 = *(s32 *)(d_2_ + 0x10) + (*(s32 *)((u8 *)arg0 + 0x10));
    if (a1 > 0xC000) {
        a1 = 0xC000;
    }
    *(s32 *)(d_2_ + 0x10) = a1;
    d_3 = (u8 *)D_801731C0;
    *(s32 *)(d_3 + 0x18) = *(s32 *)(d_3 + 0x18) + a1;
    var_v1 = 0xD9;
    if (*(u16 *)((u8 *)arg0 + 4) == 9) {
        var_v1 = 0xE0;
    }
    d_4 = (u8 *)D_801731C0;
    if (*(s16 *)(d_4 + 0x18) >= var_v1) {
        *(s16 *)((u8 *)arg0 + 6) = 0x17;
        *(s16 *)((u8 *)arg0 + 0xA) = 0;
        *(s32 *)((u8 *)arg0 + 0x10) = 0;
        d_2 = (u8 *)D_801731C0;
        *(s32 *)(d_2 + 0x10) = 0;
        d_2 = (u8 *)D_801731C0;
        *(s16 *)(d_2 + 0x18) = var_v1;
        if (*(u16 *)((u8 *)arg0 + 4) == 9) {
            func_80037DDC(&D_8009EE6C, D_801731C0);
        } else {
            func_80037DDC(&D_800A0D8C, D_801731C0);
        }
    }
}

