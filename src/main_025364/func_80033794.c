#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80001414(s32, s32);
void func_800249B4(void *, void *);
extern u8 D_8009EEA4[];
extern u8 D_800A0C40[];
extern void *volatile D_801731C0;

void func_80033794(void *arg0) {
    s32 var_v1;
    void *temp_s1;
    s32 r;

    *(s16 *)((u8 *)arg0 + 0xA) = 0;
    *(s16 *)((u8 *)arg0 + 6) = 0x15;
    temp_s1 = D_801731C0;
    r = func_80001414(0x3E8, 0);
    do {
        if (r & 1) {
            var_v1 = -0x7000;
        } else {
            var_v1 = 0x7000;
        }
    } while (0);
    *(s32 *)((u8 *)temp_s1 + 0xC) = var_v1;
    *(s32 *)((u8 *)D_801731C0 + 0x10) = 0xFFFE0000;
    *(s32 *)((u8 *)arg0 + 0x10) = 0x4000;
    if (*(u16 *)((u8 *)arg0 + 4) == 9) {
        func_800249B4(D_801731C0, D_8009EEA4);
    } else {
        func_800249B4(D_801731C0, D_800A0C40);
    }
}

