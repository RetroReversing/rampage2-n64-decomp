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

M2C_UNK func_80016D74(void *);                      /* extern */
M2C_UNK func_800175A8(void *);                      /* extern */
M2C_UNK func_80017AF0(void *);                      /* extern */
M2C_UNK func_80017DB0(void *);                      /* extern */
M2C_UNK func_800180A8(void *);                      /* extern */
M2C_UNK func_8001867C(void *);                      /* extern */
M2C_UNK func_80023470();                            /* extern */
extern s32 D_801731C0;

void func_80029178(void *arg0) {
    u16 temp_v0;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0);
    func_80023470();
    temp_v0 = M2C_FIELD(arg0, u16 *, 6);
    switch (temp_v0) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        func_80016D74(arg0);
        return;
    case 24:
        func_800180A8(arg0);
        return;
    case 26:
    case 28:
        func_8001867C(arg0);
        return;
    case 22:
    case 23:
        func_800175A8(arg0);
        return;
    case 27:
        func_80017AF0(arg0);
        return;
    case 20:
    case 21:
        func_80017DB0(arg0);
        /* fallthrough */
    default:
        return;
    }
}

