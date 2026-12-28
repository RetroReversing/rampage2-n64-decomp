#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#endif

s32 func_8000163C();
s32 func_8004C79C();
s32 func_800551FC();
extern u8 *D_8008D590[];
extern char D_8008D734[];
extern s8 D_800D46BC[];
extern s8 D_800D46C1;
extern s32 D_800D4720;
extern s16 D_800D4E5C;
extern s16 D_800D4E66;
extern s16 D_800DE2F8;
extern s32 D_80120130;
extern s16 D_801698D2;
extern void *D_8017329C;
extern s16 D_80173EE0;
extern s16 D_8018CF88;

void func_80054330(void) {
    s32 i;

    if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
        D_800DE2F8 = 0;
        D_8017329C = &D_8008D734;
        D_800D4E5C = 6;
        D_800D4E66 = 5;
        func_8000163C(M2C_FIELD(((D_8018CF88 * 0xC) + D_80120130), s16 *, 0x20), D_80173EE0);
        func_8004C79C(0xC);
        func_800551FC(D_80120130, D_8018CF88);
    }
    for (i = 0; i < 5; i++) {
        D_8008D590[i][0x18] = 'B';
        D_800D46BC[i] = 'B';
    }
    D_800D46C1 = 0;
}

