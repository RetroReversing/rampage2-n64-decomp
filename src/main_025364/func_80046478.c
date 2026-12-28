#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 D_80153F94[];
extern u8 *D_801731C0;

s32 func_8003B4A4(s32 arg0, s32 arg1, void *arg2);

void func_80046478(void) {
    u8 *g;
    u8 *e;
    s32 s1;
    s32 s3;
    s32 x;
    u16 cnt;

    g = D_801731C0;
    s1 = *(u16 *)(g + 0x32);
    if (*(u16 *)(g + 0x22) & 0x10) {
        s1 = -s1;
    }
    x = ((s16)s1) >> 1;
    s1 = s1 + *(u16 *)(g + 0x14);
    s3 = *(u16 *)(g + 0x14) + x;
    cnt = 7;
    do {
        e = D_80153F94 + cnt * 0x21C;
        if (*(u16 *)(e + 0x58) & 1) {
            if (!(*(u16 *)(*(u8 **)(e + 0x68) + 0x6C) & 0x80)) {
                if (*(u16 *)(e + 0x140) == 0) {
                    if ((u16)func_8003B4A4((s16)s3, *(s16 *)((u8 *)D_801731C0 + 0x18), e) ||
                        (u16)func_8003B4A4((s16)s1, *(s16 *)((u8 *)D_801731C0 + 0x18), e) ||
                        (u16)func_8003B4A4(*(s16 *)((u8 *)D_801731C0 + 0x14), *(s16 *)((u8 *)D_801731C0 + 0x18), e)) {
                        *(s16 *)(e + 0x5A) = 0x2B;
                    }
                }
            }
        }
    } while (--cnt != 0);
}

