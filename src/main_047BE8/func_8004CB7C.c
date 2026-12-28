#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x8];
    s16 unk8;
    u8 padA[0x16];
    u16 unk20;
    u16 unk22;
    u8 pad24[0xA];
    u16 unk2E;
    u8 pad30[0x24];
    u16 unk54;
    u8 pad56[0xE];
    s32 unk64;
} Arg;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x12];
    u16 unk22;
} Glob;

u16 func_80037DDC(s32, Glob *);
s32 func_8004DE70(Arg *);
extern s32 D_8008C610[];
extern s32 D_8008C620[];
extern Glob *D_801731C0[];

void func_8004CB7C(Arg *arg0) {
    s32 *ptr;
    s32 dir;
    u16 timer;
    u16 flags;

    if (D_801731C0[0]->unkC == 0) {
        if (arg0->unk20 == 1) {
            dir = 0x28000;
            arg0->unk22 = 0x14U;
            if (arg0->unk64 == 0) {
                flags = arg0->unk54;
            } else {
                dir = -0x28000;
                flags = D_801731C0[0]->unk22;
            }
            if (flags & 0x10) {
                dir = -dir;
            }
        } else {
            arg0->unk22 = 0x28U;
            dir = 0x28000;
            if (D_801731C0[0]->unk22 & 0x10) {
                dir = -0x28000;
            }
        }
        D_801731C0[0]->unkC = dir;
        ptr = D_8008C620;
        flags = arg0->unk2E & 3;
        if (arg0->unk20 == 1) {
            ptr = D_8008C610;
        }
        ptr += flags;
        func_80037DDC(*ptr, D_801731C0[0]);
    }
    timer = arg0->unk22 - 1;
    arg0->unk22 = timer;
    if (!(timer & 0xFFFF) || ((func_8004DE70(arg0) & 0xFFFF) == 1)) {
        arg0->unk22 = 0U;
        D_801731C0[0]->unkC = 0;
        arg0->unk8 = 2;
    }
}

