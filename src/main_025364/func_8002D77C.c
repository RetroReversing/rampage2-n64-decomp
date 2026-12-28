#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define ABS(x) (((x) < 0) ? -(x) : (x))

void func_8000AA30(void *);
void func_8002D230(s32);
u16 func_80037DDC(s32, void *);
extern s32 D_80096EC4;
extern s32 D_800A3434;
extern s16 D_80173294;

typedef struct {
    u8 pad0[0x6];
    u16 unk6;
    u8 pad8[0x4];
    s16 unkC;
    u8 padE[0x2];
    void *unk10;
} ArgStruct;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    u16 unk14;
    u8 pad16[0xC];
    u16 unk22;
    u8 pad24[0xE];
    u16 unk32;
} TargetStruct;

typedef struct {
    u8 pad0[0x68];
    TargetStruct *unk68;
} MidStruct;

extern TargetStruct * volatile D_801731C0;

s32 func_8002D77C(ArgStruct *arg0) {
    MidStruct *temp_v0;
    TargetStruct *temp_a1;
    TargetStruct *p;
    s16 a2;
    s16 a3;

    temp_v0 = arg0->unk10;
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_a1 = temp_v0->unk68;
    if (temp_a1 == NULL) {
        func_8000AA30(arg0);
        return 0;
    }

    if (temp_a1->unk22 & 0x10) {
        a2 = (temp_a1->unk14 + temp_a1->unk32) - 10;
    } else {
        a2 = temp_a1->unk14 + temp_a1->unk32;
    }

    p = D_801731C0;
    a3 = p->unk14;
    if (!(p->unk22 & 0x10)) {
        a3 += p->unk32;
    }

    if (ABS(a2 - a3) >= 700) {
        if (a2 >= D_80173294) {
            a3 += D_80173294;
        } else {
            a2 += D_80173294;
        }
    }
    a2 = a2 - a3;

    if (ABS(a2) < 97) {
        if (a2 <= 0) {
            if (D_801731C0->unk22 & 0x10) {
                arg0->unkC = 2;
                if (arg0->unk6 == 0x11) {
                    func_80037DDC((s32)&D_800A3434, D_801731C0);
                } else {
                    func_80037DDC((s32)&D_80096EC4, D_801731C0);
                }
            }
        } else {
            if (!(D_801731C0->unk22 & 0x10)) {
                arg0->unkC = 2;
                if (arg0->unk6 == 0x11) {
                    func_80037DDC((s32)&D_800A3434, D_801731C0);
                } else {
                    func_80037DDC((s32)&D_80096EC4, D_801731C0);
                }
            }
        }
        D_801731C0->unkC = 0;
        return 1;
    } else {
        if (a2 <= 0) {
            if (!(D_801731C0->unk22 & 0x10)) {
                arg0->unkC = 2;
                if (arg0->unk6 == 0x11) {
                    func_80037DDC((s32)&D_800A3434, D_801731C0);
                } else {
                    func_80037DDC((s32)&D_80096EC4, D_801731C0);
                }
            }
        } else {
            if (D_801731C0->unk22 & 0x10) {
                arg0->unkC = 2;
                if (arg0->unk6 == 0x11) {
                    func_80037DDC((s32)&D_800A3434, D_801731C0);
                } else {
                    func_80037DDC((s32)&D_80096EC4, D_801731C0);
                }
            }
        }
        D_801731C0->unk10 = 0;
        func_8002D230(0x28000);
        return 0;
    }
}

