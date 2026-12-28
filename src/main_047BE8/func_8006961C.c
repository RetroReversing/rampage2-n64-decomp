#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_80057FCC in OFFROAD (matched), with its names changed by decompdecomp */
typedef struct {
    u32 b80 : 1;
    u32 b40 : 1;
    u32 b20 : 1;
    u32 b10 : 1;
    u32 b08 : 1;
    u32 rest : 3;
    u32 id : 8;
    u32 grp : 8;
    u32 pad : 8;
} Obj57FCC;

typedef struct {
    u32 b80 : 1;
    u32 r0 : 7;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 pad6[6];
    u8 *listC;
    u8 pad10[8];
} Grp57FCC;

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 unk5;
    u8 pad6[4];
    u8 unkA;
    u8 padB[0xD];
    Grp57FCC *grps;
} Mgr57FCC;

extern Mgr57FCC *D_80090E10;

void func_8006961C(Obj57FCC *arg0) {
    static Grp57FCC * volatile D_800D0D78;
    static u8 *D_800D0D7C;
    static s32 D_800D0D80;
    Grp57FCC *grp = &D_80090E10->grps[arg0->grp];

    if (!arg0->b10) {
        arg0->b10 = 1;
        if (--grp->unk5 == 0) {
            grp->unk1 = 0;
        }
    }
    D_800D0D78 = grp;
    if (!arg0->b20) {
        D_800D0D80 = D_80090E10->unkA;
        D_800D0D7C = grp->listC;
        while (D_800D0D80--) {
            if (arg0->id == *D_800D0D7C) {
                *D_800D0D7C++ = 0xFF;
                break;
            }
            D_800D0D7C++;
        }
        arg0->b80 = 0;
        D_80090E10->unk5--;
        grp->unk4--;
        D_800D0D78 = grp;
        if (grp->unk4 == 0) {
            grp->b80 = 0;
            D_80090E10->unk4--;
            D_800D0D78 = grp;
        }
    }
    arg0->b08 = 0;
}
