#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    u16 hC;
} Sub;

typedef struct {
    u32 active : 1;
    u32 flag1 : 1;
    u32 flag2 : 1;
    u32 pad : 29;
    s32 w4;
    Sub *p8;
    s32 wC;
    u32 w10;
} Ent;

extern u8 *D_800D0E30;
extern Ent *D_800D0E3C;
extern s32 D_800D0E40;
extern u32 *D_800D0E48;

void func_8006C2E4(Ent *);
void func_8006C584(Ent *);

void func_8006B574(s32 arg0) {
    static s32 D_800D10E0;
    static s32 D_800D10E4;
    static Ent *D_800D10E8;

    if ((D_800D10E0 = D_800D0E30[6]) == 0) {
        return;
    }
    D_800D10E4 = D_800D0E40;
    D_800D10E8 = D_800D0E3C;
    while (D_800D10E4--) {
        if (D_800D10E8->active) {
            if (D_800D10E8->flag1 && D_800D10E8->w10 < *D_800D0E48) {
                func_8006C2E4(D_800D10E8);
            } else if (D_800D10E8->flag2 && D_800D10E8->w10 + D_800D10E8->p8->hC < *D_800D0E48) {
                func_8006C584(D_800D10E8);
            }
            if (--D_800D10E0 == 0) {
                return;
            }
        }
        D_800D10E8++;
    }
}

