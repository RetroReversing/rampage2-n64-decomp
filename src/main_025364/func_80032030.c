#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800249B4();
s32 func_800320E0();
s32 func_8003C34C();
extern u8 D_80086F40[];
extern s32 D_801731C0;

void func_80032030(u8 *arg0) {
    s32 *base;
    s32 saved;
    u16 v;
    u8 *s1;

    base = &D_801731C0;
    s1 = D_80086F40;
    saved = *base;
    *(s16 *)(arg0 + 4) = 8;
    *base = *(s32 *)arg0;
    func_800320E0();
    v = *(u16 *)(arg0 + 0x1A);
    if (v >= 0xE) {
        v = 2;
    }
    if (v != 0) {
        s1 = s1 + v * 8;
        if (*(s32 *)(arg0 + 0x14) != 0) {
            func_8003C34C(*(u16 *)(s1 + 4), *(s32 *)(arg0 + 0x14));
        }
        func_800249B4(*base, *(s32 *)s1);
    }
    D_801731C0 = saved;
}

