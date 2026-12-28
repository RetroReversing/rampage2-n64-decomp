#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8003C34C(s32, void *);
s32 func_8004AE5C(s16, s16, s32, s16, void *, s32);
extern struct Slot D_800DDFB8[];
extern u16 D_80158B10;
extern void *D_801731C0[];

struct Slot {
    void *m0;
    u8 p4[4];
    u16 m8;
    u8 pA[0x10];
    u16 m1A;
    u8 p1C[0x38];
    u16 m54;
    u8 p56[6];
    u16 m5C;
    u16 m5E;
    void *m60;
    u8 p64[0x14];
};

struct Arg0 {
    u8 p0[0x14];
    u16 m14;
    u8 p16[2];
    s16 m18;
    u8 p1A[8];
    u16 m22;
    u8 p24[8];
    s16 m2C;
    u16 m2E;
};

struct Arg1 {
    u8 p0[0x24];
    u16 m24;
    u8 p26[0xFA];
    u16 m120;
    u16 m122;
};

struct Head {
    u8 p0[0x22];
    u16 m22;
    u8 p24[0x74];
    void *m98;
};

s32 func_8004B390(void *arg0, void *arg1) {
    struct Slot *s0;
    s16 v1;
    s32 temp_v1;
    s32 a0;
    u16 n;
    void *t0;

    n = D_80158B10;
    s0 = D_800DDFB8;
    if (n == 0) {
        return 0;
    }
    if (!(((struct Arg0 *) arg0)->m22 & 0x10)) {
        v1 = ((struct Arg0 *) arg0)->m14 + ((struct Arg0 *) arg0)->m2E;
    } else {
        v1 = ((struct Arg0 *) arg0)->m14 - ((struct Arg0 *) arg0)->m2E;
    }
    do {
        t0 = s0->m0;
        if (t0 != NULL) {
            if (!(((u16 *) t0)[0x36] & 0x80)) {
                temp_v1 = s0->m8;
                if ((u32) (temp_v1 - 4) >= 2U) {
                    a0 = temp_v1 & 0xFFFF;
                    if (((a0 != 6) & (a0 != 0x14)) && ((a0 != 0x33) & (a0 != 3)) && (a0 != 0x63)) {
                        if (func_8004AE5C(v1, ((struct Arg0 *) arg0)->m18, ((s32) (((struct Arg0 *) arg0)->m2E << 0x10)) >> 0x11, ((struct Arg0 *) arg0)->m2C, t0, 1) != 0) {
                            ((struct Arg1 *) arg1)->m24 = ((struct Arg1 *) arg1)->m24 + 1;
                            func_8003C34C(0x28, arg1);
                            s0->m8 = 3;
                            s0->m60 = arg1;
                            s0->m54 = ((struct Head *) D_801731C0[0])->m22;
                            s0->m5C = ((struct Arg1 *) arg1)->m120;
                            s0->m5E = ((struct Arg1 *) arg1)->m122;
                            ((struct Head *) D_801731C0[0])->m98 = s0;
                            s0->m1A = s0->m1A + 0xA;
                            return 1;
                        }
                    }
                }
            }
            s0++;
        }
        } while (--n != 0);
    return 0;
}

