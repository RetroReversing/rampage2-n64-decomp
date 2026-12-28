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

M2C_UNK func_80033270();                            /* extern */
M2C_UNK func_80033600(void *);                      /* extern */
M2C_UNK func_80033F50(void *);                      /* extern */
M2C_UNK func_80034254(void *);                      /* extern */
M2C_UNK func_8003470C(void *);                      /* extern */
M2C_UNK func_80034C90(void *);                      /* extern */
M2C_UNK func_80034FA8(void *);                      /* extern */
M2C_UNK func_8003527C(void *);                      /* extern */
M2C_UNK func_800354B4(void *);                      /* extern */
M2C_UNK func_80035934(void *);                      /* extern */
M2C_UNK func_80035C00(void *);                      /* extern */
M2C_UNK func_80035EF8(void *);                      /* extern */
extern s32 D_801731C0;

void func_8003314C(void *arg0) {
    u16 temp_v0;

    D_801731C0 = M2C_FIELD(arg0, s32 *, 0);
    if ((M2C_FIELD(arg0, u16 *, 4) != 0) && (func_80033270(), (M2C_FIELD(arg0, u16 *, 6) != 0x1E))) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 4);
        switch (temp_v0) {
        case 1:
            func_80033F50(arg0);
            return;
        case 8:
        case 9:
            func_80033600(arg0);
            return;
        case 7:
            func_80034254(arg0);
            return;
        case 2:
            func_8003470C(arg0);
            return;
        case 3:
            func_80034FA8(arg0);
            return;
        case 11:
            func_800354B4(arg0);
            return;
        case 4:
            func_80035934(arg0);
            return;
        case 5:
            func_80035C00(arg0);
            return;
        case 12:
            func_80035EF8(arg0);
            return;
        case 6:
            func_80034C90(arg0);
            return;
        case 10:
            func_8003527C(arg0);
            break;
        }
    } else {
    }
}

