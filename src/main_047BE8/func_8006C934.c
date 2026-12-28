#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
} Sub;

typedef struct {
    u8 pad0[4];
    s16 h4;
    u8 pad6[0x34 - 6];
    Sub *p34;
} Arg;

typedef struct {
    u8 count;
    u8 pad1;
    s16 h2;
} Entry0;

typedef struct {
    u8 pad0[6];
    u8 b6;
    u8 b7;
    u8 pad8[2];
    s16 hA;
    u8 padC[0x14 - 0xC];
} Entry1;

typedef struct {
    u8 pad[0x18];
} Entry2;

extern Entry0 *D_800D0E4C;
extern Entry1 *D_800D0E50;
extern Entry2 *D_800D0E54;

void func_8006C6F8(Arg *, Entry1 *, Entry2 *, u8, u8);

void func_8006C934(Arg *arg0) {
    static s32 D_800D117C;
    static u8 D_800D1180;
    static u8 D_800D1181;
    static u8 D_800D1182;
    static Entry0 *D_800D1184;
    static Entry1 *D_800D1188;
    static Entry2 *D_800D118C;

    D_800D1180 = arg0->p34->b1;
    D_800D1181 = arg0->p34->b2;
    D_800D1184 = &D_800D0E4C[arg0->h4];
    D_800D1182 = D_800D1184->count;
    D_800D117C = 0;
    while (D_800D1182--) {
        D_800D1188 = &D_800D0E50[D_800D1184->h2 + D_800D117C];
        D_800D118C = &D_800D0E54[D_800D1188->hA];
        if (D_800D1180 >= D_800D1188->b6 && D_800D1180 <= D_800D1188->b7) {
            func_8006C6F8(arg0, D_800D1188, D_800D118C, D_800D1180, D_800D1181);
        }
        D_800D117C++;
    }
}

