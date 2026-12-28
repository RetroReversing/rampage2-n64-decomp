#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010CD14 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80036084 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80057E84 in OFFROAD (matched), with its names changed by decompdecomp */
u8 *func_800694D4(u8 *out, u32 v) {
    u8 buf[12];
    u8 *p;
    buf[0] = v & 0x7F;
    p = buf + 1;
    while ((v >>= 7) != 0) {
        *p++ = (v & 0x7F) | 0x80;
    }
    p--;
    while (1) {
        *out++ = *p;
        if (!(*p & 0x80)) break;
        p--;
    }
    return out;
}
