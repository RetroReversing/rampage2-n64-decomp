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

void func_8001D678(s32, void *);
void func_8001D6C4(s32, void *);
void func_8001D710(void *);
void *func_8001B7D0(u16);
M2C_UNK func_8001E25C(void *, void *);
M2C_UNK func_8003C4C8(void *, s32, void *);
extern s32 D_800857E0;
extern s32 D_801731A8;
extern s32 D_801731B0;
extern s32 D_801731B4;
extern void *D_801731C0[];
extern u16 D_80173294;
extern s32 D_8018CF84;

void func_8001CDF4(void *arg0) {
    s32 *__base_D_801731A8;
    s32 temp_a1;
    u16 temp_a0;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1;
    u16 var_a0;
    void *temp_v0_6;

    M2C_FIELD(D_801731C0[0], u16 *, 0x14) = (u16) (M2C_FIELD(D_801731C0[0], u16 *, 0x14) & D_80173294);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x5A);
    D_801731B4 = (s32) temp_v0;
    if ((temp_v0 == 0) || (temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x5A), (((temp_v0_2 == 0xB) | (temp_v0_2 == 0x1C)) != 0))) {
        M2C_FIELD(arg0, s16 *, 0x168) = (s16) ((-((M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) != 0) & 7) | 3);
    }
    temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x5A);
    if ((temp_v0_3 != 2) & (temp_v0_3 != 0x4E)) {
        M2C_FIELD(arg0, s16 *, 0x166) = 0;
    }
    var_a0 = (u16) M2C_FIELD(arg0, s16 *, 0xDE);
    if (M2C_FIELD(arg0, s16 *, 0xDE) != 0) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x5A);
        var_a0 = 0;
        if ((temp_v1 != 3) & (temp_v1 != 0x11)) {
            M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        }
    }
    M2C_FIELD(arg0, u16 *, 0x1DE) = var_a0;
    temp_v0_4 = M2C_FIELD(arg0, u16 *, 0x1B0);
    __base_D_801731A8 = &D_801731A8;
    (*__base_D_801731A8) = (s32) temp_v0_4;
    if ((temp_v0_4 == 0) || (M2C_FIELD(arg0, u16 *, 0x18E) != 0)) {
        if ((M2C_FIELD(arg0, u16 *, 0xDC) != 0) || ((D_8018CF84 != 0) && (D_800857E0 & 0x100))) {
            M2C_FIELD(arg0, s16 *, 0x1B4) = 0;
            M2C_FIELD(arg0, u16 *, 0x1B2) = 0U;
            if ((M2C_FIELD(D_801731C0[0], s32 *, 0x10) == 0) && (M2C_FIELD(arg0, s32 *, 0x104) == 0)) {
                temp_a0 = M2C_FIELD(arg0, u16 *, 0x5A);
                D_801731B4 = (s32) temp_a0;
                if (((temp_a0 != 2) & (temp_a0 != 0x11)) && (temp_a0 != 0x4E)) {
                    if (M2C_FIELD(arg0, u16 *, 0x5A) == 0x37) {
                        temp_v0_5 = M2C_FIELD(arg0, u16 *, 0x1CC);
                        if ((temp_v0_5 != 4) & (temp_v0_5 != 1)) {
                            M2C_FIELD(D_801731C0[0], s32 *, 0x18) = 0xDD0000;
                        }
                    }
 else if (M2C_FIELD(arg0, u16 *, 0x18E) != 0) {
                        M2C_FIELD(arg0, u16 *, 0x1B0) = 0U;
                    }
 else {
                        M2C_FIELD(D_801731C0[0], s32 *, 0x18) = 0xE10000;
                        M2C_FIELD(arg0, u16 *, 0x1DE) = 1U;
                    }
                }
            }
        }
    }
 else {
        D_801731B0 = (s32) M2C_FIELD(D_801731C0[0], s16 *, 0x18);
        D_801731C0[0] = M2C_FIELD(arg0, M2C_UNK **, 0x68);
        temp_v0_6 = func_8001B7D0(M2C_FIELD(arg0, u16 *, 0x1B2));
        func_8001E25C(arg0, temp_v0_6);
        if ((*__base_D_801731A8) == 1) {
            if ((D_801731B4 != 0x10) & (D_801731B4 != 0xD)) {
                func_8001D678((s32) arg0, temp_v0_6);
            }
        }
 else if ((*__base_D_801731A8) == 2) {
            if ((D_801731B4 != 0x10) & (D_801731B4 != 0xD)) {
                func_8001D6C4((s32) arg0, temp_v0_6);
            }
        }
 else if ((*__base_D_801731A8) == 3) {
            if (D_801731B4 != 0x10) {
                func_8001D710(arg0);
            }
        }
    }
    if (D_801731B4 != 0xC) {
        M2C_FIELD(arg0, s16 *, 0x168) = (s16) ((-((M2C_FIELD(D_801731C0[0], u16 *, 0x22) & 0x10) != 0) & 7) | 3);
    }
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x16C);
    if (temp_a1 != 0) {
        func_8003C4C8(arg0, temp_a1, M2C_FIELD(arg0, M2C_UNK **, 0x68));
    }
}

