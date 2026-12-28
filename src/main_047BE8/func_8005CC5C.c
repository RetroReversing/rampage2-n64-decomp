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

s32 func_8006201C(void); /* matched callee */
s32 func_80072120(void); /* matched callee */
void requestGfxPump(void); /* matched callee */
M2C_UNK func_8005CD94();                            /* extern */
extern s32 D_80000300;
extern s32 D_8008F8C0;
extern s32 D_8008F8C4;
extern s32 D_8008F8C8;
extern M2C_UNK (*D_800C2710)();
extern s32 D_80120528;
extern M2C_UNK D_8012052C;
extern s32 D_80120530;
extern s32 D_8016A9C8;
extern s32 D_8016AB68;
extern volatile s32 D_80173EE4;

void func_8005CC5C(void) {
    s32 temp_v0;
    s32 var_a0;

    if (D_8008F8C4 != 0) {
        D_8008F8C8 = D_8008F8C4;
        D_8008F8C4 = 0;
        func_8005CD94();
    }
    temp_v0 = func_80072120();
    if (temp_v0 == D_80120528) {
        var_a0 = 0;
    } else {
        var_a0 = -(temp_v0 != D_80120530) | 1;
    }
    if (var_a0 != D_80173EE4) {
        if (D_80173EE4 >= 0) {
            *(&D_8012052C + D_80173EE4 * 2) = 1;
        }
        D_80173EE4 = var_a0;
        D_8016A9C8 = -1;
        requestGfxPump();
    }
    if (D_8008F8C0 != 0) {
        D_8008F8C4 = func_8006201C();
    }
    if ((D_80000300 != 0) && (D_800C2710 != NULL) && (D_8016AB68 == 0)) {
        D_800C2710();
    }
}

