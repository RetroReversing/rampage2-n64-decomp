#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_800D46A8;
extern s32 D_80173294;
extern u32 D_8018CF84;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_8003B5B4(void *arg0, void *arg1) {
    s16 a2;
    u16 t0;
    u16 t2;
    u16 t3;
    u16 y1;
    u16 y2;
    s32 adj;

    if (FLD(arg1, u16, 0xDC) == 0) {
        return 0;
    }
    if (D_8018CF84 & 0x7000) {
        if (FLD(arg0, u16, 0x1B0) != 0) {
            if (FLD(arg1, u16, 0x1B0) == 0) {
                return 0;
            }
        } else {
            if (FLD(arg1, u16, 0x1B0) != 0) {
                return 0;
            }
        }
    }
    a2 = FLD(arg0, s16, 0x118);
    t0 = FLD(arg0, u16, 0x11C);
    t2 = FLD(arg0, u16, 0x11A);
    t3 = FLD(arg0, u16, 0x11E);
    if (a2 < D_800D46A8) {
        adj = (D_80173294 + 1) >> 16;
        a2 += adj;
        t0 += adj;
    }
    y1 = FLD(arg1, u16, 0x10A);
    y2 = FLD(arg1, u16, 0x10E);
    if ((((s16)a2 < FLD(arg1, s16, 0x10C)) & (FLD(arg1, s16, 0x108) < (s16)t0)) &&
        (((s16)t2 < (s16)y2) & ((s16)t3 > (s16)y1))) {
        return 1;
    }
    y1 = FLD(arg1, u16, 0x112);
    y2 = FLD(arg1, u16, 0x116);
    if ((((s16)a2 < FLD(arg1, s16, 0x114)) & (FLD(arg1, s16, 0x110) < (s16)t0)) &&
        (((s16)t2 < (s16)y2) & ((s16)t3 > (s16)y1))) {
        return 2;
    }
    return 0;
}

