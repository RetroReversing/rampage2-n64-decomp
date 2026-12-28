#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
struct huft {
    u8 e;
    u8 b;
    union {
        u16 n;
        struct huft *t;
    } v;
};

extern u16 D_80090FDC[];
extern u8 *D_800D11F0;
extern u8 *D_800D11F4;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern u32 D_800D120C;
extern u8 *D_800D1210;
extern u32 D_800D1214;
extern u32 D_800D1228;
extern u32 D_800D122C;
u8 func_8006F704(void);

#define NEXTBYTE() ((D_800D1204 != 0 || D_800D1200-- > 0) ? *D_800D11F0++ : func_8006F704())
#define NEEDBITS(n) { while (k < (n)) { b |= ((u32)NEXTBYTE()) << k; k += 8; } }
#define DUMPBITS(n) do { b >>= (n); k -= (n); } while (0)

s32 func_8006E0EC(struct huft *tl, struct huft *td, u32 bl, u32 bd) {
    register u32 e;
    u32 n, d;
    struct huft *t;
    u32 ml, md;
    u32 w;
    register u32 b;
    register u32 k;

    b = D_800D1228;
    k = D_800D122C;
    w = D_800D1214;

    ml = D_80090FDC[bl];
    md = D_80090FDC[bd];
    for (;;) {
        NEEDBITS(bl);
        if ((e = (t = tl + ((u32)b & ml))->e) > 16) {
            do {
                if (e == 99) {
                    return 7;
                }
                DUMPBITS(t->b);
                e -= 16;
                NEEDBITS(e);
            } while ((e = (t = t->v.t + ((u32)b & D_80090FDC[e]))->e) > 16);
        }
        DUMPBITS(t->b);
        if (e == 16) {
            *D_800D11F4++ = (u8)t->v.n;
            if (++w == 0x8000) {
                D_800D1210 += w;
                w = 0;
            }
            if (--D_800D120C == 0) {
                break;
            }
        } else {
            if (e == 15) {
                break;
            }
            NEEDBITS(e);
            n = t->v.n + ((u32)b & D_80090FDC[e]);
            DUMPBITS(e);

            NEEDBITS(bd);
            if ((e = (t = td + ((u32)b & md))->e) > 16) {
                do {
                    if (e == 99) {
                        return 7;
                    }
                    DUMPBITS(t->b);
                    e -= 16;
                    NEEDBITS(e);
                } while ((e = (t = t->v.t + ((u32)b & D_80090FDC[e]))->e) > 16);
            }
            DUMPBITS(t->b);
            NEEDBITS(e);
            d = w - t->v.n - ((u32)b & D_80090FDC[e]);
            DUMPBITS(e);

            do {
                d &= 0x7FFF;
                e = 0x8000 - (d > w ? d : w);
                if (e > n) {
                    e = n;
                }
                n -= e;
                if (e > D_800D120C) {
                    e = D_800D120C;
                    n = 0;
                }
                D_800D120C -= e;
                if (d >= w) {
                    u8 *src;
                    w += e;
                    src = D_800D1210 - 0x8000;
                    do {
                        *D_800D11F4++ = src[d++];
                    } while (--e);
                } else {
                    w += e;
                    do {
                        *D_800D11F4++ = D_800D1210[d++];
                    } while (--e);
                }
                if (w == 0x8000) {
                    D_800D1210 += w;
                    w = 0;
                }
            } while (n != 0);
        }
    }

    D_800D1214 = w;
    D_800D1228 = b;
    D_800D122C = k;
    return D_800D120C == 0 ? 9 : 0;
}

