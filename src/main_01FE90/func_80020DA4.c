#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

typedef struct {
    u8 pad0[0x104];
    s32 f104;
    u8 pad108[0x86];
    u16 f18E;
    u8 pad190[0x20];
    u16 f1B0;
} Unk0;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
} Unk1;

extern s32 D_801203A0;
extern Unk1 *D_801731C0;

s32 func_80020DA4(Unk0 *arg0) {
    s32 temp_a1;
    s32 var_v0;

    if ((arg0->f18E != 0) || (var_v0 = 0, (arg0->f1B0 != 0))) {
        temp_a1 = D_801731C0->f18;
        temp_a1 += D_801731C0->f10;
        temp_a1 -= D_801203A0;
        if (D_801731C0->f10 != 0) {
            goto repair_exit;
        }
block_9:
        return 0;
    }
    return var_v0;
repair_exit:
    if (D_801731C0->f10 < 0) {
        var_v0 = 0;
        if (temp_a1 <= 0x5FFFFF) {
            if (arg0->f104 < 0) {
                return 1;
            } else {
                D_801731C0->f10 = 0;
                goto block_9;
            }
        }
        return var_v0;
    }
    var_v0 = temp_a1 > 0x0107FFFF;
    return var_v0;
}

