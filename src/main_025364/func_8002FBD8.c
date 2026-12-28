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

void func_8003DA08(void); /* matched callee */
M2C_UNK func_8001F224();                            /* extern */
M2C_UNK func_8001F378();                            /* extern */
M2C_UNK func_80026454();                            /* extern */
M2C_UNK func_800266C0();                            /* extern */
M2C_UNK func_80028654();                            /* extern */
M2C_UNK func_80028E84();                            /* extern */
M2C_UNK func_8002EA2C();                            /* extern */
M2C_UNK func_800304B4();                            /* extern */
M2C_UNK func_80050E3C();                            /* extern */
M2C_UNK func_80051690();                            /* extern */
extern s16 D_800D4E64;
extern s16 D_800D4E66;
extern u16 D_80120090;
extern u16 D_8016A78E;

void func_8002FBD8(void) {
    D_8016A78E += 1;
    func_800304B4();
    func_8001F378();
    func_80050E3C();
    func_80051690();
    func_80026454();
    func_800266C0();
    func_80028654();
    func_80028E84();
    if (D_80120090 != 0x120) {
        func_8002EA2C();
        func_8003DA08();
        if (D_800D4E64 != 0) {
            D_800D4E64 = 0;
            D_800D4E66 = 0;
            D_80120090 = 0x170;
            func_8001F224();
        }
    }
}

