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

M2C_UNK func_8001BB20(void *, void *);              /* extern */
M2C_UNK func_8001BC7C(void *, void *);              /* extern */
M2C_UNK func_800394DC(void *);                      /* extern */
extern M2C_UNK D_80087974;
extern M2C_UNK D_800879BC;
extern M2C_UNK D_800879DC;
extern M2C_UNK *D_800879F8;
extern s16 D_8008D142;
extern s16 D_800DE2C4;
extern s32 D_801731B4[];
extern void *D_801731C0[];
extern s32 D_801731C4;

typedef struct {
    u16 m0;
    char pad2[0x58];
    s16 m5A;
    char pad5C[0x70];
    u16 mCC;
    char padCE[0x32];
    s32 m100;
    s32 m104;
    char pad108[0x60];
    u16 m168;
    char pad16A[0x48];
    u16 m1B2;
} Rec_func_80038580_arg0;
typedef struct {
    char pad0[0xC];
    s32 mC;
    s32 m10;
} Rec_func_80038580_D_801731C0;

void func_80038580(void *arg0) {
    M2C_UNK *var_v1;
    s32 temp_v1_2;
    u16 temp_v0;
    u16 temp_v1;

    if ((((Rec_func_80038580_arg0 *) arg0)->m1B2) == 0) {
        (((Rec_func_80038580_arg0 *) arg0)->m5A) = 0xF;
        func_800394DC(arg0);
        return;
    }
    (((Rec_func_80038580_D_801731C0 *) D_801731C0[0])->mC) = 0;
    (((Rec_func_80038580_arg0 *) arg0)->m100) = 0;
    temp_v1 = (((Rec_func_80038580_arg0 *) arg0)->m0);
    if (temp_v1 == 7) {
        if (D_800DE2C4 == 0x688) {
            var_v1 = D_800879F8;
        } else {
            var_v1 = &D_80087974;
            if (D_800DE2C4 == 0x68B) {
                var_v1 = &D_800879BC;
            }
        }
    } else {
        var_v1 = *(&D_800879DC + temp_v1);
    }
    temp_v0 = (((Rec_func_80038580_arg0 *) arg0)->mCC);
    D_801731C4 = (s32) temp_v0;
    (((Rec_func_80038580_D_801731C0 *) D_801731C0[0])->m10) = (s32) *(s32 *)((temp_v0 * 4) + (s8 *)var_v1);
    if (D_8008D142 == 1) {
        temp_v1_2 = (((Rec_func_80038580_D_801731C0 *) D_801731C0[0])->m10);
        if (temp_v1_2 >= 0x6001) {
            (((Rec_func_80038580_D_801731C0 *) D_801731C0[0])->m10) = (temp_v1_2 - 0x1000);
        } else {
            if (temp_v1_2 < -0x6000) {
                (((Rec_func_80038580_D_801731C0 *) D_801731C0[0])->m10) = (temp_v1_2 + 0x1000);
            }
        }
    }
    if ((((Rec_func_80038580_D_801731C0 *) D_801731C0[0])->m10) != 0) {
        D_801731B4[0] = 5;
        (((Rec_func_80038580_arg0 *) arg0)->m5A) = 5;
    } else {
        D_801731B4[0] = 6;
        (((Rec_func_80038580_arg0 *) arg0)->m5A) = 6;
        (((Rec_func_80038580_arg0 *) arg0)->m104) = 0;
        (((Rec_func_80038580_D_801731C0 *) D_801731C0[0])->m10) = 0;
    }
    if ((((Rec_func_80038580_arg0 *) arg0)->m168) == 7) {
        func_8001BB20(arg0, arg0);
        return;
    }
    func_8001BC7C(arg0, arg0);
}

