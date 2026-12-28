#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void *func_8001B7D0(u16);
extern void *D_801731C0;

void func_800212C4(void *arg0) {
    u16 f5A;
    u16 f1B2;
    s32 a;
    u16 f1B2_2;
    u16 b;
    void *s1;
    s32 x;
    void *r;

    s1 = *(void **)((s8 *)arg0 + 0x68);
    D_801731C0 = s1;
    f5A = *(u16 *)((s8 *)arg0 + 0x5A);
    if (((f5A != 0x1F) & (f5A != 0x57)) && (f5A != 0x37)) {
        if (f5A == 0x10) {
            f1B2_2 = *(u16 *)((s8 *)arg0 + 0x1B2);
            if (f1B2_2 != 0) {
                r = func_8001B7D0(f1B2_2);
                if (r != NULL) {
                    *(s16 *)((s8 *)s1 + 0x80) = (s16)(*(u16 *)((s8 *)r + 8) - (*(u16 *)((s8 *)arg0 + 0x128) + 9));
                }
            }
        } else {
            if ((((f5A == 2) | (f5A == 0x4E)) == 0) || (*(u16 *)((s8 *)arg0 + 0x1BE) == 0) || (*(s32 *)((s8 *)s1 + 0x10) > 0)) {
                if (*(u16 *)((s8 *)arg0 + 0x1B0) == 0) {
                    *(s16 *)((s8 *)s1 + 0x80) = (s16)(*(u16 *)((s8 *)arg0 + 0x128) + 0x1000);
                    return;
                }
                f1B2 = *(u16 *)((s8 *)arg0 + 0x1B2);
                if ((f1B2 != 0) && (r = func_8001B7D0(f1B2), r != NULL)) {
                    a = *(u16 *)((s8 *)r + 8);
                    b = *(u16 *)((s8 *)arg0 + 0x128);
                    if ((*(u16 *)((s8 *)arg0 + 0x5A) == 9) || (*(u16 *)((s8 *)arg0 + 0x1B0) == 3)) {
                        *(s16 *)((s8 *)s1 + 0x80) = (s16)(a - (b + 9));
                    } else {
                        x = a + 0x32;
                        a = b + x;
                        *(s16 *)((s8 *)s1 + 0x80) = a;
                    }
                }
            }
        }
    }
}

