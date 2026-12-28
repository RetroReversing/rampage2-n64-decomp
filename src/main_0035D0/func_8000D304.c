#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad_0[0x22];
    u16 f22;
} Arg0Sub;

typedef struct {
    u8 pad_0[0x68];
    Arg0Sub *f68;
    u8 pad_6C[0xD6];
    u16 f142;
} Arg0;

typedef struct Rec Rec;

typedef struct {
    u8 pad_0[0x2];
    u16 f2;
    u8 pad_4[0xE];
    u16 f12;
    u16 f14;
    u8 pad_16[0x16];
    u16 f2C;
    u16 f2E;
    u8 pad_30[0x40];
    Rec *f70;
} RecSub;

typedef struct {
    u8 pad_0[0x18];
} Item;

struct Rec {
    s32 f0;
    u16 f4;
    u16 f6;
    RecSub *f8;
    Item fC[3];
};

extern s32 D_801731C0;

s32 func_80001414(s32, s32);
void func_8000CF4C(Arg0 *, Rec *);
void func_8000D55C(Item *, Item *, Arg0 *, Item *, Rec *);
void func_8000F16C(Arg0 *, RecSub *);
void func_8000F218(RecSub *, Arg0 *, Rec *);
void func_8000F648(Arg0 *, Rec *);
void func_80010890(Arg0 *, Rec *);

void func_8000D304(Arg0 *arg0, Rec *arg1) {
    s32 saved;
    RecSub *s0;
    Item *s1;
    Item *s2;
    Item *s3;
    Rec *next;
    Rec *prev;
    u16 a1;
    u16 f6_next;
    u16 f6_prev;
    s32 or_val;

    saved = D_801731C0;
    if (arg0->f142 != 0) {
        func_80010890(arg0, arg1);
    } else {
        s0 = arg1->f8;
        if (s0->f70 == arg1) {
            D_801731C0 = saved;
            return;
        }
        if (s0->f14 != 0) {
            D_801731C0 = saved;
            return;
        }
        {
            if (arg1->f4 < 2U) {
                goto check_f6;
            }
            s0->f2C = arg1->f4;
            s0->f2E = (arg0->f68->f22 & 0x10) ? 2 : 1;
            s0->f14 = 2;
            if (s0->f2E == 1) {
                s2 = &arg1->fC[0];
                s3 = &arg1->fC[1];
            } else {
                s2 = &arg1->fC[1];
                s3 = &arg1->fC[0];
            }
            if (s0->f2 == 2) {
                s1 = NULL;
            } else {
                s1 = &arg1->fC[2];
            }
            a1 = arg1->f6;
            if (a1 == 0) {
do_d55c:
                func_8000D55C(s2, s3, arg0, s1, arg1);
                D_801731C0 = saved;
                return;
            }
            if (a1 == 2) {
                D_801731C0 = saved;
                return;
            }
            if (s0->f12 < 0x23U) {
                goto do_f218;
            }
            f6_next = arg1[1].f6;
            f6_prev = arg1[-1].f6;
            next = arg1 + 1;
            prev = arg1 - 1;
            or_val = f6_next | f6_prev;
            if (or_val == 0) {
                if ((func_80001414(0x8000, 0) & 1) == 0) {
                    goto do_next;
                }
                goto do_prev;
            }
            if (or_val == 3) {
                if (a1 == 1) {
                    goto do_f218;
                }
            }
            if (f6_next & f6_prev) {
                goto do_f218;
            }
            if (f6_prev == 0) {
                goto do_prev;
            }
do_next:
            if (s0->f70 == next) {
                func_8000F16C(arg0, s0);
                D_801731C0 = saved;
                return;
            }
            arg1 = next;
            s2 = (Item *)((u8 *)s2 + 0x54);
            s3 = (Item *)((u8 *)s3 + 0x54);
            if (s1 != NULL) {
                s1 = (Item *)((u8 *)s1 + 0x54);
            }
            goto do_d55c;
do_prev:
            if (prev->f4 == 1) {
                arg1 = prev;
check_f6:
                if (arg1->f6 == 0) {
                    func_8000F648(arg0, arg1);
                } else {
                    arg1++;
                    if (arg1->f6 == 0) {
                        func_8000CF4C(arg0, arg1);
                    }
                }
                D_801731C0 = saved;
                return;
            }
            arg1 = prev;
            s2 = (Item *)((u8 *)s2 - 0x54);
            s3 = (Item *)((u8 *)s3 - 0x54);
            if (s1 != NULL) {
                s1 = (Item *)((u8 *)s1 - 0x54);
            }
            func_8000D55C(s2, s3, arg0, s1, arg1);
            D_801731C0 = saved;
            return;
do_f218:
            func_8000F218(s0, arg0, arg1);
        }
    }
done:
    D_801731C0 = saved;
}

