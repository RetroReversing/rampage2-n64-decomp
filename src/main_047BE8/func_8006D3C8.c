#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* fitted from the matched look-alike func_80110BF8 in Cruis'n USA (100% similar) by autopilot */
/* identical to func_80039F78 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_8005BD78 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u16 count;
    u16 pad;
    s32 base;
    s32 unk8;
    s32 unkC;
} Entry8005BD78;

s32 func_8006CC1C(s32);
extern u32 D_80090CA8;
extern void *D_800D11C0;
extern s32 D_800D11E0;

s32 func_8006D3C8(s32 arg0) {
    Entry8005BD78 *e;
    s32 ret = 0;
    s32 size;

    if (D_800D11E0 != 0) {
        if (func_8006CC1C(arg0) == 0) {
            return 0;
        }
        e = (Entry8005BD78 *)(*(s32 *)(*(s32 *)((s8 *)D_800D11C0 + 0xC) + 0x20)) + arg0;
        if (D_80090CA8 < e->count) {
            return 0;
        }
        if (e->unkC == 0) {
            size = e->count * 12;
            size += size & 1;
            size += size & 2;
            size += size & 4;
            ret = e->base + size;
        }
    }
    return ret;
}

