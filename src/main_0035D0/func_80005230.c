#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

void func_800054AC(s32, void *);
void func_80005504(s32, void *);
void func_80005540(s32, void *);
void func_8000557C(s32, void *);
void func_800055B8(s32, void *);
void func_8000566C(s16, s32, void *);
void func_800056C8(s32, void *);
void func_800057A0(s32, void *);
void func_80005910(s32, void *);
void func_8000594C(s32, void *);
void func_800059B4(s32, void *);
void func_80005B40(s32, void *);
void func_80005C1C(s32, void *);
void func_80005C58(s32, void *);
void func_80005D70(void *);
void func_80036DAC(void *);
s16 func_80036E70(s32);
extern s32 D_800816F8;

void func_80005230(s32 arg0, void *arg1) {
    u16 temp_v0;
    u16 temp_v1;

    temp_v1 = *(u16 *)((char *)arg1 + 8);
    switch (temp_v1) {
case 0xa:

        func_800054AC(arg0, arg1);
        return;
    case 0xb:

        func_800055B8(arg0, arg1);
        return;
    case 0x33:

        func_800056C8(arg0, arg1);
        return;
    case 0x32:

func_800056C8(arg0, arg1);
break;
case 0x37:

        func_80005910(arg0, arg1);
        return;
    case 0x36:

        func_80005910(arg0, arg1);
        return;
    case 0x3b:

        func_800057A0(arg0, arg1);
        return;
    case 0x3c:

        func_800057A0(arg0, arg1);
        return;
    case 0x1e:

        func_8000594C(arg0, arg1);
        return;
    case 0xf2:

        func_80005B40(arg0, arg1);
        return;
    case 0x46:

        func_800059B4(arg0, arg1);
        return;
    case 0x4d:

        if (arg0 == (s32)&D_800816F8) {
            func_80005C1C(arg0, arg1);
        }
        return;
    case 0x4c:

        if (arg0 == (s32)&D_800816F8) {
            func_80005C58(arg0, arg1);
        }
        return;
    default:

        temp_v0 = func_80036E70(arg1);
        if (temp_v0 & 0xFFFF) {
            func_8000566C(temp_v0, arg0, arg1);
            return;
        }
        func_80005D70(arg1);
        temp_v1 = *(u16 *)((char *)arg1 + 8);
        if (temp_v1 == 0x15) {
            func_80005504(arg0, arg1);
            return;
        }
        if (temp_v1 == 0x16) {
            func_80005540(arg0, arg1);
            return;
        }
        if (temp_v1 == 0x17) {
            func_8000557C(arg0, arg1);
            return;
        }
        func_80036DAC(arg1);
        return;
    }
}

