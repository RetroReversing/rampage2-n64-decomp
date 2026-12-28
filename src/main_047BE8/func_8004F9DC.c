#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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

s32 func_8002A5F0(void *); /* matched callee */
void func_8004C86C(s32, s32); /* matched callee */
void func_8004CD68(void *); /* matched callee */
void func_8004E944(void *, s32); /* matched callee */
void func_8004F2B0(void *); /* matched callee */
M2C_UNK func_80015304(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_8004E330(s32, M2C_UNK, M2C_UNK);           /* extern */
extern void *D_801731C0[];

void func_8004F9DC(void *arg0) {
    s32 var_v0_2;
    u16 temp_v0;
    u16 temp_v1;

    D_801731C0[0] = *(M2C_UNK **) ((s8 *) arg0 + 0);
    func_8002A5F0(arg0);
    func_8004F2B0(arg0);
    temp_v1 = *(u16 *) ((s8 *) arg0 + 8);
    switch (temp_v1) {
    case 0x3B:
    case 0x1:
        *(u16 *) ((s8 *) arg0 + 8) = 2U;
        *(u16 *) ((s8 *) arg0 + 0x1C) = 0x14;
        break;
    case 0x3:
        func_8004E944(arg0, 0);
        break;
    case 0x4:
        func_8004CD68(arg0);
        break;
    case 0x2:
        if (!(*(u16 *) ((s8 *) D_801731C0[0] + 0x22) & 0x10)) { *(s32 *) ((s8 *) arg0 + 0x34) = 0x70000; } else { M2C_FIELD(arg0, s32 *, 0x34) = 0xFFF90000; }
        *(s32 *) ((s8 *) D_801731C0[0] + 0xC) = 0;
        temp_v0 = *(u16 *) ((s8 *) arg0 + 0x1C) - 1;
        *(u16 *) ((s8 *) arg0 + 0x1C) = temp_v0;
        if (temp_v0 << 0x10 == 0) {
            if (!(*(u16 *) ((s8 *) D_801731C0[0] + 0x22) & 0x10)) {
                if (func_8004E330(*(s32 *) ((s8 *) D_801731C0[0] + 0x14), 0xC80000, 0xFFF60000) == 0) {
                    if (*(u16 *) ((s8 *) D_801731C0[0] + 0x22) & 0x10) {
                        goto block_16;
                    }
                    *(u16 *) ((s8 *) arg0 + 0x1C) = 5;
                    return;
                } else {
                    goto block_17;
                }
            } else {
block_16:
                if (func_8004E330(*(s32 *) ((s8 *) D_801731C0[0] + 0x14), 0xFFF60000, 0xC80000) == 0) {
                    *(u16 *) ((s8 *) arg0 + 0x1C) = 5;
                    return;
                }
block_17:
                do { func_8004C86C(0x32, 0xA); } while (0);
                func_80015304(arg0, 0, 5, 0, 0);
                *(u16 *) ((s8 *) arg0 + 0x1C) = 5;
                return;
            }
        }
        break;
    }
}

