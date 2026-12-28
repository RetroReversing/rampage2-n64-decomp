#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef void (*Fn)(void *);
typedef void (*Cb)(void *, s32);

extern Fn *D_80090C50[];
void func_80067758(void *, s32, Cb);
void func_800676A8(void *, s32);
void func_80067700(void *, s32);
void func_800675E0(void *, s32);
void func_80067644(void *, s32);
s32 func_800688DC(void);
s32 func_800688E4(s16, s16, s16);

typedef struct {
    u32 pad0 : 1;
    u32 b40 : 1;
    u32 pad2 : 2;
    u32 b08 : 1;
    u32 b04 : 1;
    u32 pad6 : 26;
    s16 f04;
    s16 f06;
    u8 pad8[5];
    u8 f0D;
    u8 f0E;
    u8 f0F;
    u8 f10;
    u8 pad11[3];
    s16 f14;
    u16 f16;
    u8 pad18[4];
    s32 f1C;
    u8 pad20[8];
    s32 f28;
    s32 f2C;
} Arg0;

typedef struct {
    u32 flags;
    u8 f04;
    u8 f05;
    s16 f06;
    s16 f08;
    u8 f0A;
    u8 padB;
    u16 f0C;
    u8 padE[2];
    s32 f10;
} Arg1;

void func_8006779C(Arg0 *arg0, Arg1 *arg1) {
    u32 flags;

    arg0->b08 = 0;
    arg0->b04 = 0;
    if (arg1 != NULL && arg1->flags != 0) {
        flags = arg1->flags;
        if (flags & 1) {
            arg0->f0D = arg1->f04;
            func_80067758(arg0, arg1->f04, func_800676A8);
            flags &= ~1;
            if (flags == 0) return;
        }
        if (flags & 2) {
            arg0->f0E = arg1->f05;
            func_80067758(arg0, arg1->f05, func_80067700);
            flags &= ~2;
            if (flags == 0) return;
        }
        if (flags & 4) {
            arg0->f04 = arg1->f06;
            func_80067758(arg0, arg1->f06, func_800675E0);
            flags &= ~4;
            if (flags == 0) return;
        }
        if (flags & 8) {
            arg0->f06 = arg1->f08;
            func_80067758(arg0, arg1->f08, func_80067644);
            flags &= ~8;
            if (flags == 0) return;
        }
        if (flags & 0x10) {
            if (arg0->f0F & (1 << arg1->f0A)) {
                arg0->b40 = 1;
                D_80090C50[arg0->f10][6](arg0);
            } else {
                arg0->b40 = 0;
            }
            flags &= ~0x10;
            if (flags == 0) return;
        }
        if (flags & 0x20) {
            arg0->f16 = arg1->f0C;
            arg0->f1C = func_800688E4(func_800688DC(), arg0->f14, arg0->f16);
            flags &= ~0x20;
            if (flags == 0) return;
        }
        if (flags & 0x40) {
            arg0->f2C = arg0->f28 + arg1->f10;
            arg0->b08 = 1;
            flags &= ~0x40;
            if (flags == 0) return;
        }
        if (flags & 0x80) {
            arg0->b04 = 1;
        }
    }
}

