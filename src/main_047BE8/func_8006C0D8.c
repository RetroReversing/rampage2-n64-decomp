#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 b0;
    u8 b1;
} Sub;

typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[0xA];
    u8 bC;
    u8 padD[0x4];
    u8 b11;
    u8 pad12[0x22];
    Sub *p34;
} Arg;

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

extern Ent *D_800D0E3C;
extern s32 D_800D0E40;
extern void *alGlobals;
extern u8 *D_800CE820;

void alSynSetPan(void *synth, void *voice, s32 pan);

void func_8006C0D8(Arg *arg0) {
    static s32 D_800D1148;
    static s32 D_800D114C;
    static Ent *D_800D1150;
    static u8 D_800D1154;

    D_800D1154 = arg0->p34->b1;
    if (arg0->bC == D_800D1154) {
        return;
    }
    arg0->bC = D_800D1154;
    if ((D_800D1148 = arg0->b11) != 0) {
        D_800D1150 = D_800D0E3C;
        D_800D114C = D_800D0E40;
        while (D_800D114C--) {
            if (D_800D1150->active && D_800D1150->b3 == arg0->b1) {
                alSynSetPan(alGlobals, &D_800CE820[D_800D1150->b2 * 0x1C], D_800D1154);
                if (--D_800D1148 == 0) {
                    return;
                }
            }
            D_800D1150++;
        }
    }
}

