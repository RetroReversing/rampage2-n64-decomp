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

void func_80000760(); /* matched callee */
M2C_UNK func_80028494(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_800810A0;
extern s32 D_800857E4;
extern s16 D_800DE2F6;
extern s16 D_8012009A;
extern s32 D_8018CF84;

extern u8 D_800959D0[];
extern char D_80095A44[];
extern char D_80095A68[];
extern char D_80095A8C[];
void func_80026278(void) {
    M2C_UNK *var_a1;

    D_8012009A = 1;
    if (D_8018CF84 & 0x30) {
        var_a1 = NULL;
        switch (D_800857E4) {
            case 0:
            case 1:
                var_a1 = D_80095A44 /* not null-terminated */;
                break;
            case 2:
                var_a1 = D_80095A68 /* not null-terminated */;
                break;
            case 3:
                var_a1 = D_80095A8C;
                break;
        }
        if (var_a1 != NULL) {
            func_80028494(&D_800810A0, 0x9B, 0x50, 0x676, 0x412, var_a1);
        }
    }
    D_800DE2F6 = 0x679;
    func_80000760(D_800959D0);
}

