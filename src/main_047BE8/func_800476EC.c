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

void *func_8001B7D0(u16);                           /* extern */
M2C_UNK func_80046F70(void *, M2C_UNK *);   /* extern */
extern M2C_UNK D_8008B9E0;
extern M2C_UNK D_8008C4EC;
extern void *D_801731C0;

void func_800476EC(void *arg0) {
    M2C_UNK *var_a1;
    u16 temp_a3;
    u16 var_v1;
    void *temp_v0;

    temp_v0 = func_8001B7D0(M2C_FIELD(arg0, u16 *, 0x1B2));
    var_a1 = &D_8008B9E0;
    var_v1 = M2C_FIELD(D_801731C0, u16 *, 0x14);
    if (temp_v0 != NULL) {
        temp_a3 = M2C_FIELD(arg0, u16 *, 0x1B0);
        if (temp_a3 == 2) {
            var_v1 = M2C_FIELD(temp_v0, u16 *, 0xE);
            if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                var_v1 = var_v1 + 8;
            } else {
                var_a1 = &D_8008C4EC;
                var_v1 = var_v1 - 4;
            }
        } else if (temp_a3 == 1) {
            var_v1 = M2C_FIELD(temp_v0, u16 *, 4);
            if (M2C_FIELD(D_801731C0, u16 *, 0x22) & 0x10) {
                var_a1 = &D_8008C4EC;
                var_v1 = var_v1 + 4;
            } else {
                var_v1 = var_v1 - 8;
            }
        }
    }
    M2C_FIELD(D_801731C0, u16 *, 0x14) = var_v1;
     func_80046F70(arg0, var_a1); 
}

