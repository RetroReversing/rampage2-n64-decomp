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

void func_8001D6C4(s32, void *); /* matched callee */
M2C_UNK func_8001D22C(void *, void *);              /* extern */
s32 func_8001DC2C(void *, void *);                  /* extern */
s32 func_8001E62C(u32, void *, void *, u16);        /* extern */
extern void *D_801731C0;

s32 func_8001DE38(void *arg0, void *arg1) {
    u32 temp_a0;

    if (M2C_FIELD(arg1, s16 *, 0x28) >= 0) {
        if (M2C_FIELD(D_801731C0, s16 *, 0x18) < (M2C_FIELD(arg1, s16 *, 0x74) + 0x30)) {
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
        else {
            temp_a0 = func_8001DC2C(arg0, arg1) & 0xFFFF;
            if (((u16) M2C_FIELD(arg1, s16 *, 0x28) < temp_a0) && ((func_8001E62C(temp_a0, arg0, arg1, M2C_FIELD(arg0, u16 *, 0x1B2)) & 0xFFFF) != 1)) {
                func_8001D22C(arg0, arg1);
                func_8001D6C4((s32) arg0, arg1);
                return 1;
            }
            goto block_5;
        }}
block_5:
    return 0;
}

