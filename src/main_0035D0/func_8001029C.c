#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80010B88(s32, u32);
void func_80010378(void *, u32);
void func_80010BBC(u16, u32);
extern u16 D_80084FF0[];

void func_8001029C(s16 *arg0, s16 arg1, u32 arg2, void *arg3) {
    u16 *s1;
    u16 *p;
    u16 v;

    s1 = *(u16 **)((u8 *)arg3 + 8);
    if ((s1[10] < 9) & (arg1 < 7)) {
        func_80010BBC((u16)arg1, arg2);
        if (arg1 >= 0) {
            p = &D_80084FF0[arg1];
            if (arg0[3] >= 0) {
                v = s1[8] + (*p - D_80084FF0[(u16)arg0[3]]);
                s1[8] = v;
                func_80010378(s1, v);
                if (s1[8] < s1[9]) {
                    func_80010B88(1, arg2);
                }
            }
        }
    }
}

