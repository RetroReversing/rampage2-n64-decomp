#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8004D65C in OFFROAD (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsAllocateFile(void *, u16, u32, u8 *, u8 *, int, s32 *); /* matched callee */
void func_8005C0A4(void *arg0, s32 arg1, u32 arg2, u8 *arg3, u8 *arg4, s32 *arg5) {
    osPfsAllocateFile(arg0, arg1 & 0xFFFF, arg2, arg3, arg4, 768, arg5);
}

