/* its saved C fitted to the target by autopilot */
extern char D_8008C670[];
extern s16 D_800D46A8[];
extern char D_80153F94[];
extern void *D_801731C0;
extern u8 D_80173294[];
void func_80037DDC();

s32 func_8004D184(void *arg0) {
    u8 dead_count = 0;
    s16 a3;
    s16 a2;
    s16 a1;
    u16 i;
    char *ent;

    a1 = *(s16 *)((char *)D_801731C0 + 0x14);
    a3 = a1;
    if (D_800D46A8[0] < a1) {
    }
 else if (a1 - D_800D46A8[0] >= 0) {
        if (D_800D46A8[0] - a1 >= 0xC8) {
            a3 += *(u16 *) D_80173294;
        }
    }

    i = 7;
    do {
        ent = (char *)(s32)i;
        ent = (char *)(D_80153F94 + ((s32)ent * 0x21C));
        do {
 do {
 if (*(u16 *)(ent + 0x58) & 1) {
            a1 = *(s16 *)(*(char **)(ent + 0x68) + 0x14);
            a2 = a1;
            if (D_800D46A8[0] < a1) {
                dead_count = (dead_count + 1) & 7;
            }
 else if (a1 - D_800D46A8[0] >= 0) {
                if (D_800D46A8[0] - a1 >= 0xC8) {
                    a2 += *(u16 *) D_80173294;
                }
            }
            if (*(u16 *)((char *)D_801731C0 + 0x22) & 0x10) {
                a3 += 0x30;
                if (a2 < a3) {
                    return 0;
                }
            }
 else {
                a3 -= 0x30;
                if (a3 < a2) {
                    return 0;
                }
            }
        }
 } while (0);
 } while (0);
        i--;
    } while (i != 0);

    *(s16 *)((char *)arg0 + 4) = 0;
    func_80037DDC(*(void **)(D_8008C670 + ((*(u16 *)((char *)arg0 + 0x2E) & 3) * 4)), D_801731C0);
    return 1;
}
