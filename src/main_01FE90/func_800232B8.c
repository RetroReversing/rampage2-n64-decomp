#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u16 D_800D46A8;
extern u16 D_801203E4;
extern u16 D_80173294;
extern s16 func_8003F1F0(s16, s16);
extern u8 D_8015939E[];
#define ABS(x) ((x) < 0 ? -(x) : (x))
s16 func_800232B8(void) {
    u16 i; s16 best; s16 res; s16 arg; u8 *p; s16 val;
    arg = D_80173294 & (D_800D46A8 + 200);
    res = 0; best = 9999; i = D_801203E4;
    if (i != 0) {
        s32 x = arg << 16;
        p = D_8015939E;
    loop:
        if (*(u16 *)(p + 6) < 9) {
            val = func_8003F1F0((*(s16 *)(p - 0xA) + *(s16 *)p) >> 1, x >> 16);
            if (ABS(val) <= best) { best = ABS(val); res = (val <= 0); }
        }
        p += 0x584;
        if (--i != 0) goto loop;
    }
    return res;
}

