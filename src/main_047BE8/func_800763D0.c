#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8008F680 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80002820 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A2C0 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C6D0 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063350 in POLARISSNOCROSS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037680 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034BF8_program_80000400 in MADDEN NFL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FFAE0 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D080 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065F30 in PAPER MARIO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F6C70 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B900 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800322D0 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004CF50 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern void *__osRunningThread;

s32 func_800763D0(void *arg0) {
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 == NULL) {
        var_a0 = __osRunningThread;
    }
    return M2C_FIELD(var_a0, s32 *, 4);
}

