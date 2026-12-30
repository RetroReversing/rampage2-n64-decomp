#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u32 active : 1;
    u32 flag : 1;
    u32 pad : 14;
    u32 b2 : 8;
    u32 b3 : 8;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    s32 w8;
    s32 wC;
    s32 w10;
} Ent;

typedef struct {
    u8 b0;
    u8 b1;
} Sub;

typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[0xF];
    u8 b11;
    u8 pad12[0x22];
    Sub *p34;
} Arg;

extern Ent *D_800D0E3C;
extern s32 D_800D0E40;

void func_8006C4BC(Ent *);

void func_8006BFA0(Arg *arg0) {
    static u8 pad_bss[7];
    static u8 D_800D113F;
    static u8 D_800D1140;
    static Ent *D_800D1144;

    if (arg0->p34->b1 == 0) {
        arg0->b0 = (arg0->b0 & ~1) | 1;
        if ((D_800D113F = arg0->b11) == 0) {
            return;
        }
        D_800D1144 = D_800D0E3C;
        D_800D1140 = D_800D0E40;
        while (D_800D1140--) {
            if (D_800D1144->active && !D_800D1144->flag &&
                D_800D1144->b3 == arg0->b1 && D_800D1144->b7 != 0) {
                D_800D1144->b7 = 0;
                func_8006C4BC(D_800D1144);
                if (--D_800D113F == 0) {
                    return;
                }
            }
            D_800D1144++;
        }
    } else {
        arg0->b0 &= ~1;
    }
}


