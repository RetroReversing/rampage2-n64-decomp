#include "common_local_source_1202590844563.h"

extern u8 *D_801731C0;

void func_800415A0(void) {
    u8 *p;
    s32 v;
    s32 *a;
    s32 x;
    u16 temp;

    p = D_801731C0;
    temp = *(u16 *)(*(u8 **)(p + 0x90) + 0xEA);
    a = *(s32 **)(p + 0x5C);
    v = temp;
    x = a[0];
    a = a + 1;
    if ((u32)(v - 3) < 2U) {
        v = v & 0xFFFF;
        if (v == 4) {
            x = *a;
        }
        *(s32 *)(p + 0x44) = x;
    }
}
