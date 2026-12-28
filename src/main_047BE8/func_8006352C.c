#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800688DC(void);
s32 func_800688E4(s16, s16, s16);

typedef struct {
    u8 m0;
    u8 m1;
    s16 m2;
    s16 m4;
    u8 m6;
    u8 m7;
    u8 pad8;
    u8 m9;
    s16 mA;
    s16 mC;
    s16 mE;
    s32 m10;
} Sub1;

typedef struct {
    u32 b7 : 1;
    u32 b6 : 1;
    u32 b5 : 1;
    u32 b4 : 1;
    u32 b3 : 1;
    u32 b2 : 1;
    u32 b1 : 1;
    u32 b0 : 1;
    u32 pad1 : 16;
    u32 m3 : 8;
    s16 m4;
    s16 m6;
    char pad8[4];
    u8 mC;
    u8 mD;
    u8 mE;
    u8 mF;
    s8 m10;
    s8 m11;
    char pad12[2];
    s16 m14;
    u16 m16;
    s16 m18;
    char pad1A[2];
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    char pad30[0xC];
    s32 m3C;
    s32 m40;
    char pad44[4];
    s32 m48;
} Arg0;

typedef struct {
    u32 m0;
    u8 m4;
    u8 m5;
    s16 m6;
    s16 m8;
    u8 mA;
    u8 mB;
    u16 mC;
    char padE[2];
    s32 m10;
} Arg2;

void func_8006352C(Arg0 *arg0, Sub1 **arg1, Arg2 *arg2) {
    u32 flags;

    arg0->b7 = 1;
    arg0->b3 = 0;
    arg0->b2 = 0;
    arg0->b1 = 0;
    arg0->b0 = 1;
    arg0->m3 = (*arg1)->m0;
    arg0->m10 = 1;
    arg0->m11 = 0;
    arg0->m14 = (*arg1)->mA;
    arg0->m20 = 0;
    arg0->m24 = 0;
    arg0->m28 = 0;
    arg0->m40 = arg0->m3C;
    arg0->m18 = (*arg1)->mE;
    arg0->m48 = (*arg1)->m10;
    arg0->mF = (*arg1)->m9;

    if (arg2 == NULL || arg2->m0 == 0) {
        flags = 0;
    } else {
        flags = arg2->m0;
    }

    if (flags & 0x1) {
        arg0->mD = arg2->m4;
    } else {
        arg0->mD = (*arg1)->m6;
    }
    if (flags & 0x2) {
        arg0->mE = arg2->m5;
    } else {
        arg0->mE = (*arg1)->m7;
    }
    if (flags & 0x4) {
        arg0->m4 = arg2->m6;
    } else {
        arg0->m4 = (*arg1)->m2;
    }
    if (flags & 0x8) {
        arg0->m6 = arg2->m8;
    } else {
        arg0->m6 = (*arg1)->m4;
    }
    if (flags & 0x10) {
        if (arg0->mF & (1 << arg2->mA)) {
            arg0->b6 = 1;
        } else {
            arg0->b6 = 0;
        }
    } else {
        arg0->b6 = 0;
    }
    if (flags & 0x20) {
        arg0->m16 = arg2->mC;
    } else {
        arg0->m16 = (*arg1)->mC;
    }

    arg0->m1C = func_800688E4(func_800688DC(), arg0->m14, arg0->m16);

    if (flags & 0x40) {
        arg0->m2C = arg0->m28 + arg2->m10;
        arg0->b3 = 1;
    } else {
        arg0->b3 = 0;
    }
    if (flags & 0x80) {
        arg0->b2 = 1;
    } else {
        arg0->b2 = 0;
    }
    if (flags & 0x100) {
        arg0->mC = arg2->mB;
    } else {
        arg0->mC = (*arg1)->m1;
    }
}

