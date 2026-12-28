#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8003C34C(s32 arg0, void *arg1);
void func_80060F30(void *arg0, u32 arg1);
extern char D_801541B0[];

void func_80010BBC(u16 arg0, u32 arg1) {
    s32 s1;

    if ((arg1 < (u32)&D_801541B0) || (arg1 > (u32)(D_801541B0 + 0xCA8))) {
        return;
    }

    if (arg0 < 4) {
        s1 = 0xA;
        func_80060F30((void *)arg1, 0);
    } else {
        switch (arg0) {
            case 5:
                s1 = 0x14;
                func_80060F30((void *)arg1, 1);
                break;
            case 10:
                s1 = 0x14;
                func_80060F30((void *)arg1, 2);
                break;
            case 6:
                s1 = 0xA;
                func_80060F30((void *)arg1, 3);
                break;
            default:
                return;
        }
    }

    func_8003C34C(s1, (void *)arg1);
}

