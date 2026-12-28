#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_8005EA24(void *);
extern s32 func_8005E9D8();
extern s32 D_800D5A30[];
extern s32 D_80120108;
extern s32 D_80158B20;
extern u8 D_8015DB50[];
extern void *D_8016AB80[];

void func_8005EAB0(s32 arg0) {
    void *temp;

    if (arg0 != 0 && (D_800D5A30[arg0] & 0x08000000) == 0) {
        temp = D_8016AB80[arg0];
        if (temp != NULL) {
            ((s32 *)temp)[3] = D_80158B20;
            if (((s32 *)temp)[1] != 0) {
                func_8005EA24(temp);
                return;
            }
            func_8005E9D8();
            return;
        }
        temp = D_8015DB50 + D_80120108 * 0x10;
        ((s32 *)temp)[2] = arg0;
        ((s32 *)temp)[3] = D_80158B20;
        D_8016AB80[arg0] = temp;
        func_8005E9D8(temp, D_80158B20);
        D_80120108 += 1;
    }
}
