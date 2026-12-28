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

void func_80017660();
s32 func_8004C79C();
extern char D_80154198[];
extern void *D_801731C0;

inline static void **__repair_slot(char *b, s32 i) { return (void **) (b + i * 4); }
void func_800176C4(void) {
    s32 temp_a0;
    void **temp_s0;
    void *temp_a0_2;

    func_8004C79C(0x73);
    temp_a0 = M2C_FIELD(D_801731C0, u16 *, 0x68) + 1;
    if (temp_a0 < 3) {
        temp_s0 = __repair_slot(D_80154198, temp_a0);
        temp_a0_2 = *temp_s0;
        if (temp_a0_2 != NULL) {
            func_80017660(temp_a0_2);
            *temp_s0 = NULL;
        }
    }
}

