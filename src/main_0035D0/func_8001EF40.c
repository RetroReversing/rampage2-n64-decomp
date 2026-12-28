#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80010E5C(s32, s32);
void *func_8001B7D0(u16);

s32 func_8001EF40(u8 *arg0) {
    u16 a;
    u16 b;
    u8 *s1;
    u8 *q;

    if (*(u16 *)(arg0 + 0x1B0) != 0) {
        a = *(u16 *)(arg0 + 0x1B2);
        if (a != 0) {
            s1 = func_8001B7D0(a);
            if (s1 != 0) {
                if (*(u16 *)(s1 + 0x14) == 4) {
                    if (*(u16 *)(arg0 + 0x1B0) == 3) {
                        goto set;
                    }
                    b = *(u16 *)(arg0 + 0x1B4);
                    if (b != 0) {
                        q = *(u8 **)func_80010E5C(b, (s32) s1);
                        if (*(s16 *)(*(u8 **)(arg0 + 0x68) + 0x18) < *(s16 *)(q + 0x18)) {
set:
                            *(u16 *)(s1 + 0x32) = *(u16 *)arg0;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
