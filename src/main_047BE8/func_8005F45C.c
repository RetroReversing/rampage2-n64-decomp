#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8005DFF0(s32);
void func_80060D70(void *, s32, s32);
extern s32 D_80152590[];
extern u8 D_80155580[];
extern u8 D_80155584[];
extern s8 D_BCD0A0[];

s32 func_8005F45C(u32 arg0, void *arg1) {
    u32 idx;
    s32 *base;
    s32 *slot;
    s32 off;
    s32 tmp;

    idx = arg0;
    if (arg0 == 0xFFFF) {
        idx = *(u32 *)(*(u8 **)((u8 *)arg1 + 0x34) + 0xC);
    }
    idx = idx & -(idx < 0x6AF);
    base = D_80152590;
    off = idx * 8;
    slot = base + idx;
    if (*slot == 0) {
        tmp = func_8005DFF0(*(s32 *)(D_80155584 + off));
        *slot = tmp;
        func_80060D70(D_BCD0A0 + *(s32 *)(D_80155580 + off), *(s32 *)(D_80155584 + off), tmp);
    }
    return *slot;
}
