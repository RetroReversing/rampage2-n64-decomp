#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_8002E6C0(void *);
u16 func_80037DDC(s32, void *);
extern M2C_UNK D_800970B0;
extern M2C_UNK D_800A3620;
extern void *D_801731C0[];

void func_8002AFF8(void *arg0) {
    u64 scratch;
    M2C_UNK *var_a0;

    var_a0 = &D_800970B0;
    if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
        var_a0 = &D_800A3620;
    }
    if (M2C_FIELD(D_801731C0[0], s32 *, 0x48) != var_a0) {
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = (s32) ((s32) M2C_FIELD(D_801731C0[0], s32 *, 0xC) >> 1);
        M2C_FIELD(arg0, s16 *, 0x1C) = 0x40;
        M2C_FIELD(arg0, s32 *, 0x30) = 0x1000;
        func_80037DDC((s32) var_a0, D_801731C0[0]);
        return;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x1C)) != 0) {
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) ((M2C_FIELD(arg0, s16 *, 0x1C)) - 1);
        M2C_FIELD(D_801731C0[0], s32 *, 0x14) = (s32) (M2C_FIELD(D_801731C0[0], s32 *, 0x14) + M2C_FIELD(D_801731C0[0], s32 *, 0xC));
        M2C_FIELD(D_801731C0[0], s32 *, 0x10) = (s32) (M2C_FIELD(D_801731C0[0], s32 *, 0x10) + 0x1000);
        if (M2C_FIELD(D_801731C0[0], s32 *, 0x10) > 0x8000) {
            M2C_FIELD(D_801731C0[0], s32 *, 0x10) = 0x8000;
        }
        M2C_FIELD(D_801731C0[0], s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0[0], s32 *, 0x18) + M2C_FIELD(D_801731C0[0], s32 *, 0x10));
        if (M2C_FIELD(D_801731C0[0], s16 *, 0x18) >= 0xF1) {
            goto block_8;
        }
        goto repair_exit;
    }
block_8:
    M2C_FIELD(arg0, s16 *, 8) = 3;
    return;
repair_exit:
    func_8002E6C0(arg0);
        return;
}

