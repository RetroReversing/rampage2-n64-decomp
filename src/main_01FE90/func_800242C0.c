#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8007DEC0(void *, s32, s32);
extern s16 D_800D4704;
extern s32 D_800D4708;
extern s16 D_800D4E08;
extern s16 D_800D4E0A;
extern s32 D_800F67A0;
extern s32 D_80120120;
extern void *D_80120124;
extern s16 D_80152580;
extern s16 D_80152582;
extern void *D_8015404C;
extern s32 D_80158B9C;
extern void *D_80158BA0;
extern void *D_80169788;

void func_800242C0(void) {
    char *s0;
    char *v1;
    s32 count;
    s32 temp;

    D_800D4E0A = 0x190;
    D_80152582 = 0;
    D_80152580 = 0;
    D_800D4E08 = 0xF0;
    s0 = (char *)&D_80120120;
    *(char **)s0 = s0;
    D_80120124 = s0;
    s0 = (char *)&D_80158B9C;
    *(char **)s0 = s0;
    D_80158BA0 = s0;
    D_800D4708 = 0;
    func_8007DEC0(&D_800F67A0, 0, 0x18E70);
    count = 0x1F4;
    s0 = (char *)&D_800F67A0;
    D_8015404C = s0;
    D_800D4704 = 0x1F4;
    loop_1: { do {
        v1 = s0;
        s0 += 0xCC;
        temp = count - 1;
        count = temp;
        *(char **)v1 = s0;
    } while (0); } if ((temp & 0xFFFF) != 0) goto loop_1;
    *(char **)v1 = 0;
    D_80169788 = v1;
}

