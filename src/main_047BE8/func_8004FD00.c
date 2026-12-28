#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 func_8004C86C(s32, s32);
extern s32 func_8004FC9C(void);
extern s32 func_8004FE30(void);
extern u16 D_800813F0;
extern u16 D_800DE2F2;
extern u16 D_801203A8;
extern s16 D_80155522;
extern u16 D_80159210;

void func_8004FD00(void) {
    s16 var_v0;
    s32 temp_v1;
    u16 temp_v0;

    if (D_801203A8 == 0) {
        if (D_800DE2F2 != 0xB) {
            func_8004FC9C();
        }
    } else {
        if (D_80159210 != 0) {
            temp_v0 = D_801203A8 - 1;
            D_801203A8 = temp_v0;
            temp_v1 = temp_v0 & 0xFFFF;
            if (temp_v1 != 0x258) {
                if (temp_v1 < 0x259) {
                    if (temp_v1 != 0) {
                    } else {
                        goto arm_tail_0;
                    }
                } else {
                    if (temp_v1 != 0x4B0) {
                        if ((temp_v1 == 0x537) && !(D_800813F0 & 8)) {
                            func_8004C86C(0x8C, 0x7E);
                            D_800813F0 |= 8;
                        }
                        goto after_17;
arm_tail_1:
                        D_800DE2F2 = 3;
                        var_v0 = 1;
                        goto block_17;
arm_tail_2:
                        D_800DE2F2 = 4;
                        var_v0 = 2;
                        goto block_17;
                    } else {
                        goto arm_tail_1;
                    }
                }
            } else {
                goto arm_tail_2;
            }
            goto after_17;
arm_tail_0:
            D_800DE2F2 = 5;
            var_v0 = 3;
block_17:
            D_80155522 = var_v0;
after_17:
            if ((u16) D_800DE2F2 >= 2U) {
                if ((u16) D_800DE2F2 >= 6U) {
                    func_8004FC9C();
                } else {
                    func_8004FE30();
                }
            }
        }
    }
}

