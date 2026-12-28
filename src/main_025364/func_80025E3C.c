#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s16 v[3];
} FlagSet;

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s16 x;
    /* 0x16 */ u8 pad16[0x1C];
    /* 0x32 */ s16 w;
    /* 0x34 */ u8 pad34[0x34];
    /* 0x68 */ u16 *unk68;
} Slot;

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u8 pad2[0x96];
    /* 0x98 */ Slot *slots[3];
} Obj;

extern FlagSet D_800939A0;
extern s32 D_8018EFCC[];
void func_8002EB34(Slot *arg0);
void func_8002EB50(Slot *arg0);
void func_80024764(Slot *arg0);

void func_80025E3C(Obj *arg0) {
    FlagSet flags = D_800939A0;
    s32 i;
    s16 thr;
    Slot *p;
    u16 val;

    if (D_8018EFCC[arg0->unk0] != 0) {
        thr = (D_8018EFCC[arg0->unk0] - 2) * 120 + 150;
        for (i = 0; i < 3; i++) {
            p = arg0->slots[i];
            if (p != NULL) {
                if (p->x - p->w / 2 == thr) {
                    thr = p->x + p->w / 2 + 4;
                    flags.v[i] = 1;
                    i = -1;
                }
            }
        }

        for (i = 0; i < 3; i++) {
            p = arg0->slots[i];
            if (flags.v[i] == 0) {
                if (p != NULL) {
                    p->x--;
                }
            }
        }

        for (i = 0; i < 3; i++) {
            p = arg0->slots[i];
            if (p != NULL) {
                val = *p->unk68;
                if (val == 0) {
                    func_80024764(p);
                    arg0->slots[i] = NULL;
                } else if (val < 0x40) {
                    if ((val & 0xF) < 7) {
                        func_8002EB50(p);
                    } else {
                        func_8002EB34(p);
                    }
                }
            }
        }
    }
}

