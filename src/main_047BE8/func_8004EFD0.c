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

M2C_UNK func_8002A5F0();                            /* extern */
M2C_UNK func_8004CD68(void *);                      /* extern */
M2C_UNK func_8004E0E4(void *);                      /* extern */
M2C_UNK func_8004E394(void *);                      /* extern */
M2C_UNK func_8004E514(void *);                      /* extern */
M2C_UNK func_8004E6E4(void *);                      /* extern */
M2C_UNK func_8004E840(void *);                      /* extern */
M2C_UNK func_8004E944(void *, M2C_UNK);             /* extern */
M2C_UNK func_8004EAB8(void *);                      /* extern */
M2C_UNK func_8004EF30(void *);                      /* extern */
extern s32 D_801731C0;

void func_8004EFD0(void *arg0) {
    u16 temp_v0;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0);
    func_8002A5F0();
    temp_v0 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_v0) {
    case 0x1:
    case 0x3B:
        func_8004E0E4(arg0);
        return;
    case 0x2:
        func_8004E394(arg0);
        return;
    case 0xF:
        func_8004E6E4(arg0);
        return;
    case 0x10:
        func_8004E840(arg0);
        return;
    case 0x11:
        func_8004E514(arg0);
        return;
    case 0x3:
        func_8004E944(arg0, 3);
        return;
    case 0x4:
        func_8004CD68(arg0);
        return;
    case 0xC:
        func_8004EAB8(arg0);
        return;
    case 0x12:
        func_8004EF30(arg0);
        /* fallthrough */
    default:
        return;
    }
}

