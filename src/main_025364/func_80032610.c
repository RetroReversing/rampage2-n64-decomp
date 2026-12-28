#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

s32 func_80000540(s32, void *);             /* extern */
s32 func_800249B4(void *, s32);                 /* extern */
void *func_80032B14(void *);                        /* extern */

void func_80032610(s32 arg0, void *arg1) {
    s16 var_v0;
    u16 temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v1;

    if ((*(s32 *)((s8 *)arg1 + 0x48)) != arg0) {
        if ((*(u16 *)((s8 *)arg1 + 0x80)) == 0) {
            (*(u16 *)((s8 *)arg1 + 0x80)) = (u16) ((*(u16 *)((s8 *)(func_80032B14((*(s32 **)((s8 *)(*(s32 **)((s8 *)arg1 + 0x90)) + 0x10)))) + 8)) - 1);
        }
        func_80000540(-1, arg1);
        func_800249B4(arg1, arg0);
        temp_v1 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg1 + 0x90)) + 0x10));
        temp_a0 = (*(u16 *)((s8 *)temp_v1 + 4));
        if (temp_a0 == 1) {
            temp_a0_2 = (*(s32 **)((s8 *)temp_v1 + (-0xC)));
            (*(s16 *)((s8 *)arg1 + 0x14)) = (s16) ((*(u16 *)((s8 *)temp_a0_2 + 0x14)) + (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_a0_2 + 0x34)) + 0x10)));
            {
 s32 __add_a = (*(u16 *)((s8 *)temp_a0_2 + 0x18));
 s32 __add_b = (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_a0_2 + 0x34)) + 0x12));
 var_v0 = (__add_a) + (__add_b);
 }
            (*(s16 *)((s8 *)arg1 + 0x18)) = var_v0;
        }
 else if (temp_a0 == 2) {
            temp_a0_3 = (*(s32 **)((s8 *)temp_v1 + (-0x24)));
            (*(s16 *)((s8 *)arg1 + 0x14)) = (s16) ((*(u16 *)((s8 *)temp_a0_3 + 0x14)) + (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_a0_3 + 0x34)) + 0x20)));
            (*(s16 *)((s8 *)arg1 + 0x18)) = ((*(u16 *)((s8 *)temp_a0_3 + 0x18)) + (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_a0_3 + 0x34)) + 0x22)));
        }
 else {
            temp_a0_4 = (*(s32 **)((s8 *)temp_v1 + (-0x3C)));
            (*(s16 *)((s8 *)arg1 + 0x14)) = (s16) ((*(u16 *)((s8 *)temp_a0_4 + 0x14)) + (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_a0_4 + 0x34)) + 0x18)));
            (*(s16 *)((s8 *)arg1 + 0x18)) = ((*(u16 *)((s8 *)temp_a0_4 + 0x18)) + (*(u16 *)((s8 *)(*(s32 **)((s8 *)temp_a0_4 + 0x34)) + 0x1A)));
        }
    }
}

