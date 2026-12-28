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

M2C_UNK func_8002614C(void *);                      /* extern */
M2C_UNK func_8003BB8C(M2C_UNK, void *);             /* extern */
M2C_UNK func_8003C34C(M2C_UNK, void *);             /* extern */
s32 func_80044D2C(void *, void **);                 /* extern */
extern void *D_801731C0;
extern s16 D_80173218;

typedef struct {
    char pad0[0x90];
    void *m90;
} Rec_func_80044C44_D_801731C0;
typedef struct {
    char pad0[0x5A];
    s16 m5A;
    u16 m5C;
    char pad5E[0xC8];
    s16 m126;
    char pad128[0x62];
    s16 m18A;
    char pad18C[0x20];
    u16 m1AC;
} Rec_func_80044C44_temp_s1;
typedef struct {
    char pad0[0x8];
    u16 m8;
} Rec_func_80044C44_sp10;

void func_80044C44(void) {
    void *sp10;
    M2C_UNK var_a0;
    u16 temp_s0;
    u16 temp_v0;
    void *temp_s1;

    temp_s1 = (((Rec_func_80044C44_D_801731C0 *) D_801731C0)->m90);
    if ((func_80044D2C(temp_s1, &sp10) & 0xFFFF) == 1) {
        func_8002614C(temp_s1);
        var_a0 = 0x1E;
        if ((((Rec_func_80044C44_temp_s1 *) temp_s1)->m1AC) != 0) {
            var_a0 = 0x5A;
        }
        func_8003C34C(var_a0, temp_s1);
        (((Rec_func_80044C44_temp_s1 *) temp_s1)->m126) = 0;
        temp_s0 = (-((u16) (((Rec_func_80044C44_sp10 *) sp10)->m8) >= 0x1EU) & 0xF5) | 0xF0;
        func_8003BB8C(0x30000, temp_s1);
        (((Rec_func_80044C44_sp10 *) sp10)->m8) = temp_s0;
        temp_v0 = (((Rec_func_80044C44_temp_s1 *) temp_s1)->m5C);
        if ((temp_v0 != 2) & (temp_v0 != 0x4E)) {
            (((Rec_func_80044C44_temp_s1 *) temp_s1)->m5A) = 8;
        }
        (((Rec_func_80044C44_temp_s1 *) temp_s1)->m18A) = 1;
        D_80173218 = 1;
        return;
    }
    D_80173218 = 0;
}

