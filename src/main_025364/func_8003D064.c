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

void *func_80023E44();                              /* extern */
s32 func_80027338();                                /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_8003CF88(void *, void *);              /* extern */
M2C_UNK func_8003D1FC(void *);                      /* extern */
extern M2C_UNK D_800A5990;
extern M2C_UNK D_800A8C24;
extern void *D_801731DC;
extern s32 D_8018CF84;

typedef struct {
    s16 m0;
    s16 m2;
    u16 m4;
    u16 m6;
    u16 m8;
    s16 mA;
    char padC[0x6];
    s16 m12;
    char pad14[0xC];
    void *m20;
    char pad24[0x34];
    s16 m58;
    char pad5A[0x2];
    s32 m5C;
    s32 m60;
    char pad64[0xC];
    void *m70;
    s16 m74;
    char pad76[0x22];
    void *m98;
    s16 m9C;
    char pad9E[0x2];
    void *mA0;
} Rec_func_8003D064_arg0;
typedef struct {
    s32 m0;
    char pad4[0x4];
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_8003D064_temp_s2;
typedef struct {
    s32 m0;
    char pad4[0x8];
    s32 mC;
    u16 m10;
    char pad12[0x2];
    u16 m14;
} Rec_func_8003D064_temp_v0;
typedef struct {
    char pad0[0x18];
    u16 m18;
    char pad1A[0x56];
    s16 m70;
    char pad72[0xE];
    u16 m80;
    char pad82[0xE];
    void *m90;
} Rec_func_8003D064_temp_v0_3;

void func_8003D064(void *arg0) {
    s16 var_v0;
    s32 temp_v0_2;
    u16 temp_s4;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_3;

    temp_s2 = (((Rec_func_8003D064_arg0 *) arg0)->m20);
    (((Rec_func_8003D064_arg0 *) arg0)->m58) = 1;
    (((Rec_func_8003D064_arg0 *) arg0)->m5C) = (s32) (((Rec_func_8003D064_temp_s2 *) temp_s2)->mC);
    (((Rec_func_8003D064_arg0 *) arg0)->m60) = (s32) (((Rec_func_8003D064_temp_s2 *) temp_s2)->m10);
    (((Rec_func_8003D064_arg0 *) arg0)->m2) = (s16) (((Rec_func_8003D064_temp_s2 *) temp_s2)->m0);
    temp_v0 = func_800306EC();
    (((Rec_func_8003D064_temp_v0 *) temp_v0)->mC) = 0x728;
    (((Rec_func_8003D064_temp_v0 *) temp_v0)->m14) = (u16) (((Rec_func_8003D064_arg0 *) arg0)->m6);
    (((Rec_func_8003D064_temp_v0 *) temp_v0)->m10) = (u16) (((Rec_func_8003D064_arg0 *) arg0)->m4);
    temp_v0_2 = (((Rec_func_8003D064_temp_s2 *) temp_s2)->m8);
    temp_s4 = (((Rec_func_8003D064_arg0 *) arg0)->m8);
    temp_s3 = arg0 + 0x98;
    if (temp_v0_2 != 0) {
        (((Rec_func_8003D064_temp_v0 *) temp_v0)->m0) = temp_v0_2;
        D_801731DC = temp_v0;
        temp_v0_3 = func_80023E44();
        (((Rec_func_8003D064_arg0 *) arg0)->m98) = temp_v0_3;
        (((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m90) = temp_s3;
        (((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m80) = temp_s4;
        (((Rec_func_8003D064_arg0 *) arg0)->mA0) = arg0;
        (((Rec_func_8003D064_arg0 *) arg0)->m9C) = 1;
        (((Rec_func_8003D064_arg0 *) arg0)->m0) = 1;
        (((Rec_func_8003D064_arg0 *) arg0)->mA) = 0;
        (((Rec_func_8003D064_arg0 *) arg0)->m70) = temp_s3;
        if (temp_s2 == &D_800A5990) {
            (((Rec_func_8003D064_arg0 *) arg0)->m74) = (s16) ((((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m18) - 0x5C);
            (((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m70) = 0x72A;
            (((Rec_func_8003D064_arg0 *) arg0)->m58) = 2;
            (((Rec_func_8003D064_arg0 *) arg0)->m12) = 2;
            func_8003CF88(arg0, temp_v0_3);
        } else if (temp_s2 == &D_800A8C24) {
            (((Rec_func_8003D064_arg0 *) arg0)->m74) = (s16) ((((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m18) - 0x3E);
            (((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m70) = 0x72A;
            (((Rec_func_8003D064_arg0 *) arg0)->m58) = 3;
            (((Rec_func_8003D064_arg0 *) arg0)->m12) = 0x7D;
        } else {
            (((Rec_func_8003D064_arg0 *) arg0)->m12) = 5;
            if ((D_8018CF84 != 0) && (func_80027338() == 4)) {
                var_v0 = (((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m18) - 0x1F; (((Rec_func_8003D064_arg0 *) arg0)->m58) = 0;
            } else {
                var_v0 = (((Rec_func_8003D064_temp_v0_3 *) temp_v0_3)->m18) - 0x3E;
            }
            (((Rec_func_8003D064_arg0 *) arg0)->m74) = var_v0;
        }
        func_8003D1FC(arg0);
    }
}

