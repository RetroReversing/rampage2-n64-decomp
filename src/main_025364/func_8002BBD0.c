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

M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_800967AC;
extern M2C_UNK D_800A2E24;
extern u16 D_800D5A2A;
extern u16 D_801698E4;
extern void *D_801731C0[];

typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
    s16 m14;
    char pad16[0x2];
    s16 m18;
} Rec_func_8002BBD0_D_801731C0;
typedef struct {
    char pad0[0x6];
    u16 m6;
    char pad8[0x2];
    u16 mA;
    u16 mC;
    char padE[0x14];
    u16 m22;
    char pad24[0x6];
    s16 m2A;
    char pad2C[0x4];
    s32 m30;
} Rec_func_8002BBD0_arg0;

void func_8002BBD0(void *arg0) {
    s16 temp_v1;
    u16 temp_v0;

    if ((((Rec_func_8002BBD0_D_801731C0 *) D_801731C0[0])->m18) < 0xF1) {
        (((Rec_func_8002BBD0_D_801731C0 *) D_801731C0[0])->m10) = 0x18000;
        (((Rec_func_8002BBD0_arg0 *) arg0)->m22) = 0U;
        (((Rec_func_8002BBD0_arg0 *) arg0)->m2A) = 0;
        if ((((Rec_func_8002BBD0_arg0 *) arg0)->mC) != 0) {
            if ((((Rec_func_8002BBD0_arg0 *) arg0)->m6) == 0x11) {
                func_80037DDC(&D_800A2E24, D_801731C0[0]);
                return;
            }
            func_80037DDC(&D_800967AC, D_801731C0[0]);
        }
    } else {
        temp_v0 = (((Rec_func_8002BBD0_arg0 *) arg0)->m22);
        if (temp_v0 == 0) {
            (((Rec_func_8002BBD0_arg0 *) arg0)->mC) = 0U;
            (((Rec_func_8002BBD0_D_801731C0 *) D_801731C0[0])->mC) = 0;
            (((Rec_func_8002BBD0_D_801731C0 *) D_801731C0[0])->m10) = 0;
            (((Rec_func_8002BBD0_arg0 *) arg0)->m30) = 0;
            (((Rec_func_8002BBD0_arg0 *) arg0)->m22) = 0xB4U;
            if (D_800D5A2A != 0) {
                temp_v1 = (((Rec_func_8002BBD0_D_801731C0 *) D_801731C0[0])->m14);
                if ((temp_v1 >= (s32) D_800D5A2A) && ((s32) D_801698E4 >= temp_v1)) {
                    (((Rec_func_8002BBD0_arg0 *) arg0)->m22) = 1U;
                }
            }
        } else {
            u16 temp_v0_2;
            do { temp_v0_2 = temp_v0 - 1; } while (0);
            (((Rec_func_8002BBD0_arg0 *) arg0)->m22) = temp_v0_2;
            if (!(temp_v0_2 & 0xFFFF)) {
                (((Rec_func_8002BBD0_arg0 *) arg0)->mC) = 0U;
                (((Rec_func_8002BBD0_arg0 *) arg0)->mA) = (u16) ((((Rec_func_8002BBD0_arg0 *) arg0)->mA) + 1);
            }
        }
    }
}

