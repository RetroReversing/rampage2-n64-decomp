#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8010DF04 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_80037274 in Doom64 (matched), with its names changed by decompdecomp */
/* identical to func_80059074 in OFFROAD (matched), with its names changed by decompdecomp */
/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #1288490192266 in project #300; rechecked locally. */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { u8 b0:6; u8 b6:1; u8 b7:1; u8 pad1[7]; s32 u8_; u8 pad2[0xC]; s16 count; u8 pad3[0x16]; u8 *base; u8 *pc; s32 *table; } Seq;
void func_8006A6C4(Seq *s) {
    s16 idx;
    s32 q;
    idx = (s->pc[2] << 8) | s->pc[1];
    if (idx >= 0 && idx < s->count) {
        q = s->table[idx];
        q += (s32)s->base;
        s->pc = (u8 *)q;
        s->u8_ = 0;
        s->b6 = 1;
    }
}

