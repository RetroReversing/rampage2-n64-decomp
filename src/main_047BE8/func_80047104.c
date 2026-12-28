#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80046F70(void *, void *);
s32 func_8004704C(u16, void *, void *);
extern s32 D_8008B75C;
extern s32 D_8008B778;
extern s32 D_8008BE40;
extern void *D_801731C0;

void func_80047104(void *arg0) {
    s32 temp;
    u16 temp_v0;
    s32 var_a0;
    void *var_a2;

    temp_v0 = *(u16 *)((u8 *)arg0 + 0xCC);
    var_a0 = *(u16 *)((u8 *)arg0 + 0x168);
    if (temp_v0 == 0) {
        temp = -(*(u16 *)((u8 *)arg0 + 0x13E) != 0);
        var_a0 &= temp;
    } else {
        var_a0 = temp_v0;
        *(u16 *)((u8 *)arg0 + 0x13E) = 0x1A4;
    }
    if (var_a0 == 0 && *(s32 *)((u8 *)arg0 + 8) <= 0xF0000) {
        func_80046F70(arg0, &D_8008BE40);
        return;
    }
    if (*(u16 *)((u8 *)D_801731C0 + 0x22) & 0x10)
    {
      func_8004704C(var_a0, arg0, &D_8008B75C);
    }
    else
    {
      func_8004704C(var_a0, arg0, &D_8008B778);
    }
}

