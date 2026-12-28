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

M2C_UNK func_80037DDC(s32, void *, void *);         /* extern */
M2C_UNK func_8004CAC8(void *, u16, void *);                 /* extern */
M2C_UNK func_8004CF94(void);                 /* extern */
extern M2C_UNK D_8008C620;
extern void *D_801731C0;

void func_8004D064(void *arg0, u16 arg1) {
    s16 temp_v0;
    u16 var_a1;
    void *temp_a2;

    var_a1 = arg1;
    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    if (((temp_a2 == NULL) || (var_a1 = M2C_FIELD(temp_a2, u16 *, 0xCC), (((var_a1 == 0) | (var_a1 == 5)) != 0)) || (var_a1 == 1)) && (M2C_FIELD(arg0, u16 *, 0x2A) == 4)) {
        if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
            goto block_16;
        }
    } else if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
        if (M2C_FIELD(D_801731C0, s32 *, 0xC) == 0) {
            M2C_FIELD(arg0, u16 *, 0xC) = 0U;
            if (temp_a2 != NULL) {
                var_a1 = M2C_FIELD(temp_a2, u16 *, 0xCC);
                if (((var_a1 != 0) & (var_a1 != 5)) && (var_a1 != 1)) {
                    M2C_FIELD(arg0, s16 *, 8) = 0x32;
                    func_8004CAC8(arg0, var_a1, temp_a2);
                    return;
                }
            }
            temp_v0 = M2C_FIELD(arg0, s16 *, 0x1C);
            if (temp_v0 == 0) {
                func_8004CF94();
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (temp_v0 - 1);
            goto block_15;
        }
block_15:
        M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
block_16:
        func_80037DDC(*((M2C_UNK *)((s8 *)&D_8008C620 + ((M2C_FIELD(arg0, u16 *, 0x2E) & 3) * 4))), D_801731C0, temp_a2);
    }
}

