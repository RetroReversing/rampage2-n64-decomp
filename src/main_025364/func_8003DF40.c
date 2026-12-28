#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK func_80023470(void);
M2C_UNK func_80040F70(void *);
M2C_UNK func_80040EEC(u16, void *);
extern s32 D_801731C0;

void func_8003DF40(void *arg0) {
    M2C_UNK (*temp_v1)(void *);
    u16 temp_a0;
    u16 temp_a0_2;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0);
    func_80023470();
    if (M2C_FIELD(arg0, u16 *, 4) != 0) {
        temp_a0 = M2C_FIELD(arg0, u16 *, 6);
        if (temp_a0 < 0x11U) {
            temp_v1 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x20) + ((s32) (temp_a0 << 0x10) >> 0xE));
            if (temp_v1 != NULL) {
                temp_v1(arg0);
                if (M2C_FIELD(arg0, u16 *, 4) != 0) {
                    temp_a0_2 = M2C_FIELD(arg0, u16 *, 6);
                    if (temp_a0_2 < 0x11U) {
                        goto block_eec;
                    }
                    goto block_f70;
                }
            }
        } else {
block_f70:
            func_80040F70(arg0);
            return;
        }
    }
    return;
block_eec:
    func_80040EEC(temp_a0_2, arg0);
}

