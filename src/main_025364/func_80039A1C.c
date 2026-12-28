#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80041118(s32, void *);
void func_800425D8(s32, void *);
void func_8003BA80(s32, void *);
void func_8003C154(void *);
void func_80060F30(void *, u32);
extern s16 D_800813E6;
extern s32 D_801731A8;
extern void *D_801731C0;

void func_80039A1C(void *arg0, void *arg1) {
    void *temp_a0;

    temp_a0 = *(void **)((s8 *)arg1 + 0x68);
    if ((*(u16 *)((s8 *)temp_a0 + 0x22) & 0x10) == (*(u16 *)((s8 *)D_801731C0 + 0x22) & 0x10)) {
        if (D_800813E6 != 0) {
            func_8003BA80(0x30000, arg1);
        }
        func_800425D8(1, arg0);
        func_80060F30(arg1, 5);
        return;
    }
    if ((D_801731A8 == 1) || (*(u16 *)((s8 *)arg0 + 0x5A) == 4) || (*(s32 *)((s8 *)arg0 + 0x104) != 0) || (*(s16 *)((s8 *)temp_a0 + 0x18) < 0xE1)) {
        *(s16 *)((s8 *)arg1 + 0x5A) = 0xA;
        func_8003C154(arg0);
    } else {
        func_80041118((s32)arg0, arg1);
    }
}

