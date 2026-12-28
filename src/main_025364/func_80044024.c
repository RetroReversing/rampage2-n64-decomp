#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern char D_80153F94[];
extern void *D_801731C0[];

void func_80044024(void) {
    u16 temp_v1;
    void *temp_a0;

    temp_v1 = M2C_FIELD(M2C_FIELD(D_801731C0[0], s32 **, 0x90), u16 *, 0x12A);
    if (temp_v1 != 0) {
        temp_a0 = (temp_v1 * 0x21C) + D_80153F94;
        if (M2C_FIELD(temp_a0, s16 *, 0x122) != 0) {
            M2C_FIELD(D_801731C0[0], u16 *, 0x14) = (u16) M2C_FIELD(temp_a0, u16 *, 0x120);
            M2C_FIELD(D_801731C0[0], u16 *, 0x18) = (u16) M2C_FIELD(temp_a0, s16 *, 0x122);
        }
    }
}

