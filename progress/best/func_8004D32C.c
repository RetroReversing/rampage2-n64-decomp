/* its saved C fitted to the target by autopilot */
extern s16 D_800D46A8[];
extern u8 D_80153F94[];
extern void *D_801731C0;
extern u8 D_80173294[];

struct Head {
    u8 p0[0x14];
    s16 m14;
    u8 p16[0xC];
    u16 m22;
    u8 p24[0x48];
    u16 m6C;
};

struct Ptr14 {
    u8 p0[0x14];
    s16 m14;
};

struct Slot {
    u8 p0[0x58];
    u16 m58;
    u8 p5A[0xE];
    void *m68;
    u8 p6C[0x1B0];
};

s32 func_8004D32C(void) {
    struct Head *h;
    s16 a1;
    s16 a2;
    s32 cnt;
    s32 next;
    struct Slot *s;

    h = D_801731C0;
    if (h->m6C & 0x80) {
        goto decomp_shared_return;
    }
    a2 = h->m14;
    if (D_800D46A8[0] >= a2 && (D_800D46A8[0] - a2) >= 0xC8) {
        a2 += *(u16 *) D_80173294;
    }
    cnt = 7;
    do {
        do {
 s = (struct Slot *) ((char *)D_80153F94 + ((u16)cnt) * 540);
        next = cnt - 1;
        if (s->m58 & 1) {
            a1 = ((struct Ptr14 *) s->m68)->m14;
            if (D_800D46A8[0] >= a1 && (D_800D46A8[0] - a1) >= 0xC8) {
                s = (void *) *(u16 *) D_80173294;
 a1 += (u32) s;
            }
            if (h->m22 & 0x10) {
                a2 = a2 + 0x30;
                if (a2 >= a1 && (a2 - a1) < 0x146) {
                    return 4294967295;
                }
            }
 else {
                a2 = a2 - 0x30;
                if (a2 <= a1 && (a1 - a2) < 0x146) {
                    return 4294967295;
                }
            }
        }
 } while (0);
        cnt = next;
    } while ((cnt & 0xFFFF) != 0);
    decomp_shared_return:
return 0;
}
