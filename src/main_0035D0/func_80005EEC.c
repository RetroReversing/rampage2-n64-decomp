#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_800054AC(s32, void *);
M2C_UNK func_80005504(s32, void *);
M2C_UNK func_80005540(s32, void *);
M2C_UNK func_8000557C(s32, void *);
M2C_UNK func_800055B8(s32, void *);
M2C_UNK func_8000566C(s16, s32, void *);
M2C_UNK func_80005910(s32, void *);
M2C_UNK func_8000594C(s32, void *);
M2C_UNK func_800057A0(s32, void *);
M2C_UNK func_800056C8(s32, void *);
M2C_UNK func_80005B40(s32, void *);
M2C_UNK func_800059B4(s32, void *);
M2C_UNK func_80005D70(void *);
M2C_UNK func_80036DAC(void *);
s16 func_80036E70(void *);

void func_80005EEC(s32 arg0, void *arg1) {
    s16 temp_v0;
    u16 temp_v1_2;

    switch (M2C_FIELD(arg1, u16 *, 8)) {
    case 0xA:
        func_800054AC(arg0, arg1);
        return;
    case 0xB:
        func_800055B8(arg0, arg1);
        return;
    case 0x32:
        func_800056C8(arg0, arg1);
        return;
    case 0x33:
        func_800056C8(arg0, arg1);
        return;
    case 0x36:
        func_80005910(arg0, arg1);
        return;
    case 0x37:
        func_80005910(arg0, arg1);
        return;
    case 0x3B:
        func_800057A0(arg0, arg1);
        return;
    case 0x3C:
        func_800057A0(arg0, arg1);
        return;
    case 0x1E:
        func_8000594C(arg0, arg1);
        return;
    case 0xF2:
        func_80005B40(arg0, arg1);
        return;
    case 0x46:
        func_800059B4(arg0, arg1);
        return;
    default:
        temp_v0 = func_80036E70(arg1);
        if (temp_v0 != 0) {
            func_8000566C(temp_v0, arg0, arg1);
            return;
        }
        func_80005D70(arg1);
        temp_v1_2 = M2C_FIELD(arg1, u16 *, 8);
        if (temp_v1_2 == 0x15) {
            func_80005504(arg0, arg1);
            return;
        }
        if (temp_v1_2 == 0x16) {
            func_80005540(arg0, arg1);
            return;
        }
        if (temp_v1_2 == 0x17) {
            func_8000557C(arg0, arg1);
            return;
        }
        func_80036DAC(arg1);
        return;
    }
}

