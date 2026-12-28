#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80010B88(s32, u32);
void func_80010378(void *, u32);
void func_80010BBC(u16, u32);
extern u16 D_80084FF0[];

void func_800101EC(s16 arg0, u32 arg1, void *arg2) {
    u16 *s1;
    u32 s0;
    u16 v;

    s1 = *(u16 **)((u8 *)arg2 + 8);
    if (s1 != NULL && ((s1[10] < 9) & (arg0 < 7))) {
        func_80010BBC((u16)arg0, arg1);
        if (arg0 >= 0) {
            v = s1[8] + D_80084FF0[arg0];
            s0 = v;
            s1[8] = v;
            func_80010378(s1, s0);
            if (s0 < s1[9]) {
                func_80010B88(1, arg1);
            }
        }
    }
}

