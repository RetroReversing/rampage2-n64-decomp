s16 func_8003F1F0();
extern s32 D_800857E0;
extern char D_80153F94[];
extern void *D_801731C0;
extern s32 D_8018CF84;

void func_80038BB8(u16 *arg0) {
  u32 guard_value;
    u16 i;
    s16 r;
    s16 ab;
    s32 v;
    u8 *ent;
    u8 *other;
    s16 curY;

    if (D_8018CF84 != 0 && (D_800857E0 & 0x100)) {
        return;
    }
    curY = *(s16 *)((u8 *)D_801731C0 + 0x18);
    if (!(curY < 0xE2)) {
        return;
    }
    for (i = 7; i != 0; i--) {
        if (i == *arg0) {
            continue;
        }
        ent = D_80153F94 + i * 0x21C;
        if (!(*(u16 *)(ent + 0x58) & 1)) {
            continue;
        }
        i = *(u16 *)(ent + 0x5A);
        if (i != 0) {
            continue;
        }
        other = *(u8 **)(ent + 0x68);
        if (*(s16 *)(other + 0x18) != curY) {
            continue;
        }
        if ((*(u16 *)(other + 0x22) & 0x10) != (*(u16 *)((u8 *)D_801731C0 + 0x22) & 0x10)) {
            r = func_8003F1F0(*(s16 *)(other + 0x14), *(s16 *)((u8 *)D_801731C0 + 0x14));
            ab = (r < 0) ? -r : r;
            if (ab >= 0x21) {
                continue;
            }
            if (*(u16 *)(other + 0x22) & 0x10) {
                guard_value = (r > 0);
                v = 0x1C;
                if (guard_value) {
                } else if (ab < 0x19) {
                    v = 0xB;
                } else {
                    continue;
                }
            } else {
                if (r < 0) {
                    v = 0x1C;
                } else if (ab < 0x19) {
                    v = 0xB;
                } else {
                    continue;
                }
            }
            *(u16 *)((u8 *)arg0 + 0x5A) = v;
            *(u16 *)(ent + 0x5A) = v;
            return;
        } else {
            r = func_8003F1F0(*(s16 *)(other + 0x14), *(s16 *)((u8 *)D_801731C0 + 0x14));
            ab = (r < 0) ? -r : r;
            if (ab >= 0x19) {
                continue;
            }
            do { if (*(u16 *)(other + 0x22) & 0x10) {
                if (r > 0) {
                    *(u16 *)(ent + 0x5A) = 0x1C;
                    *(u16 *)((u8 *)arg0 + 0x5A) = 0xB;
                } else {
                    *(u16 *)((u8 *)arg0 + 0x5A) = 0x1C;
                    *(u16 *)(ent + 0x5A) = 0xB;
                }
            } else {
                if (r < 0) {
                    *(u16 *)(ent + 0x5A) = 0x1C;
                    *(u16 *)((u8 *)arg0 + 0x5A) = 0xB;
                } else {
                    *(u16 *)((u8 *)arg0 + 0x5A) = 0x1C;
                    *(u16 *)(ent + 0x5A) = 0xB;
                }
            } } while (0);
            return;
        }
    }
}
