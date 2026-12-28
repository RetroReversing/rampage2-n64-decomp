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

M2C_UNK func_80023470();                            /* extern */
M2C_UNK func_800319F0(u16, void *);                 /* extern */
M2C_UNK func_80032780(void *);                      /* extern */
M2C_UNK func_80032888(void *);                      /* extern */
M2C_UNK func_800328D0(void *);                      /* extern */
M2C_UNK func_80032B3C(void *);                      /* extern */
M2C_UNK func_80032C14(void *);                      /* extern */
M2C_UNK func_80032CC8(void *);                      /* extern */
M2C_UNK func_80032EA4();                            /* extern */
extern s32 D_801731C0;

void func_800318E0(s32 arg0, void *arg1) {
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_a0;

    D_801731C0 = M2C_FIELD(arg1, s32 *, 0);
    func_80023470();
    if (M2C_FIELD(arg1, u16 *, 4) == 1) {
        func_800319F0(M2C_FIELD(arg1, u16 *, 6), arg1);
        return;
    }
    temp_v0 = M2C_FIELD(arg1, s16 *, 0x18);
    if (temp_v0 > 0) {
        temp_v0_2 = temp_v0 - 1;
        M2C_FIELD(arg1, s16 *, 0x18) = temp_v0_2;
        if ((temp_v0_2 << 0x10) == 0) {
            func_80032EA4();
        }
    } else {
        temp_a0 = arg0 & 0xFFFF;
        switch (temp_a0) {
        case 0:
            func_80032888(arg1);
            return;
        case 1:
            func_80032B3C(arg1);
            return;
        case 2:
            func_80032CC8(arg1);
            return;
        case 3:
            func_800328D0(arg1);
            return;
        case 9:
            func_80032780(arg1);
            return;
        case 11:
            func_80032C14(arg1);
            /* fallthrough */
        default:
            return;
        }
    }
}

