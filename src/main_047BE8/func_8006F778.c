#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u8 func_8006F704(void);
s32 func_8006E8D0(void);
s32 func_8006EBA8(void);
void func_8006ED98(void);
s32 func_8006EDE0(void);
s32 func_8006F61C(s32, u32, s32);
extern u8 *D_800D11F0;
extern s32 D_800D11F4;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern s32 D_800D1210;
extern s32 D_800D1214;
extern u32 D_800D1228;
extern s32 D_800D122C;

s32 func_8006F778(s32 arg0, s32 arg1, s32 arg2) {
    s32 n;
    u32 bits;
    u32 b;
    s32 r;
    s32 kind;
    s32 res;
    u32 sym;

    D_800D11F4 = arg0;
    r = func_8006F61C(arg1, arg2, D_800D1204);
    if (r != 0) {
        return r;
    }
    D_800D1214 = 0;
    D_800D122C = 0;
    D_800D1228 = 0;
    for (;;) {
        n = D_800D122C;
        bits = D_800D1228;
        if (n == 0) {
            do {
                if (D_800D1204 != 0 || D_800D1200-- > 0) {
                    b = *D_800D11F0;
                    D_800D11F0 += 1;
                } else {
                    b = func_8006F704();
                }
                bits |= b << n;
                n += 8;
            } while (n == 0);
        }
        n -= 1;
        kind = bits & 1;
        bits >>= 1;
        while ((u32)n < 2) {
            if (D_800D1204 != 0 || D_800D1200-- > 0) {
                b = *D_800D11F0;
                D_800D11F0 += 1;
            } else {
                b = func_8006F704();
            }
            bits |= b << n;
            n += 8;
        }
        sym = bits & 3;
        bits >>= 2;
        n -= 2;
        D_800D1228 = bits;
        D_800D122C = n;
        if (sym == 2) {
            res = func_8006EDE0();
        } else if (sym == 0) {
            res = func_8006E8D0();
        } else if (sym == 1) {
            res = func_8006EBA8();
        } else {
            res = 5;
        }
        if (kind == 0 && res == 0) {
            continue;
        }
        D_800D1210 += D_800D1214;
        func_8006ED98();
        if (res == 9) {
            res = 0;
        }
        return res;
    }
}

