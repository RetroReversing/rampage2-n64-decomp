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

void osViBlack(s32); /* matched callee */
void osViSetMode(void *); /* matched callee */
void osViSetSpecialFeatures(u32); /* matched callee */
void osViSwapBuffer(s32); /* matched callee */
void requestGfxPump(void); /* matched callee */
extern s32 D_80000300;
extern s32 D_8008F8D0;
extern void *D_8008F8D4;
extern s16 D_800D475C;
extern M2C_UNK D_80120528;
extern s32 D_8016A9C8;
extern s32 D_8016AB70;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x14];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    s32 m2C;
    s32 m30;
} Rec_func_8005CB80_D_8008F8D4;

void func_8005CB80(void) {
    s32 temp_s0;

    temp_s0 = D_8016AB70;
    D_8016AB70 = -1;
    D_8016A9C8 = temp_s0;
    if (D_8008F8D0 != 0) {
        D_8008F8D0 = 0;
        (((Rec_func_8005CB80_D_8008F8D4 *) D_8008F8D4)->m8) = 0x190;
        (((Rec_func_8005CB80_D_8008F8D4 *) D_8008F8D4)->m20) = 0x280;
        (((Rec_func_8005CB80_D_8008F8D4 *) D_8008F8D4)->m28) = 0x320;
        if (D_80000300 == 0) {
            (((Rec_func_8005CB80_D_8008F8D4 *) D_8008F8D4)->m2C) = 0x358;
            (((Rec_func_8005CB80_D_8008F8D4 *) D_8008F8D4)->m30) = 0x320258;
        }
        osViSetMode(D_8008F8D4);
        osViSetSpecialFeatures(0xAAU);
        D_800D475C = 1;
        osViBlack(0);
    }
    osViSwapBuffer(*(&D_80120528 + temp_s0 * 2));
    requestGfxPump();
}

