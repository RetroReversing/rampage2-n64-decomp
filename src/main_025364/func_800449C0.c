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

s32 func_80027338(void);                        /* extern */
s32 func_80044D2C(u16 *, void **);                         /* extern */
extern s32 D_800857E0;
extern u8 D_800857E4[];
extern void *D_801731C0[];
extern s32 D_8018CF84;
extern M2C_UNK D_8018EFCC;

typedef struct {
    void *m0;
    char pad4[0x4];
    u16 m8;
} Rec_func_800449C0_sp10;
typedef struct {
    char pad0[0x22];
    u16 m22;
} Rec_func_800449C0_D_801731C0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    char pad14[0x74];
    s32 m88;
} Rec_func_800449C0_temp_v1;

void func_800449C0(u16 *arg0) {
    void *sp10;
    s32 *temp_v1_2;
    s32 var_a1;
    void *temp_v1;

    if (((func_80044D2C(arg0, &sp10) & 0xFFFF) == 1) && ((((Rec_func_800449C0_sp10 *) sp10)->m8) != 0x4E)) {
        (((Rec_func_800449C0_sp10 *) sp10)->m8) = 0xF2U;
        var_a1 = 0xFFFB8000;
        if ((((Rec_func_800449C0_D_801731C0 *) D_801731C0[0])->m22) & 0x10) {
            var_a1 = 0x48000;
        }
        temp_v1 = (((Rec_func_800449C0_sp10 *) sp10)->m0);
        (((Rec_func_800449C0_temp_v1 *) temp_v1)->m10) = 0xFFFA8000;
        (((Rec_func_800449C0_temp_v1 *) temp_v1)->mC) = var_a1;
        (((Rec_func_800449C0_temp_v1 *) temp_v1)->m88) = 0x4000;
        if ((D_8018CF84 != 0) && (func_80027338() == 3)) {
            temp_v1_2 = (*(&D_8018EFCC + *arg0) * 4) + D_800857E4;
            *temp_v1_2 += 1;
            D_800857E0 |= 0x20;
        }
    }
}

