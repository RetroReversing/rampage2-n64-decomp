#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010DE7C in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_800371EC in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80058FEC in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct S58FEC {
    u8 b0 : 6;
    u8 b6 : 1;
    u8 b7 : 1;
    u8 pad1[7];
    s32 unk8;
    u8 padC[0x18 - 0xC];
    s16 unk18;
    u8 pad1A[0x30 - 0x1A];
    s32 unk30;
    u8 *unk34;
    s32 *unk38;
    u8 pad3C[4];
    s32 *unk40;
} S58FEC;

extern u8 D_80090D3A;

void func_8006A63C(S58FEC *arg0) {
    u8 *p;
    s16 i;

    i = (arg0->unk34[2] << 8) | arg0->unk34[1];
    p = arg0->unk34;
    if (i >= 0 && i < arg0->unk18) {
        *arg0->unk40 = D_80090D3A + (s32)p;
        arg0->unk40++;
        p = (u8 *)arg0->unk38[i];
        p += arg0->unk30;
        arg0->unk34 = p;
        arg0->unk8 = 0;
        arg0->b6 = 1;
    }
}
