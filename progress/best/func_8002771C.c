extern s16 D_8012009A;
extern s32 D_800857E0[];
extern s32 D_800857F4;
extern u16 D_800857FE;
extern u16 D_800857F6[];
extern void *D_800857F8[][3];
extern void *D_80085828;
extern void *D_8008582C;
extern s32 D_80085ED8[10];
extern s32 D_80085F00[10];
extern s32 D_80120540[];
extern u16 D_80159210;
extern u8 D_80153F94[];
s32 func_8001F310(s32);
void func_80024764(void *);
void func_80016BA0(s32, u16, void *);
s32 func_80027338(void);

s32 func_8002771C(s32 arg0) {
    volatile u64 scratch[2];
    s32 n;
    s32 idx;
    s32 val;
    u16 *tbl16;
    s32 *s7;
    void **pp;
    void *ptr;
    u8 *obj;

    if (D_8012009A != 0) {
        return;
    }
    if (arg0 >= 0) {
        if (arg0 < 5) {
            if (!(D_800857E0[0] & 0x10)) {
                return;
            }
            if (!(D_800857E0[0] & 0x200)) {
                D_800857FE++;
            }
            if (D_800857FE == 0x3C) {
                n = 0;
                D_800857FE = 0;
                if (D_800857F4 != 0) {
                    D_800857F4--;
                }
                val = D_800857F4;
                if (val < 10 && D_8008582C != NULL) {
                    func_80024764(D_8008582C);
                    D_8008582C = NULL;
                }
                if (val == 0) {
                    pp = &D_80085828;
                    if (*pp != NULL) {
                        func_80024764(*pp);
                        *pp = NULL;
                    }
                }
                for (; n < 2; n++) {
                    ptr = *((&D_80085828) + n);
                    if (ptr != NULL) {
                        func_80016BA0(D_80085F00[val % 10], *(u16 *)((u8 *)ptr + 0x22), ptr);
                        val /= 10;
                    }
                }
            }
        }
    }
    if (arg0 == 2) {
        if ((s32)D_80159210 > 0) {
            tbl16 = D_800857F6;
            s7 = (s32 *)((u8 *)tbl16 - 0x12);
            idx = 0;
            do {
                obj = (u8 *)(func_8001F310(D_80120540[idx]) * 0x21C + D_80153F94);
                if (func_80027338() != 2 || *(u16 *)(obj + 0x1B0) == 3) {
                    tbl16[D_80120540[idx]]++;
                }
                if (tbl16[D_80120540[idx]] == 0x3C) {
                    s7[D_80120540[idx]]++;
                    tbl16[D_80120540[idx]] = 0;
                    n = 0;
                    val = s7[D_80120540[idx]];
                    for (; n < 3; n++) {
                        ptr = D_800857F8[D_80120540[idx]][n];
                        if (ptr != NULL) {
                            func_80016BA0(D_80085ED8[val % 10], *(u16 *)((u8 *)ptr + 0x22), ptr);
                            val /= 10;
                        }
                    }
                }
                idx++;
            } while (idx < (s32)D_80159210);
        }
    } else if (arg0 == 3) {
        if (D_800857E0[0] & 0x20) {
            if ((s32)D_80159210 > 0) {
                idx = 0;
                do {
                    n = 0;
                    val = ((s32 *)((u8 *)&D_800857E0[0] + 4))[D_80120540[idx]];
                    for (; n < 3; n++) {
                        ptr = D_800857F8[D_80120540[idx]][n];
                        if (ptr != NULL) {
                            func_80016BA0(D_80085ED8[val % 10], *(u16 *)((u8 *)ptr + 0x22), ptr);
                            val /= 10;
                        }
                    }
                    idx++;
                } while (idx < (s32)D_80159210);
            }
            D_800857E0[0] &= ~0x20;
        }
    }
}
