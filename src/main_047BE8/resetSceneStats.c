#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8020BFC0 in Armorines Project S. (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern s32 D_800C678C;
extern s32 D_800C6788;
extern s32 D_800C6794;
extern s32 D_800C6790;

void resetSceneStats(void) {
    D_800C6788 = 0;
    D_800C678C = 0;
    D_800C6790 = 0;
    D_800C6794 = 0;
}

