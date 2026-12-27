/* its saved C fitted to the target by autopilot */
extern void *volatile D_801731C0;
extern s32 D_80173294;

#define FLD(e, t, o) (*(t)((s8 *)(e) + (o)))

void func_80038494(void *arg0) {
    void *a1;
    void *a0;
    u8 *v1;
    u16 d;
    u16 neg_1;
    u16 neg_2;

    a1 = FLD(arg0, void **, 0x160);
    if (a1 != 0) {
        FLD(D_801731C0, s16 *, 0x80) = FLD(a1, u16 *, 0x80) + 1;
        FLD(D_801731C0, s32 *, 0x10) = FLD(a1, s32 *, 0x10);
        FLD(D_801731C0, s32 *, 0xC) = 0;
        a0 = FLD(a1, void **, 0x34);
        { void *__fence_a0; do { __fence_a0 = a0; } while (0); v1 = (u8 *) __fence_a0 + 0x10 + (FLD(arg0, u16 *, 0) - 1) * 4; }
        do
        {
          d = FLD(v1, u16 *, 2);
        }
        while (0);
        d = d - FLD(a0, u16 *, 8);
        neg_1 = FLD(v1, u16 *, 0);
        neg_2 = neg_1 - FLD(a0, u16 *, 0xA);
        if (FLD(a1, u16 *, 0x22) & 0x10) {
            neg_2 = -neg_2;
            FLD(D_801731C0, s16 *, 0x22) = FLD(D_801731C0, u16 *, 0x22) | 0x10;
        } else {
            FLD(D_801731C0, s16 *, 0x22) = FLD(D_801731C0, u16 *, 0x22) & 0xFFEF;
        }
        FLD(D_80173294, s32 *, 0x14) = D_80173294 & ((FLD(a1, u16 *, 0x14) + neg_2) << 16);
        FLD(D_801731C0, s16 *, 0x18) = d + FLD(a1, u16 *, 0x18);
    }
}
