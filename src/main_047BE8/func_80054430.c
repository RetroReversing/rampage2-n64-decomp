#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
s32 func_8000163C();
s32 func_80023E44();
void *func_800306EC();
s32 func_8004C79C();
s32 func_800551FC();
extern char D_8008D884[];
extern s32 D_800D4720;
extern s16 D_800D4E5C;
extern s16 D_800D4E66;
extern s16 D_800DE2F8;
extern s16 D_80120084[];
extern s32 D_80120130;
extern s16 D_80158AF8[];
extern s32 D_80169790[];
extern s16 D_801698D2;
extern void *D_801731DC;
extern void *D_8017329C;
extern s16 D_80173EE0;
extern s16 D_8018CF88;

void func_80054430(void) {
    s32 i, j, k;
    void *p;
    if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
        D_800DE2F8 = 0;
        D_8017329C = &D_8008D884;
        D_800D4E5C = 6;
        D_800D4E66 = 5;
        func_8000163C(M2C_FIELD(((D_8018CF88 * 0xC) + D_80120130), s16 *, 0x20), D_80173EE0);
        func_8004C79C(0xC);
        func_800551FC(D_80120130, D_8018CF88);
        k = 0;
        for (i = 0; i < 3; i++) {
            D_80158AF8[i] = -1;
            D_80120084[i] = i;
            for (j = 0; j < 4; j++) {
                p = func_800306EC();
                D_801731DC = p;
                *(s32 *)((u8 *)p + 0) = 0x4F002804;
                *(s32 *)((u8 *)p + 0x10) = 0x01F40000;
                *(s32 *)((u8 *)p + 0x14) = 0x01F40000;
                *(s32 *)((u8 *)p + 0x20) = 0x14;
                *(u16 *)((u8 *)p + 6) |= 0x20;
                D_80169790[k++] = func_80023E44();
            }
        }
    }
}

