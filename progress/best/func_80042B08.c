extern s16 D_800D46A8[];
extern char D_80153F94[];
extern void *volatile D_801731C0;
extern u16 D_80173294[];

s32 func_80042B08(void) {
    char *p;
    char *q;
    char *src;
    s16 i;
    s16 sx;
    s16 dx;
    s16 dy;
    s16 sy;
    s16 x;
    s16 y;
    s16 temp;

    p = (char *)D_801731C0;
    do { x = *(s16 *)(p + 0x14); } while (0);
    temp = D_800D46A8[0];
    y = *(s16 *)(p + 0x18);
    if (temp >= x) {
        x += D_80173294[0];
    }
    i = 7;
    do {
        q = D_80153F94 + i * 0x21C;
        if (*(u16 *)(q + 0x58) & 1) {
            if (*(u16 *)(q + 0xDC) != 0) {
                do { src = *(char **)(q + 0x68); } while (0);
                if (*(s16 *)(src + 0x14) > D_800D46A8[0]) {
                    sx = *(s16 *)(src + 0x14);
                } else {
                    sx = *(s16 *)(src + 0x14) + D_80173294[0];
                }
                if (sx - x >= 0) {
                    dx = sx - x;
                } else {
                    dx = x - sx;
                }
                if (dx < 0x11) {
                    sy = *(s16 *)(src + 0x18);
                    if (sy - y >= 0) {
                        dy = sy - y;
                    } else {
                        dy = y - sy;
                    }
                    if (dy < 0x40) {
                        *(s16 *)(q + 0x5A) = 0x57;
                        {
                            void *volatile *pp = &D_801731C0;
                            *(void **)(q + 0x160) = *pp;
                        }
                        *(s16 *)(q + 0x1B0) = 0;
                        *(char **)((char *)D_801731C0 + 0x90) = q;
                        return 1;
                    }
                }
            }
        }
        i--;
    } while (i > 0);
    return 0;
}
