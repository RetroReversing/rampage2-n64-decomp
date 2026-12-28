#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8005A104 in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 active : 1;
    u32 flag : 1;
    u32 pad : 22;
    u32 b3 : 8;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    s32 w8;
    s32 wC;
    s32 w10;
} Ent5A104;

typedef struct {
    s16 h0;
    s16 h2;
    u8 pad[20];
} Rec5A104;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 pad[14];
    u8 b11;
} Arg5A104;

typedef struct { s16 x; s16 y; u8 a; u8 b; u8 pad[2]; s32 c; s32 d; } Rec10;
typedef struct { s32 count; s32 flags; Rec10 recs[32]; } RecList;

extern s32 D_800D0E40;
extern Ent5A104 *D_800D0E3C;
extern Rec5A104 *D_800D0E34;
extern RecList *D_80090E7C;
extern s32 D_80090E78;

void func_8006C3F8(void *, s32);

void func_8006ADA8(u8 *arg0, s16 arg1, s16 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (D_80090E7C != NULL && ((arg0[3] == 1 && (D_80090E7C->flags & 1)) || (arg0[3] == 0 && (D_80090E7C->flags & 2)))) {
        if (D_80090E7C->count < 0x20) {
            D_80090E7C->recs[D_80090E7C->count].x = arg1;
            D_80090E7C->recs[D_80090E7C->count].y = arg2;
            D_80090E7C->recs[D_80090E7C->count].a = arg3;
            D_80090E7C->recs[D_80090E7C->count].b = arg4;
            D_80090E7C->recs[D_80090E7C->count].c = arg5;
            D_80090E7C->recs[D_80090E7C->count].d = arg6;
            D_80090E7C->count++;
        }
    }
}

void func_8006B754(Arg5A104 *arg0) {
    static s32 D_800D10F0;
    static s32 D_800D10F4;
    static Ent5A104 *D_800D10F8;
    static Rec5A104 *D_800D10FC;
    if ((D_800D10F0 = arg0->b11) == 0) {
        return;
    }
    D_800D10F4 = D_800D0E40;
    D_800D10F8 = D_800D0E3C;
    while (D_800D10F4--) {
        if (D_800D10F8->active && D_800D10F8->b3 == arg0->b1) {
            if (D_80090E7C != NULL && !D_800D10F8->flag && !D_800D10F8->b7) {
                D_800D10FC = &D_800D0E34[arg0->b2];
                func_8006ADA8((u8 *)arg0, D_800D10FC->h2, D_800D10F8->b3, D_800D10F8->b5, D_800D10F8->b6, D_800D10F8->w8, D_800D10F8->wC);
            }
            func_8006C3F8(D_800D10F8, D_80090E78);
            if (--D_800D10F0 == 0) {
                return;
            }
        }
        D_800D10F8++;
    }
}

