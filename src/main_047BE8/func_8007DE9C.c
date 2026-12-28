#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_800161FC in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F6CC in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002FF1C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A56C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D968 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003CFFC in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057D0C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in mem_move_swapped in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to mtxConcat (matched), with its names changed by decompdecomp */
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

M2C_UNK memmove(M2C_UNK, s32);                /* extern */

/* Calls memmove with its two arguments swapped: the first parameter is the source and the second is the destination. */ void func_8007DE9C(s32 src, M2C_UNK dst) {
    memmove(dst, src);
}

