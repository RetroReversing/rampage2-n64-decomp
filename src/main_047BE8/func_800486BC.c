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

void func_8004873C(s32); /* matched callee */
void func_80048764(s32); /* matched callee */
void func_80046F70(u16*, s32);                   /* extern */
extern M2C_UNK D_8008C214;
extern void *D_801731C0;

void func_800486BC(void *arg0) {
    u16 temp_a1;

    temp_a1 = M2C_FIELD(arg0, u16 *, 0x1B0);
    if ((temp_a1 & 0xFFFF) != 3) {
        if (temp_a1 == 1 || temp_a1 == 2) {
            func_8004873C((s32) arg0);
            return;
        }
        if (M2C_FIELD(D_801731C0, s16 *, 0x18) == 0xE1) {
            goto block_4;
        }
        goto repair_exit;
    }
block_4:
    func_80048764((s32) arg0);
    return;
repair_exit:
    func_80046F70(arg0, &D_8008C214);
        return;
}

