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

void *func_80025818();                              /* extern */
M2C_UNK func_8003AD80(void *);                      /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern void *D_801731C0;

void func_8003A8AC(void *arg0) {
    s32 temp_v1 ;
    void *temp_v0;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x1CC);
    M2C_FIELD(arg0, s16 *, 0x1C8) = 1;
    if (temp_v1 != 0) {
        if (temp_v1 == 1) {
            if (M2C_FIELD(arg0, u16 *, 0xC8) & 0x10) {
                temp_v0 = func_80025818();
                if (temp_v0 != NULL) {
                    M2C_FIELD(temp_v0, u16 *, 4) = (u16) (M2C_FIELD(temp_v0, u16 *, 4) - 1);
                    M2C_FIELD(arg0, s16 *, 4) = 0;
                    M2C_FIELD(arg0, s16 *, 2) = 0xFF;
                    func_8004C79C(0x82);
                    M2C_FIELD(arg0, s32 *, 8) = 0x440000;
                    M2C_FIELD(arg0, u16 *, 0x1CC) = 0U;
                    M2C_FIELD(arg0, s16 *, 0x5A) = 0x3B;
                    M2C_FIELD(arg0, s16 *, 0xDC) = 0;
                    return;
                }
            }
            if ((M2C_FIELD(D_801731C0, u16 *, 0x6C) & 0x80) || (M2C_FIELD(arg0, u16 *, 0xE4) != 0)) {
                goto block_7;
            }
        } else {
block_7:
            M2C_FIELD(arg0, u16 *, 0x1CC) = 4U;
            M2C_FIELD(arg0, s16 *, 0x5E) = 1;
            M2C_FIELD(D_801731C0, s16 *, 0x18) = 0x500;
            M2C_FIELD(D_801731C0, s16 *, 0x14) = 0x500;
            goto block_8;
        }
    } else {
block_8:
        func_8003AD80(arg0);
    }
}

