#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

void func_800010CC(s32, s16, s16, s32, s32, s32, s32, s32); /* matched callee */
s32 func_8005D558(void); /* matched callee */
s32 func_8005D980(void); /* matched callee */
M2C_UNK func_80024E5C(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_80080F20;
extern s16 D_800D4AAA;
extern u16 D_800D4E66;
extern s16 D_800D570A;
extern s16 D_800D5A28;
extern s16 D_80120080;
extern s16 D_80155524;
extern u16 D_80169720;

void func_80059834(void) {
    s32 temp_v0;

    switch (D_80120080) {                           /* irregular */
    case 0:
        if (func_8005D558() != 3) {
            func_80024E5C(0x400, -0x100);
            D_800D4E66 -= 2;
            return;
        }
        D_80169720 = 0x1E;
        D_80120080 = 2;
        func_800010CC((s32) "FORMATTING THE MEMORY CARD", 0xC8, 0x5A, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
        func_800010CC((s32) "IN MEMORY CARD SLOT 1", 0xC8, 0x78, 1, (s32) D_80155524, (s32) &D_80080F20, 0, 0x400);
        return;
    case 2:
        temp_v0 = D_80169720 << 0x10;
        D_80169720 -= 1;
        if (temp_v0 < 0) {
            if (func_8005D980() == 0) {
                D_800D570A = 1;
                D_800D4AAA = 0;
                D_800D5A28 = 2;
                return;
            }
            D_800D4E66 -= 2;
            func_80024E5C(0x400, -0x100);
        }
 else {
            return;
        }
        break;
    }
}

