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
typedef struct { u8 b0; u8 b1; } Sub;
typedef struct { u8 b0; u8 b1; u8 pad[0x32]; Sub *p34; } Arg;
extern s32 D_800D0E40;
extern Ent *D_800D0E3C;
void func_8006C4BC(Ent *);
void func_8006CAB4(Arg *arg0) {
    static s32 D_800D1190;
    static Ent *D_800D1194;
    D_800D1194 = D_800D0E3C;
    D_800D1190 = D_800D0E40;
    while (D_800D1190--) {
        if (D_800D1194->active && !D_800D1194->flag &&
            D_800D1194->b5 == arg0->p34->b1 &&
            D_800D1194->b3 == arg0->b1) {
            if (arg0->b0 & 1) {
                func_8006C4BC(D_800D1194);
            } else {
                D_800D1194->b7 = 1;
            }
        }
        D_800D1194++;
    }
}

