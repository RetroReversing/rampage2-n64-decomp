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

void func_800029D0(void); /* matched callee */
void func_800029F0(void); /* matched callee */
M2C_UNK func_800006F4();                            /* extern */
M2C_UNK func_800012DC();                            /* extern */
M2C_UNK func_80001884();                            /* extern */
M2C_UNK func_80001B40();                            /* extern */
s32 func_80001FA0();                                /* extern */
M2C_UNK func_80002A10(M2C_UNK);                     /* extern */
M2C_UNK func_80023A70();                            /* extern */
M2C_UNK func_800241B8();                            /* extern */
M2C_UNK func_8002E7A0();                            /* extern */
extern s16 D_800D4756;
extern s16 D_800D5710;
extern s16 D_800DE2C4;
extern u16 D_8010F610;
extern u16 D_801201A2;
extern s16 D_80155574;
extern s16 D_8015DB46;
extern u16 D_801732A0;
extern s16 D_8018CF8C;
extern s16 D_8018CF8E;
extern s16 D_8018CF90;
extern s16 D_8018CF92;
extern s16 D_8018CF94;
extern s16 D_8018CF96;
extern s16 D_8018CF98;

void func_80001730(void) {
    (*(u16 *)&D_8015DB46) = 0xFFFF;
    (*(u16 *)&D_8018CF92) = 1;
    (*(u16 *)&D_8018CF94) = 1;
    (*(u16 *)&D_8018CF96) = 1;
    (*(u16 *)&D_8018CF98) = 1;
    (*(u16 *)&D_8018CF8C) = 0;
    (*(u16 *)&D_8018CF8E) = 0;
    (*(u16 *)&D_8018CF90) = 0;
    (*(u16 *)&D_800D5710) = 0;
    (*(u16 *)&D_800DE2C4) = 0x688;
loop_1:
    func_80001884();
    func_80002A10(1);
    while (1) {
        func_800029D0();
        if (D_8010F610 == 0) {
            D_8010F610 += 1;
            func_80001B40();
            if (D_800D4756 > 0) {
                D_800D4756 -= 1;
            }
            if ((func_80001FA0() & 0xFFFF) != 1) {
                func_800006F4();
                if (D_801201A2 == 0) {
                    func_8002E7A0();
                }
            } else {
                goto loop_1;
            }
        }
        if (D_801732A0 != 0) {
            D_8010F610 = 0;
            (*(u16 *)&D_80155574) = 0;
            D_801732A0 = 0;
        }
        func_800012DC();
        func_800241B8();
        func_80023A70();
        func_800029F0();
    }
}

