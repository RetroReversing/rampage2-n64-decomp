#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern void func_8000E5A8();
extern void func_8000E7F4(void *);
extern s16 D_8016983A;
extern s16 D_8016A504;

typedef struct {
    char pad0[0x14];
    s16 m14;
} Rec_func_8000C184_arg0;

s32 func_8000C184(void *arg0) {
    s32 var_s1;

    func_8000E5A8();
    var_s1 = 0;
    func_8000E7F4(arg0);
    (((Rec_func_8000C184_arg0 *) arg0)->m14) = 0x11;
    switch (D_8016983A) {
        case 1:
            D_8016A504 = 0xB4;
        case 0:
            var_s1 = 1;
            break;
        default:
            D_8016983A -= 1;
            break;
    }
    return var_s1;
}

