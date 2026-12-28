#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern struct { void *value; } D_801731C0;
s32 func_80001414(s32, s32);
s32 func_80015304(void *, u16, s32, s16, s32);
s32 func_8004C86C(u16, s32);

void func_80012510(void) {
    void *temp_s4;
    void *temp_s0;
    u8 *temp_v1;
    u32 temp_a1;
    u16 temp_a0;
    u16 temp_s2;
    u16 temp_s3;
    u16 temp_s1;
    u16 temp_a2;

    temp_s4 = D_801731C0.value;
    temp_s0 = *(void **)((s8 *)D_801731C0.value + 0x90);
    *(s32 *)((s8 *)D_801731C0.value + 0x44) += 4;
    temp_a2 = *(u16 *)((s8 *)temp_s0 + 0x2A);
    if (temp_a2 != 0) {
        temp_v1 = *(void **)((s8 *)D_801731C0.value + 0x5C);
        temp_a1 = *(u16 *)temp_v1;
        temp_v1 = temp_v1 + 2;
        temp_a0 = *(u16 *)temp_v1;
        temp_v1 = temp_v1 + 2;
        temp_s2 = *(u16 *)temp_v1;
        temp_v1 = temp_v1 + 2;
        temp_s3 = *(u16 *)temp_v1;
        temp_s1 = *(u16 *)(temp_v1 + 2);
        if (!(*(u16 *)((s8 *)D_801731C0.value + 0x6C) & 0x80)) {
            if (temp_a2 != 1) {
                if (!(func_80015304(temp_s0, temp_s2, 5, (s16) temp_s3, (s32) (s16) temp_s1) & 0xFFFF)) {
                    *(u16 *)((s8 *)temp_s0 + 0x2A) = 0;
                    *(s16 *)((s8 *)temp_s0 + 0x1C) = func_80001414(4, 2);
                }
            } else {
                if (temp_a1 != 0) {
                    func_8004C86C(temp_a0, temp_a1);
                }
                func_80015304(temp_s0, temp_s2, 6, (s16) temp_s3, (s32) (s16) temp_s1);
            }
        }
    }
    D_801731C0.value = temp_s4;
}

