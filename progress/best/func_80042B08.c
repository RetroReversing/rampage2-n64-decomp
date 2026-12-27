/* its saved C fitted to the target by autopilot */
extern s16 D_800D46A8;
extern char D_80153F94[];
extern void *D_801731C0;
extern u16 D_80173294;

s32 func_80042B08(void) {
  s32 unscaled_idx;
    u8 pad[8];
    s16 *pthr = &D_800D46A8;
    u16 *pdelta = &D_80173294;
    char *tbl = D_80153F94;
    void *g;
    s16 a0;
    u16 a3;
    u16 t1;
    s32 t0;
    s32 i;
    s32 d;
    void *ent;
    void *src;
    s16 v;

    g = D_801731C0;
    a3 = *(u16 *)((u8 *)g + 0x14);
    t1 = *(u16 *)((u8 *)g + 0x18);
    if (*pthr >= *(s16 *)((u8 *)g + 0x14)) {
        a3 += *pdelta;
    }
    t0 = 7;
    i = 7;
    loop_goto_1:
    if (i <= 0)
    {
    return 0;
}
    else {
        unscaled_idx = tbl + i;
        d = i - 1;
        if (*(u16 *)((u8 *)(unscaled_idx * 0x21C) + 0x58) & 1) {
            if (*(u16 *)((u8 *)(unscaled_idx * 0x21C) + 0xDC) != 0) {
                src = *(void **)((u8 *)(unscaled_idx * 0x21C) + 0x68);
                a0 = *(s16 *)((u8 *)src + 0x14);
                if (*pthr >= *(s16 *)((u8 *)src + 0x14)) {
                    a0 += *pdelta;
                }
if ((((short) a0) - ((short) a3)) < 0) {
                v = a0 - (s16)a3;
}
                if (v < 0) {
                    a0 = v;
                    a0 = a3 - a0;
                }
                if (v < 0x11) {
                    d = *(s16 *)((u8 *)src + 0x18) - t1;
                    if (d < 0) {
                        d = t1 - *(s16 *)((u8 *)src + 0x18);
                    }
                    if (d < 0x40) {
                        *(s16 *)((u8 *)(unscaled_idx * 0x21C) + 0x5A) = 0x57;
                        *(s16 *)((u8 *)(unscaled_idx * 0x21C) + 0x1B0) = 0;
                        *(void **)((u8 *)(unscaled_idx * 0x21C) + 0x160) = D_801731C0;
                        *(void **)((u8 *)D_801731C0 + 0x90) = (unscaled_idx * 0x21C);
                        return 1;
                    }
                }
            }
        }
        i = d;
        goto loop_goto_1;
    }
}
