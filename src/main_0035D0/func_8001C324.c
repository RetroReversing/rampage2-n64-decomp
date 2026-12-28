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

void *func_8001B7D0(u16);                           /* extern */
M2C_UNK func_8001C578(void *, void *);              /* extern */
M2C_UNK func_8001C6BC(void *, void *);              /* extern */
M2C_UNK func_8001C884(void *, void *);              /* extern */
M2C_UNK func_8001C99C(void *, void *);              /* extern */
M2C_UNK func_8001CA98(void *, void *);              /* extern */
M2C_UNK func_8001CAC0(void *, void *);              /* extern */
M2C_UNK func_8001E25C(void *, void *);              /* extern */
M2C_UNK func_8001EE2C(void *, void *);              /* extern */
s32 func_8001EFF8(void *, void *, M2C_UNK);         /* extern */
extern s32 D_801731AC[3];
extern void *D_801731C0;
extern s32 D_801731C4;
extern s32 D_801731E0;

void func_8001C324(void *arg0) {
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_8001B7D0(M2C_FIELD(arg0, u16 *, 0x1B2));
    func_8001E25C(arg0, temp_v0);
    func_8001EE2C(arg0, temp_v0);
    if ((((D_801731AC[2] == 0xF) | (D_801731AC[2] == 2)) == 0) && (D_801731AC[2] != 0x4E) && (((temp_v0_2 = M2C_FIELD(temp_v0, s16 *, 0x74) + 8, D_801731AC[1] = temp_v0_2, M2C_FIELD(D_801731C0, s16 *, 0x18) = (s16) temp_v0_2, (((u32) (D_801731C4 - 5) < 2U) == 0)) && (D_801731C4 != 4)) || (func_8001EFF8(arg0, temp_v0, 3) & 0xFFFF) || (func_8001CAC0(arg0, temp_v0), M2C_FIELD(arg0, s16 *, 0x5A) = (s16) D_801731AC[2], (D_801731AC[2] != 0xD)))) {
        D_801731E0 = 0;
        temp_v0_3 = D_801731AC[0] - M2C_FIELD(temp_v0, u16 *, 4);
        if (temp_v0_3 <= 0) {
            func_8001C578(arg0, temp_v0);
            return;
        }
        if (temp_v0_3 < 0x10) {
            func_8001C6BC(arg0, temp_v0);
            return;
        }
        temp_v0_4 = M2C_FIELD(temp_v0, u16 *, 0xE) - D_801731AC[0];
        if (temp_v0_4 <= 0) {
            func_8001C884(arg0, temp_v0);
            return;
        }
        if (temp_v0_4 < 0x10) {
            func_8001C99C(arg0, temp_v0);
            return;
        }
        func_8001CA98(arg0, temp_v0);
    }
}

