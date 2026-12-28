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

void osAfterPreNMI(void); /* matched callee */
M2C_UNK func_8001F2D4(M2C_UNK);                     /* extern */
M2C_UNK func_80030764();                            /* extern */
M2C_UNK func_80056E38();                            /* extern */
M2C_UNK func_80057038();                            /* extern */
M2C_UNK func_8005EE58(M2C_UNK);                     /* extern */
extern u16 D_800D4E66;
extern s16 D_800DE288;
extern s16 D_80120090;
extern s16 D_80120098;
extern s16 D_8012039E;
extern s16 D_80169720;
extern u16 D_8016A638;
extern s16 D_8017321A;
extern s32 D_8018CF84;

void func_8002F210(void) {
    u16 temp_v0;

    if (D_8012039E == 0) {
        D_80120098 = 0;
        func_8005EE58(0);
        func_8001F2D4(2);
        D_8012039E = 1;
    }
    osAfterPreNMI();
    if (((u32) ((u16) D_8012039E - 1) < 2U) || ((s16) (u16) D_8012039E == 5)) {
        func_80056E38();
    } else if (((s16) (u16) D_8012039E != 3)) if (((s16) (u16) D_8012039E == 4)) {
        func_80057038();
    }
    if (D_800D4E66 == 4) {
        temp_v0 = D_8016A638 - 1;
        D_8016A638 = temp_v0;
        if ((temp_v0 << 0x10) != 0) {
            D_8017321A = 0;
            return;
        }
        D_80169720 = 2;
        D_800D4E66 = 0;
        D_800DE288 = 0;
        D_80120090 = 0x140;
        func_80030764();
        goto block_12;
    }
block_12:
    D_8018CF84 = 0;
}

