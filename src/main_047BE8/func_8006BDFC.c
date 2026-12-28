#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8005A7AC in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u8 b0;
    u8 b1;
    s8 pan;
} Snd5A7AC;

typedef struct {
    u32 active : 1;
    u32 flag : 1;
    u32 pad : 14;
    u32 b2 : 8;
    u32 b3 : 8;
    s32 w4;
    Snd5A7AC *w8;
    s32 wC;
    s32 w10;
} Ent5A7AC;

typedef struct {
    u8 b0;
    u8 b1;
} Sub5A7AC;

typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[12];
    u8 bE;
    u8 padF[2];
    u8 b11;
    u8 pad12[0x22];
    Sub5A7AC *p34;
} Arg5A7AC;

extern u8 D_80090E74;
extern void *alGlobals;
extern u8 *D_800CE820;
extern Ent5A7AC *D_800D0E3C;
extern s32 D_800D0E40;
void alSynSetPan(void *, void *, s32);

void func_8006BDFC(Arg5A7AC *arg0) {
    static s32 D_800D1130;
    static s32 D_800D1134;
    static Ent5A7AC *D_800D1138;
    static s16 D_800D113C;
    static u8 D_800D113E;

    D_800D113E = arg0->p34->b1;
    if (arg0->bE == D_800D113E) {
        return;
    }
    arg0->bE = D_800D113E;
    if (D_80090E74) {
        if ((D_800D1130 = arg0->b11) == 0) {
            return;
        }
        D_800D1134 = D_800D0E40;
        D_800D1138 = D_800D0E3C;
        while (D_800D1134--) {
            if (D_800D1138->active && D_800D1138->b3 == arg0->b1) {
                D_800D113C = arg0->bE + D_800D1138->w8->pan - 0x40;
                if (D_800D113C > 127) {
                    D_800D113C = 127;
                }
                if (D_800D113C < 0) {
                    D_800D113C = 0;
                }
                alSynSetPan(alGlobals, D_800CE820 + D_800D1138->b2 * 0x1C, D_800D113C & 0xFF);
                if (--D_800D1130 == 0) {
                    return;
                }
            }
            D_800D1138++;
        }
    }
}

