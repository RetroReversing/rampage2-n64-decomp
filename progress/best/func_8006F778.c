u8 func_8006F704(void);
s32 func_8006E8D0(void);
s32 func_8006EBA8(void);
void func_8006ED98(void);
s32 func_8006EDE0(void);
s32 func_8006F61C(s32, s32, s32);
extern u8 *D_800D11F0;
extern s32 D_800D11F4;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern s32 D_800D1210;
extern s32 D_800D1214;
extern u32 D_800D1228;
extern s32 D_800D122C;

s32 func_8006F778(s32 arg0, s32 arg1, s32 arg2) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 s0;
    u32 s1;
    u32 s5;
    s32 t;
    u8 v;
    s32 r;
    u32 v0;
    s32 s0b;
    s32 *pflag = &D_800D1204;
    s32 *pcnt = &D_800D1200;
    u8 **pptr = &D_800D11F0;
    u32 *pbits = &D_800D1228;
    s32 *pn = &D_800D122C;

    D_800D11F4 = arg0;
    r = func_8006F61C(arg1, arg2, *pflag);
    if (r != 0) {
        return r;
    }
    D_800D1214 = 0;
    *pn = 0;
    *pbits = 0;
    for (;;) {
        do { s0 = *pn; } while (0);
        s1 = *pbits;
        if (s0 == 0) {
            do {
                if (*pflag != 0 || (t = *pcnt, *pcnt = t - 1, t > 0)) {
                    v = **pptr;
                    *pptr += 1;
                } else {
                    v = func_8006F704();
                }
                s5 = v << s0; s1 |= s5;
                do { s0 += 8; } while (0);
            } while (s0 == 0);
        } else {
            dead_count_0++;
        }
        do { s0 -= 1; } while (0);
        s5 = s1 & 1;
        s1 >>= 1;
        if ((u32)s0 < 2) {
            do {
                if (*pflag != 0 || (t = *pcnt, *pcnt = t - 1, t > 0)) {
                    v = **pptr;
                    *pptr += 1;
                } else {
                    v = func_8006F704();
                }
                s1 |= v << s0;
                do { s0 += 8; } while (0);
            } while ((u32)s0 < 2);
        }
        v0 = s1 & 3;
        *pbits = s1 >> 2;
        do { s0 -= 2; } while (0);
        *pn = s0;
        if (v0 == 2) {
            s0b = func_8006EDE0();
        } else if (v0 == 0) {
            s0b = func_8006E8D0();
        } else {
            s0b = 5;
            if (v0 == 1) {
                s0b = func_8006EBA8();
            }
        }
        if (!(s5 != 0)) {
            if (s0b == 0) {
                continue;
            }
        }
        D_800D1210 += D_800D1214;
        func_8006ED98();
        if (s0b == 9) {
            return 0;
        }
        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
        return s0b;
    }
}
