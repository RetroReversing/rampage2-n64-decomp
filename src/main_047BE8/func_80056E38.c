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

M2C_UNK func_800010CC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_800246DC(M2C_UNK);                     /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
M2C_UNK func_80056B30(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80060AE0();                            /* extern */
extern M2C_UNK D_80080F20;
extern M2C_UNK D_8008D988;
extern volatile s32 D_800D4720;
extern s16 D_800D4E66;
extern u16 D_80120082;
extern s16 D_80120090;
extern s16 D_8012039E;
extern s32 D_80152588;
extern s16 D_80158CBE;
extern s16 D_80159380;
extern s32 D_80169710;
extern s16 D_80169720;
extern s16 D_801698D2;
extern s16 D_8018CF9A;

void func_80056E38(void) {
    s32 temp_a0;

    func_80060AE0();
    temp_a0 = D_800D4720;
    D_800D4720 = D_80169710 & 0x3FFFFFFF;
    D_80152588 = temp_a0;
    if (D_800D4720 & 0x11044110) {
        D_8012039E = 4;
        D_8018CF9A = 0x708;
        D_800D4E66 = 0;
        D_801698D2 = 0xB;
        D_80120082 = (u16) ((s16) D_80120082 / 2);
        func_800246DC(0x400);
        func_8004C79C(0xC);
    }
    if (D_8012039E == 1) {
        D_8012039E = 2;
        func_80056B30(&D_8008D988, 4, 0x808080);
        D_80169720 = 0x708;
        D_80158CBE = 0x3C;
    }
    if (D_8012039E == 2) {
        if (D_80158CBE == 0x3C) {
            func_800010CC("PRESS START", 0xC8, 0xD2, 1, 0x677, &D_80080F20, 0, 0x400);
        }
        if (D_80158CBE == 0) {
            func_800246DC(0x400);
            D_80158CBE = 0x5B;
        }
        D_80158CBE = (u16) D_80158CBE - 1;
    }
    if (D_80169720 == 0) {
        D_8012039E = 3;
        D_80169720 = 0x3C;
        D_80159380 = 1;
        D_80120090 = 0x120;
        D_800D4E66 = 0x63;
    }
    D_80169720 = (u16) D_80169720 - 1;
}

