#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

s32 func_80001414(s32, s32);
void func_8001011C(void *, s16, void *, void *);
void func_800249B4(void *, void *);
extern s32 D_800A447C;
extern s32 D_800A44B8;
extern s32 data_800A44F4;
extern s32 D_800A44F4;
extern s32 D_800A4554;
extern s32 D_800A45AC;
extern s32 D_800A460C;
extern s32 D_800A465C;
extern s32 D_800A46C4;
extern void *volatile D_801731C0;

void func_8000FFD0(void) {
    void *s0;
    void *s1;
    s32 t;

    s1 = M2C_FIELD(D_801731C0, void **, 0x90);
    s0 = NULL;
    if ((u32)(M2C_FIELD(s1, u16 *, 0x14) - 0x10) < 2) {
        s0 = &D_800A44B8;
        if (M2C_FIELD(s1, u16 *, 2) == 2) {
            s0 = &D_800A447C;
        }
        func_800249B4(D_801731C0, s0);
        return;
    }
    t = func_80001414(0x7001, 0) + M2C_FIELD(s1, u16 *, 0);
    t &= 0x4F;
    if (t < 0x20) {
        switch (t & 7) {
        case 0:
        case 1:
            s0 = &data_800A44F4;
            break;
        case 2:
            s0 = &D_800A4554;
            break;
        case 3:
            s0 = &D_800A44F4;
            break;
        case 4:
            s0 = &D_800A45AC;
            break;
        case 5:
            s0 = &D_800A460C;
            break;
        case 6:
            s0 = &D_800A465C;
            break;
        case 7:
            s0 = &D_800A46C4;
            break;
        }
        func_8001011C(s0, M2C_FIELD(D_801731C0, s16 *, 0x18), D_801731C0, s1);
    }
}

