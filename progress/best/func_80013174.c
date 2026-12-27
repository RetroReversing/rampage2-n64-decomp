void *func_800306EC(void);
void *func_80023E44(void);
extern u8 D_8009D2D8[];
extern void *D_801731C0;
extern void *D_801731DC;

#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

s32 func_80013174(s16 arg0, void *arg1) {
    void **pg;
    void *s1;
    void *a3;
    void *t0;
    s32 a1;
    s32 v1;
    s32 a2;
    s32 a0;

    pg = &D_801731C0;
    s1 = *pg;
    a3 = func_800306EC();
    D_801731DC = a3;
    t0 = D_801731C0;
    v1 = FLD(FLD(t0, void *, 0x34), u16, 0x10) - FLD(FLD(t0, void *, 0x34), u16, 0xA) - 5;
    a1 = v1;
    a2 = FLD(FLD(t0, void *, 0x34), u16, 0x12) - FLD(FLD(t0, void *, 0x34), u16, 0x8) - 5;
    do { do { if (FLD(t0, u16, 0x22) & 0x10) {
        a1 = -v1;
    } FLD(a3, s16, 0x10) = FLD(t0, u16, 0x14) + a1; } while (0); } while (0);
    FLD(a3, s32, 0x20) = 0x1005;
    FLD(a3, s32, 0xC) = 0x744;
    FLD(a3, s32, 0) = 0x4F0000F2;
    FLD(a3, void *, 0x28) = D_8009D2D8;
    FLD(a3, s16, 0x14) = FLD(D_801731C0, u16, 0x18) + a2;
    *pg = func_80023E44();
    if (*pg == 0) {
        *pg = s1;
        return 1;
    }
    a1 = (FLD(s1, u16, 0x22) & 0x10); FLD(D_801731C0, u16, 0x22) = FLD(D_801731C0, u16, 0x22) | a1;
    FLD(arg1, s16, 0x8) = arg0;
    FLD(arg1, s16, 0xA) = 1;
    FLD(arg1, void *, 0) = D_801731C0;
    FLD(D_801731C0, void *, 0x94) = arg1;
    a0 = 0xFFF90000;
    if (FLD(s1, u16, 0x22) & 0x10) {
        a0 = 0x70000;
    }
    FLD(D_801731C0, s32, 0xC) = a0;
    FLD(D_801731C0, s32, 0x10) = 0xFFFC0000;
    *pg = s1;
    return 0;
}
