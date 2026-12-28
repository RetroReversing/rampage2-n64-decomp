#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8002EB34(void *);
void func_8002EB50(void *);
s32 func_80037DDC(void *, void *);
s32 func_8004E2DC(s32, s32, s32);
extern s32 D_800A12E0;
extern void *D_801731C0;

void func_8004E0E4(void *arg0) {
    s16 temp_v0;
    void **pp;

    temp_v0 = *(s16 *)((s8 *)arg0 + 0x1C);
    if (temp_v0 == 0) {
        if (func_8004E2DC(*(s32 *)((s8 *)D_801731C0 + 0x14), 0xFFD80000, 0xFFD80000) == 0) {
            *(s16 *)((s8 *)arg0 + 6) = 0x31;
            *(s16 *)((s8 *)arg0 + 8) = 2;
            *(s16 *)((s8 *)arg0 + 0x1C) = 0x3C;
            *(s16 *)((s8 *)arg0 + 0x1A) = 0;
            pp = &D_801731C0;
            func_80037DDC(&D_800A12E0, *pp);
            func_8002EB50(*pp);
        }
    } else {
        *(s16 *)((s8 *)arg0 + 0x1C) = (s16)(temp_v0 - 1);
        func_8002EB34(D_801731C0);
    }
}
