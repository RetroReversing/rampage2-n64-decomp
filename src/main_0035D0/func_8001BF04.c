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

s32 func_8001B7D0(u16);                             /* extern */
M2C_UNK func_8001BDD8(void *, s32);                 /* extern */
M2C_UNK func_8001D330(void *, s32);                 /* extern */
M2C_UNK func_8001E25C(void *, s32);                 /* extern */
s32 func_8001E708(void *, s32);                     /* extern */
M2C_UNK func_8001EE2C(void *, s32);                 /* extern */
s32 func_8001EFF8(void *, s32, M2C_UNK);            /* extern */
extern s32 D_801731AC;
extern s32 D_801731B0;
extern s32 D_801731B4;
extern void *D_801731C0;

void func_8001BF04(void *arg0) {
    s16 temp_v0_2;
    s32 temp_v0;

    temp_v0 = func_8001B7D0(M2C_FIELD(arg0, u16 *, 0x1B2));
    func_8001E25C(arg0, temp_v0);
    func_8001EE2C(arg0, temp_v0);
    if ((((D_801731B4 == 0xF) | (D_801731B4 == 2)) == 0) && (D_801731B4 != 0x4E) && !(func_8001EFF8(arg0, temp_v0, 2) & 0xFFFF)) {
        D_801731AC = (s32) M2C_FIELD(arg0, s16 *, 0xF4);
        temp_v0_2 = M2C_FIELD(D_801731C0, s16 *, 0x18);
        D_801731B0 = (s32) temp_v0_2;
        if (temp_v0_2 >= 0xE2) {
            func_8001D330(arg0, temp_v0);
            return;
        }
        if ((func_8001E708(arg0, temp_v0) & 0xFFFF) == 1) {
            M2C_FIELD(arg0, s32 *, 0x104) = 0;
            M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
            return;
        }
        func_8001BDD8(arg0, temp_v0);
    }
}

