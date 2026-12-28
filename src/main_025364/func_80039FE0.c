#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

s32 func_8000B8E8(void *);                          /* extern */
M2C_UNK func_8003A0CC(void *);                      /* extern */
M2C_UNK func_8003A398(void *);                      /* extern */
M2C_UNK func_8003AD80(void *);                      /* extern */
extern s32 D_801203A0;
extern u16 D_80159210;
extern void *D_801731C0;

void func_80039FE0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s16 *, 0x1B2) = 0;
    if (M2C_FIELD(D_801731C0, s16 *, 0x18) >= 0xE1) {
        if (((u16) D_80159210 < 2U) || (D_801203A0 == 0) || ((u32) D_801203A0 > 0xFFF00000U)) {
            if ((func_8000B8E8(arg0) & 0xFFFF) == 1) {
                func_8003A0CC(arg0);
                M2C_FIELD(arg0, s16 *, 0x5A) = 0x35;
                M2C_FIELD(D_801731C0, s16 *, 0x18) = 0xED;
            }
            func_8003AD80(arg0);
            return;
        }
        func_8003A0CC(arg0);
        func_8003A398(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x104) == 0) {
        M2C_FIELD(arg0, s32 *, 0x104) = 0x4000;
    }
}

