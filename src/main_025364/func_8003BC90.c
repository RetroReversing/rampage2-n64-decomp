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

void func_80024764();
s32 func_8003B4A4();
extern char D_800A0EE0[];
extern char D_800A0EF0[];
extern char D_80153F94[];
extern void *D_801731C0;

void func_8003BC90(void) {
    s32 idx;
    u16 s2;
    s32 t;
    void *p;
    void *s1;

    p = D_801731C0;
    if (M2C_FIELD(p, u16 *, 0x6C) & 0x80) {
        func_80024764(p);
    } else {
        M2C_FIELD(p, s32 *, 0x14) = M2C_FIELD(p, s32 *, 0x14) + M2C_FIELD(p, s32 *, 0xC);
        t = M2C_FIELD(p, s32 *, 0x10) + 0x1800;
        M2C_FIELD(p, s32 *, 0x10) = t;
        if (t <= 0x20008) {
            M2C_FIELD(p, s32 *, 0x10) = 0x20008;
        }
        M2C_FIELD(p, s32 *, 0x18) += M2C_FIELD(p, s32 *, 0x10);
        s2 = 7;
        if (M2C_FIELD(p, s16 *, 0x18) >= 0x100) {
            M2C_FIELD(p, void **, 0x44) = D_800A0EE0;
        } else {
            for (;;) {
                idx = s2 & 0xFFFF;
                if (idx != M2C_FIELD(p, s32 *, 0x9C)) {
                    s1 = (char *)D_80153F94 + idx * 0x21C;
                    if (M2C_FIELD(s1, u16 *, 0x58) & 1) {
                        if (func_8003B4A4(M2C_FIELD(p, s16 *, 0x14), M2C_FIELD(p, s16 *, 0x18), s1) & 0xFFFF) {
                            M2C_FIELD(s1, s16 *, 0x5A) = 0x2B;
                            M2C_FIELD(p, void **, 0x44) = D_800A0EF0;
                            break;
                        }
                    }
                }
                if (--s2) {
                    continue;
                }
                break;
            }
        }
    }
    D_801731C0 = p;
}

