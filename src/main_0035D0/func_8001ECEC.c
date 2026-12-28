#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_8001EDC4(void *, s32 *);
extern u16 D_801203E4;
extern s32 D_80159390;
extern struct { void * value; } D_801731C0;

void func_8001ECEC(void *arg0) {
    s32 *var_s0;
    u16 var_s1;
    void *temp_s4;
    void *temp_v1;

    temp_s4 = D_801731C0.value;
    temp_v1 = *(s32 **)((s8 *)arg0 + 0x68);
    D_801731C0.value = temp_v1;
    if (!(*(u16 *)((s8 *)temp_v1 + 0x6C) & 0x80) && (*(u16 *)((s8 *)arg0 + 0x1CA) == 0)) {
        var_s1 = D_801203E4;
        var_s0 = &D_80159390;
        if (var_s1 != 0) {
            do {
                if (*(u16 *)((s8 *)var_s0 + 0x14) < 9U) {
                    if ((func_8001EDC4(arg0, var_s0) & 0xFFFF) == 1) {
                        *(u16 *)((s8 *)arg0 + 0x1CA) = 1U;
                        break;
                    }
                }
                var_s0 += 353;
            } while (--var_s1 != 0);
        }
    }
    D_801731C0.value = temp_s4;
}

