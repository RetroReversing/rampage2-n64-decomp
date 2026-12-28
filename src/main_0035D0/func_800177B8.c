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

M2C_UNK func_80023E44(s32 *);                       /* extern */
M2C_UNK func_8002A170();                            /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern s32 D_80096000;
extern void *volatile D_801731C0;
extern void *D_801731DC;

void func_800177B8(void *arg0) {
    s32 *__base_D_80096000;
    void *temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
        func_8004C79C(0xE);
        temp_v0 = func_800306EC();
        D_801731DC = temp_v0;
        M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(D_801731C0, u16 *, 0x14);
        __base_D_80096000 = &D_80096000;
        M2C_FIELD(temp_v0, s16 *, 0x14) = (s16) (M2C_FIELD(D_801731C0, u16 *, 0x18) - 0x14);
        M2C_FIELD(temp_v0, s32 **, 0x28) = __base_D_80096000;
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(D_801731C0, u16 *, 0x80) + 1);
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) (*__base_D_80096000);
        func_80023E44(__base_D_80096000);
        func_8002A170();
    }
}

