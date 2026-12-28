#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern char D_800879FC[];
extern u16 D_800D46CE;
extern s32 D_801203A0;
extern void *D_801731C0;

void func_8003888C(void *arg0) {
    void *p;
    s32 a1;
    s32 *row;
    s32 a;
    s32 d;

    D_801731C0 = M2C_FIELD(arg0, void **, 0x68);
    p = D_801731C0;
    a1 = M2C_FIELD(arg0, u16 *, 0xCC);
    if (M2C_FIELD(p, u16 *, 0x6C) & 0x80) {
        goto block_10;
    }
    if (a1 != 0) {
        if (M2C_FIELD(arg0, u16 *, 0x168) == 7) {
            if (a1 < 5 && a1 != 1) {
                M2C_FIELD(arg0, s16 *, 0x5A) = 0xC;
            }
        } else {
            if (a1 != 1 && a1 >= 6) {
                M2C_FIELD(arg0, s16 *, 0x5A) = 0xC;
            }
        }
    }
    if (D_800D46CE != 0 || D_801203A0 >= 0) {
        a1 = M2C_FIELD(arg0, u16 *, 0xCC);
    } else {
block_10:
        a1 = 1;
        if (M2C_FIELD(p, s32 *, 0x10) < 0) {
            M2C_FIELD(p, s32 *, 0x10) = 0;
        }
    }
    row = (s32 *)(D_800879FC + (a1 * 2 + a1) * 8);
    M2C_FIELD(arg0, s32 *, 0x1A0) = *row++;
    M2C_FIELD(arg0, s32 *, 0x1A4) = *row++;
    M2C_FIELD(arg0, s32 *, 0x100) = *row++;
    M2C_FIELD(arg0, s32 *, 0x104) = *row++;
    M2C_FIELD(arg0, s32 *, 0x198) = *row++;
    M2C_FIELD(arg0, s32 *, 0x19C) = *row;

    a1 = M2C_FIELD(arg0, s32 *, 0x198); if (a1 == -1) {
        a = M2C_FIELD(p, s32 *, 0xC);
        if ((a >= 0) ? (a - 0xA000 < 0) : (-0xA000 - a < 0)) {
            d = (a >= 0) ? (0xA000 - a) : (0xA000 - (-a));
        } else {
            d = (a >= 0) ? (a - 0xA000) : (-0xA000 - a);
        }
        if (0xA000 < d) {
            if (a > 0) {
                a = -0xA000;
            } else if (a < 0) {
                a = 0xA000;
            }
        } else {
            M2C_FIELD(p, s32 *, 0xC) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x198) = a;
    }
    a1 = M2C_FIELD(arg0, s32 *, 0x19C); if (a1 == -1) {
        a = M2C_FIELD(p, s32 *, 0x10);
        if ((a >= 0) ? (a - 0xA000 < 0) : (-0xA000 - a < 0)) {
            d = (a >= 0) ? (0xA000 - a) : (0xA000 - (-a));
        } else {
            d = (a >= 0) ? (a - 0xA000) : (-0xA000 - a);
        }
        if (0xA000 < d) {
            if (a > 0) {
                a = -0xA000;
            } else if (a < 0) {
                a = 0xA000;
            }
        } else {
            M2C_FIELD(p, s32 *, 0x10) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x19C) = a;
    }
}

