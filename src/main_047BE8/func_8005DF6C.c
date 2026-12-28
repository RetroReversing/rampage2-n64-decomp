#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8009284C in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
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

extern M2C_UNK D_800C5598;

void *func_8005DF6C(u32 arg0) {
    void *var_v1;

    var_v1 = M2C_FIELD(&D_800C5598, void **, 0x11FC);
    if (var_v1 != NULL) {
loop_1:
        if ((u32) M2C_FIELD(var_v1, u32 *, 0) < arg0) {
            var_v1 = M2C_FIELD(var_v1, void **, 4);
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    return var_v1;
}

