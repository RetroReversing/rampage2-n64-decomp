#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_80024564(void *);
extern void func_8002461C(void *);
extern void func_800249B4(void *, void *);
extern void func_800379E8(void);
extern s32 D_800A0E98;
extern s32 D_801731EC;
extern void * volatile D_801731C0;
void func_80033270(u8 *arg0) {
    void *g;
    if (*(u16 *)(arg0 + 6) != 0x1E) {
        func_800379E8();
        if (D_801731EC != 0) {
            *(u16 *)(arg0 + 6) = 0x1E;
            func_800249B4(D_801731C0, &D_800A0E98);
            g = D_801731C0;
            if (*(u16 *)((u8 *)g + 0x80) < 0x390) {
                *(u16 *)((u8 *)g + 0x80) = 0x390;
                func_8002461C(D_801731C0);
                func_80024564(D_801731C0);
            }
        }
    }
}

