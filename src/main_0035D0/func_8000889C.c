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

M2C_UNK func_800007B8();                            /* extern */
M2C_UNK func_80000E14(M2C_UNK *);                   /* extern */
s32 func_8000885C(M2C_UNK);                         /* extern */
extern M2C_UNK D_80082E54;
extern M2C_UNK D_80082E6C;
extern M2C_UNK D_80082E84;
extern s16 D_800DE2F6[];
extern s32 D_80169764[];
extern s32 D_8018CF84[];

void func_8000889C(void) {
    if (D_8018CF84[0] & 0x71C0) {
        D_800DE2F6[0] = 0x676;
    }
    func_80000E14(&D_80082E54);
    D_80169764[0] = func_8000885C(0);
    func_800007B8();
    D_800DE2F6[0] = 0x679;
    func_80000E14(&D_80082E6C);
    D_80169764[0] = func_8000885C(1);
    func_800007B8();
    func_80000E14(&D_80082E84);
    D_80169764[0] = func_8000885C(2);
    func_800007B8();
}

