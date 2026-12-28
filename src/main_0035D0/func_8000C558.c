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

M2C_UNK func_8000CA14(void *);                      /* extern */
M2C_UNK func_8000E7F4(void *);                      /* extern */
M2C_UNK func_800249B4(void *, M2C_UNK *);           /* extern */
extern M2C_UNK D_800A413C;
extern s16 D_8016983A;
extern s16 D_8016A504;
extern void *D_801731C0;

typedef struct {
    char pad0[0x60];
    void *m60;
    char pad64[0x20];
    void *m84;
    char pad88[0x10];
    void *m98;
} Rec_func_8000C558_arg0;
typedef struct {
    char pad0[0x80];
    s16 m80;
} Rec_func_8000C558_temp_a0_2;

void func_8000C558(void *arg0) {
    void *temp_a0;
    void *temp_a0_2;

    temp_a0 = (((Rec_func_8000C558_arg0 *) arg0)->m84);
    D_801731C0 = temp_a0;
    if (temp_a0 != NULL) {
        func_800249B4(temp_a0, &D_800A413C);
        func_8000CA14(arg0);
        (((Rec_func_8000C558_arg0 *) arg0)->m84) = NULL;
    }
    func_8000E7F4(arg0);
    temp_a0_2 = (((Rec_func_8000C558_arg0 *) arg0)->m98);
    (((Rec_func_8000C558_temp_a0_2 *) temp_a0_2)->m80) = 0x20A;
    if (D_8016983A != 0) {
        if (D_8016983A == 1) {
            D_8016A504 = 0xB4;
        } else {
            D_8016983A -= 1;
        }
        func_800249B4(temp_a0_2, (((Rec_func_8000C558_arg0 *) arg0)->m60));
    }
}

