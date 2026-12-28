#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

void func_8003C34C(s32, void *);
M2C_UNK func_80016FA8(void **);
s32 func_8004AE5C(s16, s16, s32, s32, void *, s32);
extern void *D_801550F8;
extern u16 D_8015923C;
extern void *D_801731C0;

void func_8004BD10(void *arg0, void *arg1) {
    s32 temp_a0;
    u16 temp_v0;
    u16 var_s5;
    u32 temp_v0_2;
    void **var_s3;
    void *temp_v0_3;
    void *var_s0;
    s32 one;

    var_s5 = D_8015923C;
    var_s3 = &D_801550F8;
    if (var_s5 != 0) {
        one = 1;
        var_s0 = (char *)var_s3 + 0x1A;
        do {
            if (!(M2C_FIELD(*var_s3, u16 *, 0x6C) & 0x80) && (M2C_FIELD(var_s0, u16 *, -0x12) == 2) && (temp_a0 = M2C_FIELD(var_s0, u16 *, -0x14), temp_v0_2 = temp_a0 & 0xFFFF, (((temp_v0_2 != 0) & (temp_v0_2 < 0x1DU)) != 0))) {
                if (((u32) (temp_a0 - 0xD) < 5U) && (temp_v0_3 = M2C_FIELD(var_s0, M2C_UNK **, 0x26), (temp_v0_3 != NULL))) {
                    if (func_8004AE5C(M2C_FIELD(arg0, s16 *, 0x14), (s16) (M2C_FIELD(arg0, u16 *, 0x18) - ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11)), (s32) (M2C_FIELD(arg0, u16 *, 0x32) << 0x10) >> 0x11, (s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11, temp_v0_3, one) != 0) {
                        M2C_FIELD(arg1, u16 *, 0x24) = (u16) (M2C_FIELD(arg1, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, arg1);
                        M2C_FIELD(var_s0, M2C_UNK **, 0x3A) = arg1;
                        M2C_FIELD(var_s0, u16 *, 0x2A) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                        M2C_FIELD(var_s0, u16 *, 0x34) = (u16) M2C_FIELD(arg1, u16 *, 0x120);
                        M2C_FIELD(var_s0, u16 *, 0x36) = (u16) M2C_FIELD(arg1, u16 *, 0x122);
                        if (M2C_FIELD(arg1, u16 *, 0x142) != 0) {
                            M2C_FIELD(var_s0, u16 *, 0) = (u16) (M2C_FIELD(var_s0, u16 *, 0) + 0xA);
                        }
                        M2C_FIELD(arg1, s16 *, 0x18A) = one;
                        func_80016FA8(var_s3);
                        var_s0 += 0x58;
                    } else {
                        goto block_15;
                    }
                } else {
                    if (func_8004AE5C(M2C_FIELD(arg0, s16 *, 0x14), (s16) (M2C_FIELD(arg0, u16 *, 0x18) - ((s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11)), (s32) (M2C_FIELD(arg0, u16 *, 0x32) << 0x10) >> 0x11, (s32) (M2C_FIELD(arg0, u16 *, 0x30) << 0x10) >> 0x11, *var_s3, one) != 0) {
                        M2C_FIELD(arg1, u16 *, 0x24) = (u16) (M2C_FIELD(arg1, u16 *, 0x24) + 1);
                        func_8003C34C(0x28, arg1);
                        M2C_FIELD(var_s0, u16 *, -0x12) = 3U;
                        M2C_FIELD(var_s0, M2C_UNK **, 0x3A) = arg1;
                        M2C_FIELD(var_s0, u16 *, 0x2A) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x22);
                        M2C_FIELD(var_s0, u16 *, 0x34) = (u16) M2C_FIELD(arg1, u16 *, 0x120);
                        M2C_FIELD(var_s0, u16 *, 0x36) = (u16) M2C_FIELD(arg1, u16 *, 0x122);
                        if (M2C_FIELD(arg1, u16 *, 0x142) != 0) {
                            M2C_FIELD(var_s0, u16 *, 0) = (u16) (M2C_FIELD(var_s0, u16 *, 0) + 0xA);
                        }
                        M2C_FIELD(arg1, s16 *, 0x18A) = one;
                    }
                    goto block_15;
                }
            } else {
block_15:
                var_s0 += 0x58;
            }
            temp_v0 = var_s5 - 1;
            var_s5 = temp_v0;
            var_s3 += 22;
        } while (temp_v0 & 0xFFFF);
    }
}

