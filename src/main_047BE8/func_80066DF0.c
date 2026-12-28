#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef void (*Fn)(void *);
extern Fn *D_80090C50[];
extern u8 D_80090D20[];
extern Fn D_80090DBC[];
u8 *func_80069480(u8 *, s32 *);

typedef struct {
    u32 pad0 : 6;
    u32 flag : 1;
    u32 pad1 : 25;
    u8 pad4[4];
    s32 f08;
    u8 padC[4];
    u8 f10;
    u8 pad11[0xF];
    u32 f20;
    u8 pad24[4];
    u32 f28;
    u8 pad2C[8];
    u8 *f34;
} Arg;

u32 func_80066DF0(Arg *arg0, u32 arg1, u8 **arg2) {
    u32 s4;
    u8 *s5;
    s32 sp54;
    s32 pad;
    s32 s0;
    s32 v0;

    s4 = arg0->f28 + (arg0->f20 >> 16);
    sp54 = arg0->f08;
    s5 = arg0->f34;

    for (;;) {
        s4 += sp54;
        if (s4 >= arg1) {
            v0 = 1;
            break;
        }
        s0 = *arg0->f34;
        if (s0 == 0x22) {
            v0 = 0;
            break;
        }
        if (s0 != 0x11 && s0 != 0x12) {
            if (s0 >= 7 && s0 < 0x13) {
                D_80090C50[arg0->f10][s0](arg0);
                s5 = (arg0->f34 += D_80090D20[s0]);
                arg0->f34 = func_80069480(arg0->f34, &sp54);
            } else if (s0 >= 0x13 && s0 < 0x24) {
                D_80090DBC[s0 - 0x13](arg0);
                if (!arg0->flag) {
                    s5 = (arg0->f34 += D_80090D20[s0]);
                    arg0->f34 = func_80069480(arg0->f34, &sp54);
                } else {
                    s5 = arg0->f34;
                    arg0->flag = 0;
                }
            } else {
                D_80090DBC[10](arg0);
                s5 = arg0->f34;
            }
        } else {
            s5 = (arg0->f34 += D_80090D20[s0]);
            arg0->f34 = func_80069480(arg0->f34, &sp54);
        }
    }
    if (v0 != 0) {
        arg0->f08 = s4 - arg1;
        arg0->f20 = 0;
        arg0->f28 = arg1;
    } else {
        arg0->f08 = 0;
        arg0->f20 = 0;
        arg0->f28 = s4;
    }
    *arg2 = s5;
    return arg0->f28;
}

