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

M2C_UNK func_800308BC();                            /* extern */
M2C_UNK func_8003098C();                            /* extern */
M2C_UNK func_80030BAC();                            /* extern */
M2C_UNK func_80030D94();                            /* extern */
M2C_UNK func_8005EE58(M2C_UNK);                     /* extern */
extern s16 D_800D4E66;
extern u16 D_80159380;
extern s16 D_80169720;

void func_80030C98(void) {
    M2C_UNK var_a0;

    switch (D_80159380) {                           /* switch 1 */
    case 1:                                         /* switch 1 */
    case 2:                                         /* switch 1 */
    case 3:                                         /* switch 1 */
    case 7:                                         /* switch 1 */
    case 8:                                         /* switch 1 */
    case 9:                                         /* switch 1 */
    case 12:                                        /* switch 1 */
    case 13:                                        /* switch 1 */
    case 14:                                        /* switch 1 */
        var_a0 = 2;
        break;
    default:                                        /* switch 1 */
        var_a0 = 0;
        break;
    }
    func_8005EE58(var_a0);
    if (D_80169720 == -1) {
        func_80030D94();
        return;
    }
    switch (D_80159380) {                           /* switch 2 */
    case 2:                                         /* switch 2 */
    case 8:                                         /* switch 2 */
    case 13:                                        /* switch 2 */
        D_80169720 = (u16) D_80169720 - 1;
        func_80030BAC();
        return;
    case 1:                                         /* switch 2 */
    case 7:                                         /* switch 2 */
    case 12:                                        /* switch 2 */
        func_8003098C();
        return;
    case 3:                                         /* switch 2 */
    case 9:                                         /* switch 2 */
    case 14:                                        /* switch 2 */
        func_800308BC();
        return;
    default:                                        /* switch 2 */
        D_800D4E66 = 0;
        D_80159380 = 0;
        return;
    }
}

