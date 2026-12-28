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

s32 func_800379E8(void); /* matched callee */
void func_800405C4(void *); /* matched callee */
void func_80040EEC(s16, void *); /* matched callee */
extern struct { void * value; } D_801731C0;
extern s32 D_801731EC;
extern s32 D_80173294;

void func_8003FE30(void *arg0_in) {
  void * arg0;
    s32 var_s0;
    s32 var_v1;
    u16 temp_v0;
  do { arg0 = arg0_in; } while (0);

    D_801731C0.value = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (M2C_FIELD(arg0, u16 *, 0x28) == 0) {
        if (M2C_FIELD(arg0, u16 *, 0x10) == 0) {
            if (!(M2C_FIELD(D_801731C0.value, u16 *, 0x6C) & 0x80)) {
                temp_v0 = M2C_FIELD(arg0, u16 *, 4);
                var_v1 = 0x10000;
                switch (temp_v0) {
                case 0x2B:
                    var_v1 = 0x20000;
                    break;
                case 0x24:
                    var_v1 = 0x5000;
                    break;
                case 0x46:
                    var_v1 = 0x18000;
                    break;
                case 0x45:
                    var_v1 = 0x10000;
                    break;
                case 0x41:
                    var_v1 = 0x8000;
                    break;
                }
                if (!(M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10)) {
                    var_v1 = -var_v1;
                }
                M2C_FIELD(D_801731C0.value, s32 *, 0xC) = var_v1;
                M2C_FIELD(arg0, u16 *, 0x10) = 1U;
                goto block_13;
            }
        } else {
block_13:
            var_s0 = M2C_FIELD(D_801731C0.value, s32 *, 0xC);
            if ((func_800379E8() & 0xFFFF) == 1) {
                var_s0 = -var_s0;
                M2C_FIELD(D_801731C0.value, s32 *, 0xC) = var_s0;
                M2C_FIELD(D_801731C0.value, u16 *, 0x22) = (u16) (M2C_FIELD(D_801731C0.value, u16 *, 0x22) ^ 0x10);
                goto block_19;
            }
            if (D_801731EC != 0) {
                func_80040EEC(0x10, arg0);
                return;
            }
block_19:
            M2C_FIELD(D_801731C0.value, s32 *, 0x14) = (s32) ((M2C_FIELD(D_801731C0.value, s32 *, 0x14) + var_s0) & D_80173294);
        }
    } else {
        M2C_FIELD(D_801731C0.value, s32 *, 0x10) = 0xFFF60000;
        M2C_FIELD(D_801731C0.value, s32 *, 0x18) = (s32) (M2C_FIELD(D_801731C0.value, s32 *, 0x18) + 0xFFF80000);
        func_80040EEC(5, arg0);
        func_800405C4(arg0);
    }
}

