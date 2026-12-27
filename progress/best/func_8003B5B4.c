extern s16 D_800D46A8;
extern s32 D_80173294;
extern u32 D_8018CF84;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_8003B5B4(void *arg0, void *arg1) {
    short a2;
    s32 t0;
    u16 t2;
    u16 t3;
    s32 adj;
    s32 spill[2];

    if (FLD(arg1, u16, 0xDC) == 0) {
        return 1;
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
    if (((s16)a2 < FLD(arg1, s16, 0x10C)) & (FLD(arg1, s16, 0x108) < (s16)t0)) {
        if (((s16)t2 < FLD(arg1, s16, 0x10E)) & (FLD(arg1, u16, 0x10A) < (s16)t3)) {
            return 1;
        }
    }
    if (((s16)a2 < FLD(arg1, s16, 0x114)) & (FLD(arg1, s16, 0x110) < (s16)t0)) {
        return (((s16)t2 < FLD(arg1, u16, 0x116)) & (FLD(arg1, u16, 0x112) < (s16)t3)) * 2;
    }
    return 0;
}
