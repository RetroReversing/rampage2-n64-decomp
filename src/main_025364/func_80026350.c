#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_80000760(void *);
void func_800246DC(u16);
extern s16 D_8012009A;
extern u8 D_800959F0[];
extern u8 D_80095A10[];

void func_80026350(void) {
    if (D_8012009A != 0) {
        D_8012009A++;
        switch (D_8012009A) {
        case 0x3C:
            func_800246DC(0x411);
            func_80000760(D_800959F0);
            break;
        case 0x78:
            func_800246DC(0x411);
            func_80000760(D_80095A10);
            break;
        case 0xB4:
            func_800246DC(0x411);
            func_800246DC(0x412);
            D_8012009A = 0;
            break;
        }
    }
}

