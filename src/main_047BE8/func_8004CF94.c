#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80037DDC(void *, s32);
s32 func_8004CE88(void *);
s32 func_8004D32C(void);
extern s32 D_800A18A8;
extern s32 D_800A1930;
extern s32 D_800A18EC;
extern s32 D_801731C0;

void func_8004CF94(void *arg0) {
    u16 temp_v0;

    temp_v0 = *(u16 *)((s8 *)arg0 + 0x2A);
    if (temp_v0 != 0) {
        *(u16 *)((s8 *)arg0 + 0x2C) = temp_v0;
        if (func_8004D32C() & 0xFFFF) {
            *(u16 *)((s8 *)arg0 + 4) = *(u16 *)((s8 *)arg0 + 4) + 1;
            switch (*(u16 *)((s8 *)arg0 + 0x2A)) {
                case 3:
                    func_80037DDC(&D_800A18A8, D_801731C0);
                    return;
                case 2:
                    func_80037DDC(&D_800A18EC, D_801731C0);
                    return;
                default:
                    func_80037DDC(&D_800A1930, D_801731C0);
                    return;
            }
        }
    }
    func_8004CE88(arg0);
}

