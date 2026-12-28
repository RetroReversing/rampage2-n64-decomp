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

s32 func_80027338(void);                             /* extern */
s32 func_80044B60(u16 *, void **);                         /* extern */
extern s32 D_800857E0;
extern M2C_UNK D_800857E4;
extern s32 D_8018CF84;
extern M2C_UNK D_8018EFCC;

typedef struct {
    char pad0[0x8];
    s16 m8;
    char padA[0x2];
    s16 mC;
} Rec_func_80044AB4_sp10;

void func_80044AB4(u16 *arg0) {
    void *sp10;
    s32 *temp_v1;

    if ((func_80044B60(arg0, &sp10) & 0xFFFF) == 1) {
        (((Rec_func_80044AB4_sp10 *) sp10)->m8) = 0x4E;
        (((Rec_func_80044AB4_sp10 *) sp10)->mC) = 0;
        if ((D_8018CF84 != 0) && (func_80027338() == 3)) {
            { s32 __add_a = (*(s32 *)((u8 *)&D_8018EFCC + (*arg0 * 4)) * 4); s32 __add_b = &D_800857E4; temp_v1 = __add_b + __add_a; }
            *temp_v1 += 3;
            D_800857E0 |= 0x20;
        }
    }
}

