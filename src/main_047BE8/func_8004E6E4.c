#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_80037DDC(M2C_UNK *, void *);
s32 func_8004E2DC(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK D_800A12E0;
extern M2C_UNK D_800A12F8;
extern u16 D_800D5A2A;
extern u16 D_801698E4;
extern void *D_801731C0;

void func_8004E6E4(void *arg0) {
    s16 temp_a0;
    s16 temp_a0_2;

    if ((D_801698E4 != 0) || (D_800D5A2A != 0)) {
        temp_a0 = M2C_FIELD(D_801731C0, s16 *, 0x14);
        if (((s32) D_800D5A2A < temp_a0) && (temp_a0 < (D_800D5A2A + 4))) {
            if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                goto block_6;
            }
            goto block_13;
        }
block_6:
        temp_a0_2 = M2C_FIELD(D_801731C0, s16 *, 0x14);
        if ((temp_a0_2 >= (s32) D_801698E4) || ((D_801698E4 - 4) >= temp_a0_2) || !(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
            goto block_9;
        }
        goto block_13;
    }
block_9:
    if (func_8004E2DC(M2C_FIELD(D_801731C0, s32 *, 0x14), 0x460000, 0x460000) == 0) {
        func_80037DDC(&D_800A12F8, D_801731C0);
        if (!(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) {
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0x20000 | 0x8000);
        } else {
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0xFFFD0000 | 0x8000);
        }
        M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
        return;
    }
block_13:
    M2C_FIELD(arg0, s16 *, 8) = 2;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0x1E;
    func_80037DDC(&D_800A12E0, D_801731C0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
}

