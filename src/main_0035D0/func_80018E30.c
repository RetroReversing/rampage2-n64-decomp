#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_8001903C(s32, void *);
void func_80019094(s32, void *);
void func_800190D0(s32, void *);
void func_8001910C(s32, void *);
void func_80019148(s32, void *);
void func_8001917C(s16, s32, void *);
void func_800191D8(s32, void *);
void func_80019298(s32, void *);
void func_800193F8(s32, void *);
void func_80019434(s32, void *);
void func_80019494(s32, void *);
void func_80019648(s32, void *);
void func_800197A8(s32, void *);
void func_80036DAC(void *);
s16 func_80036E70(void *);
extern s32 D_80085598;

void func_80018E30(s32 arg0, void *arg1) {
    u16 temp_v0;
    u16 temp_v1;

    switch (M2C_FIELD(arg1, u16 *, 8)) {
    case 0xA:
        func_8001903C(arg0, arg1);
        return;
    case 0xB:
        func_80019148(arg0, arg1);
        return;
    case 0x32:
        func_800191D8(arg0, arg1);
        return;
    case 0x33:
        func_800191D8(arg0, arg1);
        return;
    case 0x3B:
    case 0x3C:
        func_80019298(arg0, arg1);
        return;
    case 0x36:
    case 0x37:
        func_800193F8(arg0, arg1);
        return;
    case 0x1E:
        if (arg0 == (s32)&D_80085598) {
            func_800197A8(arg0, arg1);
        } else {
            func_80019434(arg0, arg1);
        }
        return;
    case 0xF2:
        func_80019648(arg0, arg1);
        return;
    case 0x46:
        func_80019494(arg0, arg1);
        return;
    default:
        temp_v0 = func_80036E70(arg1);
        if (temp_v0 & 0xFFFF) {
            func_8001917C(temp_v0, arg0, arg1);
            return;
        }
        temp_v1 = M2C_FIELD(arg1, u16 *, 8);
        if (temp_v1 == 0x15) {
            func_80019094(arg0, arg1);
            return;
        }
        if (temp_v1 == 0x16) {
            func_800190D0(arg0, arg1);
            return;
        }
        if (temp_v1 == 0x17) {
            func_8001910C(arg0, arg1);
            return;
        }
        func_80036DAC(arg1);
        return;
    }
}

