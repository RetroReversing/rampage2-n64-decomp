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

s32 func_8000CAC4(u16, void *, s32);
M2C_UNK func_8000CBEC(u16, void *, s32);
M2C_UNK func_8000CD10(void *, void *);
void *func_8001B7D0(u16);
M2C_UNK func_8003C014(void *);
M2C_UNK func_8003C680(s32, void *);
s32 func_80044748(u16 *, void *, void *);
extern s32 D_800857E0;
extern struct { void * value; } D_801731C0;
extern s32 D_8018CF84;

void func_800445E4(void) {
    u16 sp10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_a0;
    u16 temp_v1;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = D_801731C0.value;
    if ((D_8018CF84 == 0) || !(D_800857E0 & 0x40)) {
        temp_s0 = M2C_FIELD(D_801731C0.value, M2C_UNK **, 0x90);
        temp_a0 = M2C_FIELD(temp_s0, u16 *, 0x1B0);
        if ((temp_a0 != 0) & (temp_a0 != 3)) {
            temp_v1 = M2C_FIELD(temp_s0, u16 *, 0xEA);
            if (((u32) (temp_v1 - 3) >= 2U) && (temp_v1 != temp_a0)) {
                temp_v0 = func_8001B7D0(M2C_FIELD(temp_s0, u16 *, 0x1B2));
                if (temp_v0 != NULL) {
                    M2C_FIELD(temp_s0, u16 *, 0xFA) = (u16) M2C_FIELD(temp_s0, u16 *, 0x120);
                    M2C_FIELD(temp_s0, u16 *, 0xFC) = (u16) M2C_FIELD(temp_s0, u16 *, 0x122);
                    if (M2C_FIELD(temp_v0, u16 *, 0x58) != 0) {
                        func_8000CD10(temp_s0, temp_v0);
                        goto block_13;
                    }
                    temp_v0_2 = func_80044748(&sp10, temp_s0, temp_v0);
                    if (M2C_FIELD(temp_s0, u16 *, 0x1BC) == 0) {
                        temp_v0_3 = func_8000CAC4(sp10, temp_s0, temp_v0_2);
                        if (temp_v0_3 != 0) {
                            func_8003C680(temp_v0_3, temp_s0);
                            M2C_FIELD(temp_s0, s16 *, 0x18A) = 1;
                            D_801731C0.value = temp_s2;
                            return;
                        }
                        goto block_12;
                    }
                    func_8000CBEC(sp10, temp_s0, temp_v0_2);
block_12:
                    M2C_FIELD(temp_v0, u16 *, 0x32) = (u16) M2C_FIELD(temp_s0, u16 *, 0);
block_13:
                    M2C_FIELD(temp_s0, s16 *, 0x18A) = 1;
                    func_8003C014(temp_s0);
                    goto block_14;
                }
            }
        }
block_14:
        D_801731C0.value = temp_s2;
    }
}
