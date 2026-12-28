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

M2C_UNK func_8000DFBC(s32, void *);
M2C_UNK func_8000F16C(s32, void *);
M2C_UNK func_8000F648(s32, void *);
M2C_UNK func_800107A8(s32, void *);
M2C_UNK func_80032EE0(void *);
extern s32 D_801731C0;

void func_8000DDD8(s32 arg0, void *arg1) {
    s32 temp_s2;
    s32 temp_v1;
    u16 temp_a2;
    u16 temp_v0;
    u16 temp_v1_2;
    u16 var_s1;
    void *temp_a1;
    void *temp_a1_2;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x30);
    temp_s2 = D_801731C0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg1, u16 *, 0x30) = (u16) (temp_v0 - 1);
    } else {
        temp_a2 = M2C_FIELD(arg1, u16 *, 0);
        temp_v1 = (temp_a2 - M2C_FIELD(arg1, u16 *, 0x16)) & 0xFFFF;
        temp_a1 = arg1 + 0x98;
        if (temp_v1 == 1) {
            func_8000F648(arg0, temp_a1);
        } else {
            temp_a1_2 = temp_a1 + ((temp_v1 * 0x54) - 0x54);
            temp_v1_2 = M2C_FIELD(temp_a1_2, u16 *, 4);
            if (temp_v1_2 == temp_a2) {
                func_8000F16C(arg0, arg1);
                func_80032EE0(arg1);
            } else {
                if (M2C_FIELD(temp_a1_2, u16 *, 6) != 0) {
                    var_s1 = 0;
                    if (temp_v1_2 == M2C_FIELD(arg1, u16 *, 0x8A)) {
                        func_800107A8(M2C_FIELD(arg1, s32 *, 0x18), temp_a1_2);
                    }
                } else {
                    var_s1 = 0x18;
                    func_8000DFBC(arg0, temp_a1_2);
                    if (M2C_FIELD(arg1, u16 *, 0x16) & 1) {
                        var_s1 = 0x20;
                    }
                }
                M2C_FIELD(arg1, u16 *, 0x30) = var_s1;
            }
        }
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 1);
    }
    D_801731C0 = temp_s2;
}

