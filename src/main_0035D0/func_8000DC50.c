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

M2C_UNK func_8000DFBC(void);                      /* extern */
M2C_UNK func_8000F16C(s32, void *);                      /* extern */
M2C_UNK func_8000F648(s32, void *);                      /* extern */
M2C_UNK func_800107A8(s32, void *);                 /* extern */
M2C_UNK func_80032EE0(void *);                      /* extern */
extern s32 D_801731C0;

void func_8000DC50(s32 arg0, void *arg1) {
    s32 temp_s2;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_s1;
    void *temp_a1;
    void *temp_a1_2;

    temp_v0 = M2C_FIELD(arg1, u16 *, 0x30);
    temp_s2 = D_801731C0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg1, u16 *, 0x30) = (u16) (temp_v0 - 1);
    } else {
        temp_v1 = M2C_FIELD(arg1, u16 *, 0x16);
        temp_a1 = arg1 + 0x98;
        if (temp_v1 == 0) {
            func_8000F648(arg0, temp_a1);
        } else {
            temp_a1_2 = temp_a1 + (temp_v1 * 0x54);
            temp_v1_2 = M2C_FIELD(temp_a1_2, u16 *, 4);
            if (temp_v1_2 == M2C_FIELD(arg1, u16 *, 0)) {
                func_8000F16C(arg0, arg1);
                func_80032EE0(arg1);
            } else {
                if (M2C_FIELD(temp_a1_2, u16 *, 6) != 0) {
                    var_s1 = 0;
                    if (temp_v1_2 == M2C_FIELD(arg1, u16 *, 0x8A)) {
                        func_800107A8(M2C_FIELD(arg1, s32 *, 0x18), temp_a1_2);
                    }
                } else {
                    var_s1 = 0x20;
                    func_8000DFBC();
                    if (M2C_FIELD(arg1, u16 *, 0x16) & 1) {
                        var_s1 = 0x18;
                    }
                }
                M2C_FIELD(arg1, u16 *, 0x30) = var_s1;
            }
        }
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 1);
    }
    D_801731C0 = temp_s2;
}

