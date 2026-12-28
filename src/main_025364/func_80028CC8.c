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

s32 func_8001F310();
extern s32 D_80120540;
extern char D_80153F94[];
extern u16 D_80159210;
extern s32 D_8018CF84;

void func_80028CC8(void) {
    s32 i;
    char *e;

    if (D_8018CF84 & 0x7000) {
        for (i = 0; i < (s32) D_80159210; i++) {
            e = D_80153F94 + func_8001F310(*(s32 *)((char *) &D_80120540 + i * 4)) * 0x21C;
            if ((M2C_FIELD(e, s32 *, 8) <= 0x40000) && (M2C_FIELD(e, u16 *, 0x184) == 0)) {
                M2C_FIELD(e, s32 *, 8) = 0;
                switch (M2C_FIELD(e, u16 *, 0x5A)) {
                case 0x1C:
                case 0x39:
                    M2C_FIELD(e, u16 *, 0x5A) = 0x5B;
                    break;
                case 0xA:
                case 0x24:
                case 0x2F:
                    M2C_FIELD(e, u16 *, 0x5A) = 0x59;
                    break;
                case 0xB:
                case 0x22:
                    M2C_FIELD(e, u16 *, 0x5A) = 0x5A;
                    break;
                case 0x28:
                    M2C_FIELD(e, u16 *, 0x5A) = 0x5C;
                    break;
                case 0x3A:
                    M2C_FIELD(e, u16 *, 0x5A) = 0x5E;
                    break;
                case 0x1E:
                case 0x29:
                    M2C_FIELD(e, u16 *, 0x5A) = 0x5D;
                    break;
                default:
                    M2C_FIELD(e, u16 *, 0x5A) = 0x59;
                    return;
                }
                M2C_FIELD(e, s16 *, 0xDC) = 0;
                M2C_FIELD(e, u16 *, 0x184) = 1;
            }
        }
    }
}

