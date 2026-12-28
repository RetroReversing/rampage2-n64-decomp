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

void func_8002CFE4(void); /* matched callee */
void func_8002D230(s32); /* matched callee */
s32 func_8002DDB8(void *); /* matched callee */
s32 func_8002D0B0(void *);                          /* extern */
M2C_UNK func_8002E080();                            /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_800967AC;
extern M2C_UNK D_80096890;
extern M2C_UNK D_80096BE8;
extern M2C_UNK D_80096EC4;
extern M2C_UNK D_800A2E24;
extern M2C_UNK D_800A2EC0;
extern M2C_UNK D_800A3158;
extern M2C_UNK D_800A3434;
extern u16 D_80159210;
extern void * volatile D_801731C0;

void func_8002C990(void *arg0) {
    M2C_UNK *var_a0_2;
    u16 temp_v0;

    if (M2C_FIELD(D_801731C0, u16 *, 0x6C) & 0x80) {
        if (D_80159210 == 0) {
            func_8002E080();
            return;
        }
        func_8002CFE4();
        func_8002D230(0x36000);
        if ((func_8002D0B0(arg0) & 0xFFFF) == 1) {
            goto block_13;
        }
        return;
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xC);
    if (temp_v0 != 2) {
        if (temp_v0 != 0) {
            func_8002D230(0x36000);
        }
        if (M2C_FIELD(arg0, u16 *, 0x3A) == 2) {
            M2C_FIELD(arg0, u16 *, 0xC) = 2U;
            { void *g = D_801731C0; M2C_FIELD(g, s32 *, 0xC) = (s32) ((s32) M2C_FIELD(g, s32 *, 0xC) >> 2); }
            M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, u16 *, 0x3A) = 0U;
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                func_80037DDC(&D_800A3158, D_801731C0);
            } else {
                func_80037DDC(&D_80096BE8, D_801731C0);
            }
        } else if ((func_8002D0B0(arg0) & 0xFFFF) == 1) {
block_13:
            M2C_FIELD(arg0, u16 *, 0xC) = 2U;
            { void *g = D_801731C0; M2C_FIELD(g, s32 *, 0xC) = (s32) ((s32) M2C_FIELD(g, s32 *, 0xC) >> 2); }
            M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                func_80037DDC(&D_800A3434, D_801731C0);
            } else {
                func_80037DDC(&D_80096EC4, D_801731C0);
            }
        } else if (!(func_8002DDB8(arg0) & 0xFFFF)) {
            M2C_FIELD(D_801731C0, s32 *, 0xC) = 0;
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                func_80037DDC(&D_800A2EC0, D_801731C0);
            } else {
                func_80037DDC(&D_80096890, D_801731C0);
            }
        } else {
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                var_a0_2 = &D_800A2E24;
            
            func_80037DDC(var_a0_2, D_801731C0);} else {
                var_a0_2 = &D_800967AC;
            
            func_80037DDC(var_a0_2, D_801731C0);}
            M2C_FIELD(arg0, s16 *, 0x2A) = 2;
            M2C_FIELD(arg0, u16 *, 0xC) = 0U;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(D_801731C0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s16 *, 0xA) = 1;
            M2C_FIELD(arg0, s16 *, 0x1C) = 4;
            func_8002D230(0x36000);
            if (M2C_FIELD(arg0, u16 *, 6) == 0x11) {
                func_80037DDC(&D_800A2E24, D_801731C0);
            } else {
                func_80037DDC(&D_800967AC, D_801731C0);
            }
        }
    }
}

