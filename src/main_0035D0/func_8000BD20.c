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

M2C_UNK func_800323D8(s32);                         /* extern */
extern M2C_UNK data_800A3E98;
extern M2C_UNK D_800A3E98;
extern s16 D_80120164;
extern void *D_801731C0;
extern u16 D_801732A2;

void func_8000BD20(void *arg0) {
    s32 temp_v1;
    void *temp_v1_2;

    if ((u16) M2C_FIELD(arg0, u16 *, 0x10) >= (u16) M2C_FIELD(arg0, u16 *, 0x12)) {
        if (M2C_FIELD(arg0, u16 *, 0x76) != 0) {
            M2C_FIELD(arg0, s16 *, 0x14) = 0xF;
            return;
        }
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x20);
        if ((temp_v1 != &data_800A3E98) && (temp_v1 != &D_800A3E98)) {
            temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x84);
            if (temp_v1_2 != NULL) {
                D_801731C0 = temp_v1_2;
                M2C_FIELD(temp_v1_2, s32 *, 0x10) = 0x28000;
                M2C_FIELD(temp_v1_2, s32 *, 0x88) = 0xB00;
                func_800323D8(M2C_FIELD(temp_v1_2, s32 *, 0x90));
                M2C_FIELD(arg0, s16 *, 0x16) = 0;
                M2C_FIELD(arg0, s16 *, 0x14) = 0xD;
                return;
            }
        }
        if (D_801732A2 == 0) {
            M2C_FIELD(arg0, s16 *, 0x14) = 9;
            return;
        }
        D_80120164 = 1;
        M2C_FIELD(arg0, s16 *, 0x14) = 0xA;
        M2C_FIELD(arg0, s16 *, 0x30) = 0;
    }
}

