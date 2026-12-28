#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_8010CCC0 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80036030 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80057E30 in OFFROAD (matched), with its names changed by decompdecomp */
extern s32 D_800D0D70;
extern u8 D_800D0D74;

u8 *func_80069480(u8 *p, s32 *out) {
    u8 c;
    s32 v;

    v = *p++;
    if (v & 0x80) {
        v &= 0x7F;
        do {
            c = *p;
            v = (c & 0x7F) + (v << 7);
            p++;
        } while (c & 0x80);
        D_800D0D74 = c;
    }
    *out = v;
    D_800D0D70 = v;
    return p;
}
