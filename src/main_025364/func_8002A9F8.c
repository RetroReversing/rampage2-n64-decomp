#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8000AA30(void *);
M2C_UNK func_80037DDC(M2C_UNK *, void *);
extern M2C_UNK D_80086408;
extern M2C_UNK D_800967AC;
extern M2C_UNK D_800A2E24;
extern s32 D_800D46A8;
extern s32 D_801203A0;
extern void *volatile D_801731C0;

void func_8002A9F8(void *arg0) {
    void *temp_a1;

    M2C_FIELD(D_801731C0, u16 *, 0x6C) &= 0xFFEF;
    func_8000AA30(arg0);
    temp_a1 = *((M2C_UNK *)((s8 *)&D_80086408 + (M2C_FIELD(arg0, u16 *, 0x3A) * 4)));
    M2C_FIELD(D_801731C0, s32 *, 0x14) = (s32) (D_800D46A8 + M2C_FIELD(temp_a1, s32 *, 0));
    M2C_FIELD(D_801731C0, s32 *, 0x18) = (s32) (D_801203A0 + M2C_FIELD(temp_a1, s32 *, 4));
    M2C_FIELD(D_801731C0, s32 *, 0xC) = (s32) M2C_FIELD(temp_a1, s32 *, 8);
    M2C_FIELD(D_801731C0, s32 *, 0x10) = (s32) M2C_FIELD(temp_a1, s32 *, 0xC);
    M2C_FIELD(D_801731C0, u16 *, 0x22) &= 0xFFEF;
    M2C_FIELD(D_801731C0, u16 *, 0x22) |= M2C_FIELD(temp_a1, u16 *, 0x10);
    M2C_FIELD(D_801731C0, s16 *, 0x80) = 0x4000;
    M2C_FIELD(arg0, s16 *, 8) = 2;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
    if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
        func_80037DDC(&D_800A2E24, D_801731C0);
    } else {
        func_80037DDC(&D_800967AC, D_801731C0);
    }
}

