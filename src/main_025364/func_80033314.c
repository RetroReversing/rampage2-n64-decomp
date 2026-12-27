#include "common.h"

extern s16 D_800DDFB4;
extern s32 D_8016A538;
void func_80033580(s32 *);

void func_80033314(void) {
    u16 i = 4;
    s32 *p = &D_8016A538;
    do {
        func_80033580(p);
    } while (--i != 0);
    D_800DDFB4 = i;
}
