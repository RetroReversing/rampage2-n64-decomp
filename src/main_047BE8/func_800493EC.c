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

s32 func_8000CD10();
s32 func_80046AEC();
s16 func_8004AB24();
s32 func_8004AD44();
s32 func_8004BB8C();
s32 func_8004BD10();
s32 func_8004BF30();
extern s16 D_8008B732;
extern char D_80159390[];
extern void *D_801731C0;

void func_800493EC(void) {
    s16 var_a0;
    s32 temp_v0;
    s16 temp_v0_2;
    void *temp_a3;
    void *temp_s0;
    void *temp_v1;

    temp_s0 = M2C_FIELD(D_801731C0, s32 **, 0x90);
    func_80046AEC();
    if (D_8008B732 != 0) {
        func_8004BB8C(M2C_FIELD(temp_s0, s32 **, 0x68), temp_s0);
        func_8004BD10(M2C_FIELD(temp_s0, s32 **, 0x68), temp_s0);
        func_8004BF30(M2C_FIELD(temp_s0, s32 **, 0x68), temp_s0);
        if (M2C_FIELD(temp_s0, u16 *, 0x1B0) != 3) {
            temp_v1 = M2C_FIELD(temp_s0, s32 **, 0x68);
            temp_v0 = (s16) M2C_FIELD(temp_v1, u16 *, 0x30) >> 1;
            temp_v0_2 = func_8004AB24(M2C_FIELD(temp_v1, s16 *, 0x14), (s16) (M2C_FIELD(temp_v1, u16 *, 0x18) - temp_v0), 1, (s16) M2C_FIELD(temp_v1, u16 *, 0x32) >> 1, temp_v0);
            if (temp_v0_2 != 0) {
                for (var_a0 = 0; var_a0 < 0xD; var_a0++) {
                    if ((temp_v0_2 >> var_a0) & 1) {
                        temp_a3 = (var_a0 * 0x584) + D_80159390;
                        if (M2C_FIELD(temp_a3, u16 *, 0x58) == 0) {
                            func_8004AD44(temp_s0, 4, 0x78, temp_a3);
                        } else {
                            func_8000CD10(temp_s0, temp_a3);
                        }
                        var_a0 = 0xD;
                    }
                }
            }
        }
    }
    D_8008B732 = (D_8008B732 == 0);
}

