#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80018A10(void);
void func_8000B2F8(void *);
void func_80037DDC(void *, void *);
extern void *D_801731C0;
extern u32 D_80095BD0;

void func_8000AE78(void *arg0) {
    s16 temp_v0;
    void **pp;

    temp_v0 = *(s16 *)((u8 *)arg0 + 0x1C);
    if (temp_v0 != 0) {
        *(s16 *)((u8 *)arg0 + 0x1C) = temp_v0 - 1;
        *(s32 *)((u8 *)D_801731C0 + 0x18) = 0x1900000;
        return;
    }
    func_80018A10();
    pp = &D_801731C0;
    func_8000B2F8(*pp);
    *(s16 *)((u8 *)arg0 + 0x8) = 2;
    *(s16 *)((u8 *)arg0 + 0x22) = 0;
    func_80037DDC(&D_80095BD0, *pp);
}

