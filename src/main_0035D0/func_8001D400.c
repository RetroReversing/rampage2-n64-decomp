#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_801731B0;
extern s16 D_80173294;
typedef struct { u8 pad0[0xE]; s16 x; u8 pad10[0x18]; u16 f28; } Obj;
s32 func_8001D400(s32 arg0, Obj *arg1) {
    int temp_v0;
    s16 a2 = arg1->x;
    s16 t0 = arg0;
    s16 dx;
    if (a2 < D_800D46A8) { s32 t = D_80173294; a2 += t + 1; }
    if ((s16)arg0 < D_800D46A8) { temp_v0 = arg0 + 1; temp_v0 += D_80173294; t0 = temp_v0; }
    dx = a2 - t0;
    if (!((dx >= -0x12) && (dx < 0x1B))) {
        return 0;
    }
    if (arg1->f28 == 0) {
        D_801731B0 = 0xE0;
        return 1;
    }
    return 0;
}

