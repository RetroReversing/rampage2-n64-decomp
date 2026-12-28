#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x22];
    u16 f22;
} Sub;

typedef struct {
    u16 f0;
    char pad2[0x66];
    Sub *f68;
    char pad6C[0xFC];
    s16 f168;
} Obj;

extern u16 D_80154208;
extern u32 D_8018EFCC[];

void func_80028E18(Obj *arg0) {
    switch (D_8018EFCC[arg0->f0]) {
    case 1:
        arg0->f168 = 3;
        break;
    default:
        if (!(D_80154208 & 1)) {
            arg0->f168 = 3;
        }
        break;
    case 2:
    case 3:
        arg0->f68->f22 |= 0x10;
        arg0->f168 = 7;
        break;
    }
}

