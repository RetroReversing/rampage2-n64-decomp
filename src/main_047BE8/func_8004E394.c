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
void *func_8004E1E4(s32);
s32 func_8004E2DC(s32, s32, s32);
extern M2C_UNK D_800A13D0;
extern void *D_801731C0;
extern s32 D_80173294;

void func_8004E394(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    u16 temp_v1;
    void *temp_v0;

    temp_s1 = M2C_FIELD(D_801731C0, s32 *, 0x14);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1C) - 1;
    M2C_FIELD(arg0, u16 *, 0x1C) = temp_v1;
    if (((s16) temp_v1 == -1) && (temp_v0 = func_8004E1E4(temp_s1), (temp_v0 != NULL))) {
        temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x68), s32 *, 0x14);
        var_a1 = temp_s1 - temp_a0;
        if (var_a1 < 0) {
            var_a1 = temp_a0 - temp_s1;
        }
        temp_a3 = temp_s1 < temp_a0;
        temp_a2 = (s32) (D_80173294 + 1) / 2;
        temp_v1_2 = var_a1 < temp_a2;
        if (((temp_v1_2 & temp_a3) && (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) ||
            ((temp_a0_2 = temp_a0 < temp_s1, temp_v1_2 & temp_a0_2) && !(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) ||
            ((temp_v1_3 = temp_a2 < var_a1, temp_v1_3 & temp_a0_2) && (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10)) ||
            ((temp_v1_3 & temp_a3) && !(M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10))) {
            M2C_FIELD(arg0, u16 *, 0x1C) = 0x3CU;
            func_80037DDC(&D_800A13D0, D_801731C0);
            M2C_FIELD(arg0, s16 *, 0x24) = 0;
        } else {
            if (func_8004E2DC(temp_s1, 0, 0) == 0) {
                M2C_FIELD(arg0, s16 *, 8) = 0xF;
                return;
            }
            M2C_FIELD(arg0, s16 *, 8) = 0x11;
            M2C_FIELD(arg0, u16 *, 0x1C) = 0U;
        }
    }
}

