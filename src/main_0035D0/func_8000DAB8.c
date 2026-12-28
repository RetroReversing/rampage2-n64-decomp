#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_8000E238(s32, void *);
s32 func_8000D7A8(s32, s32, void *);
M2C_UNK func_8001029C(void *, s16, M2C_UNK, void *);
M2C_UNK func_80016BA0(s32, u16, void *);
extern void *D_801731C0;

void func_8000DAB8(u16 arg0, u16 arg1, M2C_UNK arg2, void *arg3) {
    s32 temp_s0;
    s32 temp_v0;
    void *temp_s7;
    void *var_s0;
    void *var_s1;

    temp_s0 = arg0;
    temp_s7 = D_801731C0;
    temp_v0 = func_8000D7A8(temp_s0, arg1, arg3);
    if (temp_v0 != 0) {
        switch (temp_s0) {
            case 1:
                var_s0 = (s8 *)arg3 + 0xC;
                break;
            case 2:
                var_s0 = (s8 *)arg3 + 0x24;
                break;
            default:
                var_s0 = (s8 *)arg3 + 0x3C;
                break;
        }
        if (arg1 < 2U) {
            var_s1 = M2C_FIELD(var_s0, void **, 0x10);
        } else {
            var_s1 = M2C_FIELD(var_s0, void **, 0);
        }
        D_801731C0 = var_s1;
        if (var_s1 != NULL) {
            if ((arg1 >= 5U) && (((arg1 != 6) | (arg1 < 2U)) || (M2C_FIELD(var_s0, u16 *, 6) != 5))) {
                func_8000E238(arg0, arg3);
            }
            func_80016BA0(temp_v0, M2C_FIELD(var_s1, u16 *, 0x22), var_s1);
            func_8001029C(var_s0, arg1, arg2, arg3);
            if (arg1 < 2U) {
                M2C_FIELD(var_s0, s16 *, 0x16) = arg1;
            } else {
                M2C_FIELD(var_s0, u16 *, 6) = arg1;
            }
        }
    }
    D_801731C0 = temp_s7;
}

