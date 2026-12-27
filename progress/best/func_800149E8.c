s32 func_80015764(void);
s32 func_800249B4(void *, void *);
s32 func_8003B4A4(s16, s16, void *);
void func_8003BA80(void *, s32, void *);
extern u8 D_8009D5EC[];
extern s16 D_80120166;
extern u8 D_80153F94[];
extern u8 *volatile D_801731C0;
extern s32 D_80173294;

void func_800149E8(void *arg0) {
    u8 *d_1;
    u8 *d_2;
    u8 *d_3;
    u8 *p;
    s32 a1;
    s32 s1;

    if (*(u16 *)((u8 *)arg0 + 0xA) == 1) {
        d_1 = D_801731C0;
        if (*(u16 *)(d_1 + 0x6C) & 0x80) {
            func_80015764();
            return;
        }
        a1 = *(s32 *)(d_1 + 0xC);
        if (a1 <= 0) {
            if (D_80120166 < 0) {
                a1 += D_80120166;
            }
        } else {
            if (D_80120166 > 0) {
                a1 += D_80120166;
            }
        }
        d_2 = D_801731C0;
        *(s32 *)(d_2 + 0x14) = (a1 + *(s32 *)(d_2 + 0x14)) & D_80173294;
        s1 = 7;
        d_3 = D_801731C0;
        *(s32 *)(d_3 + 0x18) = *(s32 *)(d_3 + 0x18) - *(s32 *)(d_3 + 0x10);
        do {
            do { do { do { do { p = D_80153F94 + (s1 & 0xFFFF) * 0x21C; } while (0); } while (0); } while (0); } while (0);
            s1 = s1 - 1;
            if ((*(u16 *)(p + 0x58) & 1) && !(*(u16 *)(*(u8 **)(p + 0x68) + 0x6C) & 0x80) &&
                *(u16 *)(p + 0x140) == 0 &&
                (func_8003B4A4(*(s16 *)(D_801731C0 + 0x14), *(s16 *)(D_801731C0 + 0x18), p) & 0xFFFF) != 0) {
                func_8003BA80(arg0, 0x28000, p);
                *(u16 *)((u8 *)arg0 + 0xA) = 0x10;
                func_800249B4(D_801731C0, D_8009D5EC);
                break;
            }
        } while ((s1 & 0xFFFF) != 0);
    }
}
