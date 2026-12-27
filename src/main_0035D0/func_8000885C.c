#include "common_local_source_1202590843147.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8003DBCC();
extern char D_80082E44[];

s32 func_8000885C(s32 arg0) {
    return *(s32 *)(func_8003DBCC(D_80082E44) + ((s32) (arg0 << 0x10) >> 0xE));
}
