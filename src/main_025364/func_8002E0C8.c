#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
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

s32 func_8002D0B0(void *, void *);
void func_8002E214();
void func_8000AA30(void *, void *);
void func_80037DDC(void *, void *);
extern s32 D_80096EC4;
extern s32 D_800A3434;
extern u16 D_800D4766;
extern s32 D_801203A0;
extern u16 D_80159210;
extern void *volatile D_801731C0;

void func_8002E0C8(void *arg0) {
    void *p;

    if (D_80159210 == 0) {
        func_8002E214(arg0);
        return;
    }
    p = D_801731C0;
    if (M2C_FIELD(p, s32 *, 0xC) != 0) {
        if ((func_8002D0B0(arg0, p) & 0xFFFF) == 1) {
            M2C_FIELD(arg0, s16 *, 0xC) = 2;
            M2C_FIELD(arg0, s16 *, 0x2A) = 0;
            M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
            M2C_FIELD(D_801731C0, s32 *, 0x10) = 0xFFFD8000;
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                func_80037DDC(&D_800A3434, D_801731C0);
                return;
            }
            func_80037DDC(&D_80096EC4, D_801731C0);
        }
    } else if ((M2C_FIELD(p, s32 *, 0x18) - D_801203A0) <= 0x2FFFFF) {
        if ((M2C_FIELD(p, u16 *, 0x6C) & 0x80) || (D_800D4766 != 0)) {
            func_8002E214(arg0, p);
            return;
        }
        M2C_FIELD(arg0, s16 *, 0x1C) = 0;
        M2C_FIELD(arg0, s16 *, 0x22) = 0;
        M2C_FIELD(arg0, s16 *, 0x2A) = 0;
        func_8000AA30(arg0, p);
        M2C_FIELD(arg0, s16 *, 0xA) = 3;
    }
}

