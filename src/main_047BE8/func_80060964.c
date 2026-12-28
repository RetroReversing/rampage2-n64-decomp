#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_8008F984;
extern s32 D_8008FB04[];
extern u16 D_80120090;

s32 func_80060964(u32 arg0, u32 arg1) {
    s32 a2;
    s32 a3;
    u32 a0;
    u16 *a1;
    u32 idx;

    a3 = 0;
    idx = arg1 & 0xFFFF;
    a0 = *(u16 *)*(s32 *)(D_8008F984 + (arg0 & 0xFFFF) * 4);
    a1 = (u16 *)D_8008FB04[idx];
    a2 = 0;
    if (idx == 0) {
        if (D_80120090 == 0x120) {
            a3 = (a0 != 0) << 8;
        }
    }
    if ((a0 != 0) & (a2 < 0x10)) {
        do {
            if (a0 & 1) {
                a3 |= a1[a2];
            }
            a0 = a0 >> 1;
            a2 += 1;
        } while ((a0 & 0xFFFF) != 0 & (a2 < 0x10));
    }
    return a3 & 0xFFFF;
}
