#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define BMAX 16
#define N_MAX 288

typedef unsigned char uch;
typedef unsigned short ush;

struct huft {
    uch e;
    uch b;
    union {
        ush n;
        struct huft *t;
    } v;
};

struct huft *func_8006F6E0(s32);
void func_8006E0E4(struct huft *);

extern unsigned D_800D1230[BMAX + 1];
extern int D_800D1278[BMAX + 1];
extern struct huft *D_800D12C0[BMAX];
extern unsigned D_800D1300[N_MAX];
extern unsigned D_800D1780[BMAX + 1];

s32 func_8006D920(unsigned *b, unsigned n, unsigned s, ush *d, ush *e, struct huft **t, int *m) {
    unsigned a;
    unsigned el;
    unsigned f;
    int g;
    int h;
    register unsigned i;
    register unsigned j;
    register int k;
    int *l = D_800D1278 + 1;
    register unsigned *p;
    register struct huft *q;
    struct huft r;
    register int w;
    unsigned *xp;
    int y;
    unsigned z;

    el = n > 256 ? b[256] : BMAX;
    for (i = 0; i < BMAX + 1; i++) {
        D_800D1230[i] = 0;
    }
    p = b;
    i = n;
    do {
        D_800D1230[*p]++;
        p++;
    } while (--i);
    if (D_800D1230[0] == n) {
        *t = (struct huft *)0;
        *m = 0;
        return 0;
    }

    for (j = 1; j <= BMAX; j++) {
        if (D_800D1230[j]) {
            break;
        }
    }
    k = j;
    if ((unsigned)*m < j) {
        *m = j;
    }
    for (i = BMAX; i; i--) {
        if (D_800D1230[i]) {
            break;
        }
    }
    g = i;
    if ((unsigned)*m > i) {
        *m = i;
    }

    for (y = 1 << j; j < i; j++, y <<= 1) {
        if ((y -= D_800D1230[j]) < 0) {
            return 6;
        }
    }
    if ((y -= D_800D1230[i]) < 0) {
        return 6;
    }
    D_800D1230[i] += y;

    j = 0;
    D_800D1780[1] = 0;
    p = D_800D1230 + 1;
    xp = D_800D1780 + 2;
    while (--i) {
        j += *p++;
        *xp++ = j;
    }

    p = b;
    i = 0;
    do {
        if ((j = *p++) != 0) {
            D_800D1300[D_800D1780[j]++] = i;
        }
    } while (++i < n);

    D_800D1780[0] = i = 0;
    p = D_800D1300;
    h = -1;
    w = l[-1] = 0;
    D_800D12C0[0] = (struct huft *)0;
    q = (struct huft *)0;
    z = 0;

    for (; k <= g; k++) {
        a = D_800D1230[k];
        while (a--) {
            while (k > w + l[h]) {
                w += l[h];
                h++;

                z = (z = g - w) > (unsigned)*m ? *m : z;
                if ((f = 1 << (j = k - w)) > a + 1) {
                    f -= a + 1;
                    xp = D_800D1230 + k;
                    while (++j < z) {
                        f <<= 1;
                        if (f <= *++xp) {
                            break;
                        }
                        f -= *xp;
                    }
                }
                if ((unsigned)w + j > el && (unsigned)w < el) {
                    j = el - w;
                }
                z = 1 << j;
                l[h] = j;

                if ((q = func_8006F6E0((z + 1) * sizeof(struct huft))) == (struct huft *)0) {
                    if (h) {
                        func_8006E0E4(D_800D12C0[0]);
                    }
                    return 1;
                }
                *t = q + 1;
                *(t = &(q->v.t)) = (struct huft *)0;
                D_800D12C0[h] = ++q;

                if (h) {
                    D_800D1780[h] = i;
                    r.b = (uch)l[h - 1];
                    r.e = (uch)(16 + j);
                    r.v.t = q;
                    j = (i & ((1 << w) - 1)) >> (w - l[h - 1]);
                    D_800D12C0[h - 1][j] = r;
                }
            }

            r.b = (uch)(k - w);
            if (p >= D_800D1300 + n) {
                r.e = 99;
            } else if (*p < s) {
                r.e = (uch)(*p < 256 ? 16 : 15);
                r.v.n = (ush)(*p++);
            } else {
                r.e = (uch)e[*p - s];
                r.v.n = d[*p++ - s];
            }

            f = 1 << (k - w);
            for (j = i >> w; j < z; j += f) {
                q[j] = r;
            }

            for (j = 1 << (k - 1); i & j; j >>= 1) {
                i ^= j;
            }
            i ^= j;

            while ((i & ((1 << w) - 1)) != D_800D1780[h]) {
                w -= l[--h];
            }
        }
    }

    *m = l[0];
    return (y != 0 && g != 1) ? 2 : 0;
}

