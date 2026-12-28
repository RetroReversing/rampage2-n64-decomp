#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, s32);
void func_8003BA80(s32, void *);
extern void *D_801731C0;

#define FIELD(expr, type, offset) (*(type *)((s8 *)(expr) + (offset)))

void func_8004208C(void) {
    s16 result;
    u16 a;
    u16 t0;
    u16 t1;
    u16 t2;
    u32 b;
    void *s0;
    void *s1;

    s0 = FIELD(D_801731C0, void *, 0x94);
    s1 = FIELD(D_801731C0, void *, 0x90);
    if ((FIELD(s0, u16, 0x18C) <= FIELD(s1, u16, 0x18C)) || !(func_80001414(0xF, 0) & 1)) {
        FIELD(s0, s16, 0x5A) = 0x43;
        FIELD(s1, s16, 0x5A) = 0x1E;
        FIELD(s0, s16, 0x1C8) = 0;
    } else {
        t0 = FIELD(s1, u16, 0x3C);
        if (t0 != 0) {
            FIELD(s0, u16, 0x3C) = t0;
            FIELD(s0, u16, 0x3E) += FIELD(s1, u16, 0x3E);
            FIELD(s1, u16, 0x3E) = 0;
        }
        t1 = FIELD(s1, u16, 0x140);
        if (t1 != 0) {
            FIELD(s0, u16, 0x140) += t1;
            FIELD(s1, u16, 0x140) = 0;
        }
        t2 = FIELD(s1, u16, 0x142);
        if (t2 != 0) {
            FIELD(s0, u16, 0x142) += t2;
            FIELD(s1, u16, 0x142) = 0;
        }
        b = FIELD(s0, u16, 0x142);
        a = FIELD(s0, u16, 0x140);
        if (a < b) {
            result = 2;
        } else if (a > b) {
            result = 1;
        } else if (b != 0) {
            result = 2;
        } else if (FIELD(s0, u16, 0x3C) != 0) {
            result = 5;
        } else {
            FIELD(s0, s16, 0x56) = 0;
            goto after;
        }
        FIELD(s0, s16, 0x56) = result;
    after:
        FIELD(s0, s16, 0x5A) = 0x43;
        FIELD(s1, s16, 0x5A) = 0x1E;
        func_8003BA80(0x30000, s1);
        FIELD(s0, s16, 0x1C8) = 0;
    }
    FIELD(FIELD(s0, void *, 0x68), s16, 0x18) = 0xE1;
    FIELD(FIELD(s1, void *, 0x68), s16, 0x18) = 0xE1;
}

