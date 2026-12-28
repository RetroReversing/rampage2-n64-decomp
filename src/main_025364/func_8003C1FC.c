#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_8003BA80(s32, void *);
void func_80060F30(void *, u32);
extern s16 D_800813E6;
extern char D_80153F94[];
extern u16 D_80158AFE;
extern void *D_801731C0;

void func_8003C1FC(u16 *arg0) {
    s32 staged_field_global0;
    s16 temp_a1;
    s16 temp_v1_2;
    s32 temp_v0;
    s32 temp_v1;
    u16 var_a3;
    s32 var_v0;
    void *temp_a2;
    void *temp_s0;

    if ((D_80158AFE != 0) && (var_a3 = 7, ((M2C_FIELD(D_801731C0, s32 *, 0x10) > 0x580000) != 0))) {
loop_2:
        temp_v1 = var_a3 & 0xFFFF;
        if (*arg0 != temp_v1) {
            temp_s0 = (temp_v1 * 0x21C) + D_80153F94;
            if (M2C_FIELD(temp_s0, u16 *, 0x58) & 1) {
                if (M2C_FIELD(temp_s0, u16 *, 0xDC) != 0) {
                    if (M2C_FIELD(temp_s0, u16 *, 0x5A) != 0x37) {
                        if (M2C_FIELD(temp_s0, u16 *, 0x1B0) == 0) {
                            temp_a2 = M2C_FIELD(temp_s0, s32 **, 0x68);
                            temp_a1 = M2C_FIELD(temp_a2, s16 *, 0x14);
                            temp_v1_2 = M2C_FIELD(D_801731C0, s16 *, 0x14);
                            temp_v0 = temp_a1 - temp_v1_2;
                            if (temp_v0 >= 0) {
                                if (temp_v0 < 0x13) {
                                    goto block_11;
                                } else {
                                    goto block_16;
                                }
                            }
                            if ((temp_v1_2 - temp_a1) < 0x13) {
block_11:
                                if (M2C_FIELD(temp_a2, s16 *, 0x18) == 0xE1) {
                                    staged_field_global0 = D_800813E6;
                                    M2C_FIELD(temp_s0, u16 **, 0x180) = arg0;
                                    if (staged_field_global0 != 0) {
                                        func_8003BA80(0x30000, temp_s0);
                                    }
                                    func_80060F30(temp_s0, 5);
                                    M2C_FIELD(temp_s0, u16 *, 0x5A) = 0xEU;
                                    M2C_FIELD(D_801731C0, s32 *, 0x10) = -0x50000;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
block_16:
        if ((--var_a3) != 0) {
            goto loop_2;
        }
    }
}

