#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, u16);
void func_8001011C(s32 *, s16, void *, void *);
extern s32 D_800A44F4;
extern s32 D_800A4554;
extern struct { void *value; } D_801731C0;

void func_80010ADC(void) {
    void *s0;
    void *s1;
    s32 *var_a0;
    s32 temp_a1;

    s1 = D_801731C0.value;

    if ((s0 != NULL) && (*(s32 *)s0 != 0) && (*(s32 *)((u8 *)s0 + 8) != 0)) {
        s0 = *(void **)((u8 *)s1 + 0x90);
        temp_a1 = *(u16 *)((u8 *)s0 + 4);
        if (func_80001414(temp_a1 + 0x5ABC, temp_a1) & 1) {
            var_a0 = &D_800A4554;
        } else {
            var_a0 = &D_800A44F4;
        }
        func_8001011C(var_a0, (s16)(*(u16 *)((u8 *)(*(void **)s0) + 0x18) + 0xC), s1, *(void **)((u8 *)s0 + 8));
        D_801731C0.value = s1;
    }
}

