#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_8005F530(void);
extern s32 D_2000000;
extern void * volatile D_80173EF0;

void func_8005F548(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v1;
    s32 temp_a0;
    int temp;

    temp_v1 = D_80173EF0;
    temp_a0 = ((arg0 << 8) & 0xF800) | ((arg1 * 8) & 0x7C0) | ((arg2 >> 2) & 0x3E);
    D_80173EF0 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    D_80173EF0 = temp_v1 + 0x10;
    M2C_FIELD(temp_v1, s32 *, 0xC) = 0x300000;
    D_80173EF0 = temp_v1 + 0x18;
    D_80173EF0 = temp_v1 + 0x20;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = (s32) &D_2000000;
    D_80173EF0 = temp_v1 + 0x28;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 8) = 0xBA001402;
    M2C_FIELD(temp_v1, s32 *, 0x20) = 0xF7000000;
    temp = 1 | ((temp_a0 | 1) << 0x10);
    M2C_FIELD(temp_v1, s32 *, 0x24) = (s32) (temp | temp_a0);
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0xB900031D;
    M2C_FIELD(temp_v1, s32 *, 0x14) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x18) = 0xFF10018F;
    D_80173EF0 = temp_v1 + 0x30;
    M2C_FIELD(temp_v1, s32 *, 0x28) = 0xF663C3BC;
    M2C_FIELD(temp_v1, s32 *, 0x2C) = 0;
    func_8005F530();
}

