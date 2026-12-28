#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

typedef unsigned short ush;
typedef unsigned long ulg;

struct huft {
    unsigned char e;
    unsigned char b;
    union {
        ush n;
        struct huft *t;
    } v;
};

s32 func_8006D920(unsigned *b, unsigned n, unsigned s, ush *d, ush *e, struct huft **t, int *m);
void func_8006E0E4(struct huft *t);
s32 func_8006E0EC(struct huft *tl, struct huft *td, int bl, int bd);
u8 func_8006F704(void);

extern u8 *D_800D11F0;
extern s32 D_800D1200;
extern s32 D_800D1204;
extern s32 D_800D1218;
extern s32 D_800D121C;
extern ulg D_800D1228;
extern unsigned D_800D122C;

extern unsigned D_80090E98[19];
extern ush D_80090EE4[];
extern ush D_80090F24[];
extern ush D_80090F64[];
extern ush D_80090FA0[];
extern ush D_80090FDC[];
extern unsigned D_800D1C48[286 + 30];

#define NEXTBYTE() (D_800D1204 != 0 || D_800D1200-- > 0 ? *D_800D11F0++ : func_8006F704())
#define NEEDBITS(n) { while (k < (n)) { b |= ((ulg)NEXTBYTE()) << k; k += 8; } }
#define DUMPBITS(n) { b >>= (n); k -= (n); }

s32 func_8006EDE0(void) {
    int i;
    unsigned j;
    unsigned l;
    unsigned m;
    unsigned n;
    struct huft *tl;
    struct huft *td;
    int bl;
    int bd;
    unsigned nb;
    unsigned nl;
    unsigned nd;
    register ulg b;
    register unsigned k;

    b = D_800D1228;
    k = D_800D122C;

    NEEDBITS(5)
    nl = 257 + ((unsigned)b & 0x1f);
    DUMPBITS(5)
    NEEDBITS(5)
    nd = 1 + ((unsigned)b & 0x1f);
    DUMPBITS(5)
    NEEDBITS(4)
    nb = 4 + ((unsigned)b & 0xf);
    DUMPBITS(4)
    if (nl > 288 || nd > 32) {
        return 4;
    }

    for (j = 0; j < nb; j++) {
        NEEDBITS(3)
        D_800D1C48[D_80090E98[j]] = (unsigned)b & 7;
        DUMPBITS(3)
    }
    for (; j < 19; j++) {
        D_800D1C48[D_80090E98[j]] = 0;
    }

    bl = 7;
    if ((i = func_8006D920(D_800D1C48, 19, 19, (ush *)0, (ush *)0, &tl, &bl)) != 0) {
        if (i == 2) {
            func_8006E0E4(tl);
        }
        return i;
    }

    n = nl + nd;
    m = D_80090FDC[bl];
    i = l = 0;
    while ((unsigned)i < n) {
        NEEDBITS((unsigned)bl)
        j = (td = tl + ((unsigned)b & m))->b;
        do { DUMPBITS(j) } while (0);
        j = td->v.n;
        if (j < 16) {
            l = j;
            D_800D1C48[i++] = j;
        } else if (j == 16) {
            NEEDBITS(2)
            j = 3 + ((unsigned)b & 3);
            DUMPBITS(2)
            if ((unsigned)i + j > n) {
                return 8;
            }
            while (j--) {
                D_800D1C48[i++] = l;
            }
        } else if (j == 17) {
            NEEDBITS(3)
            j = 3 + ((unsigned)b & 7);
            DUMPBITS(3)
            if ((unsigned)i + j > n) {
                return 8;
            }
            while (j--) {
                D_800D1C48[i++] = 0;
            }
            l = 0;
        } else {
            NEEDBITS(7)
            j = 11 + ((unsigned)b & 0x7f);
            DUMPBITS(7)
            if ((unsigned)i + j > n) {
                return 8;
            }
            while (j--) {
                D_800D1C48[i++] = 0;
            }
            l = 0;
        }
    }

    func_8006E0E4(tl);

    D_800D1228 = b;
    D_800D122C = k;

    bl = 9;
    if ((i = func_8006D920(D_800D1C48, nl, 257, D_80090EE4, D_80090F24, &tl, &bl)) != 0) {
        if (i == 2) {
            func_8006E0E4(tl);
        }
        return i;
    }
    bd = 6;
    func_8006D920(D_800D1C48 + nl, nd, 0, D_80090F64, D_80090FA0, &td, &bd);

    i = func_8006E0EC(tl, td, bl, bd);

    func_8006E0E4(tl);
    func_8006E0E4(td);
    D_800D121C = D_800D1218;
    return i;
}

