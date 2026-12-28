#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_80037DDC(void *, void *);
extern s32 D_80096890;
extern s32 D_800A2EC0;
extern void *D_801731C0[];

void func_8002C618(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
        M2C_FIELD(arg0, u16 *, 0xC) = 0U;
        M2C_FIELD(D_801731C0[0], s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = 3;
        if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
            func_80037DDC(&D_800A2EC0, D_801731C0[0]);
        } else {
            func_80037DDC(&D_80096890, D_801731C0[0]);
        }
    }
}

