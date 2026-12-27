#include "common_local_source_1202590845792.h"

typedef s32 M2C_UNK;
M2C_UNK func_800434A0(s32, u16 *);

void func_80046FAC(u16 *arg0, s32 arg1) {
    u16 idx;
    idx = *arg0 - 1;
    arg1 = arg1 + idx * 4;
    func_800434A0(*(s32 *)arg1, arg0);
}
