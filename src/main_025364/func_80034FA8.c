#include "common.h"

void func_80034FA8(void *arg0) {
    s32 temp_v1;

    temp_v1 = *(u16 *)((s8 *)arg0 + 6);
    switch (temp_v1) {
    case 0xE:
        func_80036848();
        return;
    case 0xD:
        func_80035ECC();
        return;
    case 2:
        func_80035084();
        return;
    case 3:
        func_8003515C();
        return;
    default:
        func_80033580();
        return;
    }
}
