#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    s32 m4;
    char pad8[0x10];
    s32 m18;
} Header;

typedef struct {
    char pad0[0x18];
    s32 m18;
} SubStruct;

typedef struct {
    void *m0;
    char pad4[0x3];
    u8 m7;
    char pad8[0x2];
    u8 mA;
    u8 mB;
    Header *mC;
    s32 m10;
    SubStruct *m14;
    s32 m18;
    s32 m1C;
    s32 m20;
} State;

extern void func_80062900(s32);
extern void *func_80068A0C(s32);
extern s32 func_80068A20(void *, s32, void *);
extern void func_80068ABC(void *);

extern void *D_80090C00;
extern s32 D_80090C08;
extern s32 D_80090C8C;
extern u32 D_80090C94;
extern u32 D_80090C98;
extern s32 D_80090C9C;
extern s32 D_80090CA0;
extern s32 D_80090CA4;
extern s32 D_80090CA8;
extern s32 D_80090CAC;
extern s32 D_80090CBC;
extern s32 D_800C2060[];
extern Header D_800CE8A0;
extern SubStruct D_800CE8C8;
extern State D_800CE8E8;
extern State *D_800CE90C;

s32 func_80062C70(s32 arg0) {
    s32 size;
    u32 i;

    if (arg0 == 0) {
        return 0;
    }
    D_80090C00 = func_80068A0C(arg0);
    if (D_80090C00 == NULL) {
        func_80062900(1);
        return D_80090C08;
    }
    D_800CE90C = &D_800CE8E8;
    D_800CE90C->m7 = D_80090C8C;
    D_800CE90C->m0 = &D_80090CBC;
    D_800CE90C->mC = &D_800CE8A0;
    D_800CE90C->m14 = &D_800CE8C8;
    if (func_80068A20(D_800CE90C->mC, 0x20, D_80090C00) != 0x20) {
        func_80062900(2);
        return 0;
    }
    if (D_800CE90C->mC->m0 != D_800C2060[0] || D_800CE90C->mC->m4 != 2) {
        return 0;
    }
    if (func_80068A20(&D_800CE8C8, 0x18, D_80090C00) != 0x18) {
        func_80062900(2);
        return 0;
    }
    func_80068ABC(D_80090C00);
    D_800CE90C->m14->m18 = 8;
    size = D_800CE90C->mC->m18 + 8;
    D_800CE90C->m18 = size;
    size += D_80090C94 * 0x18;
    D_800CE90C->m1C = size;
    size += D_80090C98 * 0x50;
    D_800CE90C->m20 = size;
    size += D_800CE90C->m7 * 0x14;
    D_800CE90C->m10 = size;
    size += D_80090CA4 * 8;
    D_800CE90C->mA = D_80090CA8;
    for (i = 0; i < D_80090C94; i++) {
        size += D_80090C9C;
        size += size & 1;
        size += size & 2;
        size += D_80090CA0;
        size += size & 1;
        size += size & 2;
        size += D_800CE90C->mA;
        size += size & 1;
        size += size & 2;
    }
    D_800CE90C->mB = D_80090CAC;
    for (i = 0; i < D_80090C98; i++) {
        size += D_800CE90C->mB * 4;
    }
    size += size & 1;
    size += size & 2;
    return size;
}

