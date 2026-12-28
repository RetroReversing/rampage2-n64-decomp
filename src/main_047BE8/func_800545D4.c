#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s32 D_800D4720;
extern s16 D_801698D2;
extern s16 D_800DE2F8;
extern void *D_8017329C;
extern s16 D_800D4E5C;
extern s16 D_800D4E66;
extern s16 D_8018CF88;
extern s16 D_80173EE0;
extern s32 D_80120130;
extern u8 D_8008D8CC[];
extern void *D_801731DC;
extern void *volatile D_800D46D4;
extern void *volatile D_800D46D8;
extern s32 D_800D5A1C;
extern s32 D_800D5A20;

void *func_800306EC(void);
void *func_80001564(s32, s32, s32, s32, s32);
s32 func_80023E44(s32);
void func_8000163C(s32, s32);
void func_8004C79C(s32);
void func_80053B58(void);
void func_800551FC(s32, s32);

struct __rows_D_80120130_c { char pad[0x18]; struct { char p0[0x8]; s16 m8; char pa[0x2]; } e[1]; };
void func_800545D4(void) {
    void *p_1;
    void *p_2;
    void *p_3;
    void *p_4;
    void **pp;
    s32 v;
    s32 idx;
    s32 idx_own;
    s32 a;

    if ((D_800D4720 & 0x01004010) && (D_801698D2 == 0)) {
        D_800DE2F8 = 0;
        pp = &D_801731DC;
        idx_own = D_8018CF88;
        a = (((struct __rows_D_80120130_c *)((idx_own) * 0xc + D_80120130))->e[0].m8);
        D_8017329C = &D_8008D8CC;
        D_800D4E5C = 6;
        D_800D4E66 = 5;
        func_8000163C(a, D_80173EE0);
        func_8004C79C(0xC);
        func_800551FC(D_80120130, D_8018CF88);
        p_1 = func_800306EC();
        *pp = p_1;
        *(s32 *)((u8 *)p_1 + 0) = 0x01002FBA;
        *(s32 *)((u8 *)p_1 + 0x10) = 0x01F40000;
        *(s32 *)((u8 *)p_1 + 0x14) = 0x6E0000;
        *(s32 *)((u8 *)p_1 + 0x20) = 0x14;
        idx = *(u16 *)((u8 *)p_1 + 6); v = idx | 0x20;
        *(u16 *)((u8 *)p_1 + 6) = v;
        D_800D5A1C = func_80023E44(v);
        p_2 = func_800306EC();
        *pp = p_2;
        *(s32 *)((u8 *)p_2 + 0) = 0x01002FBA;
        *(s32 *)((u8 *)p_2 + 0x10) = 0x01F40000;
        *(s32 *)((u8 *)p_2 + 0x14) = 0xA80000;
        *(s32 *)((u8 *)p_2 + 0x20) = 0x14;
        idx = *(u16 *)((u8 *)p_2 + 6); v = idx | 0x20;
        *(u16 *)((u8 *)p_2 + 6) = v;
        D_800D5A20 = func_80023E44(v);
        D_800D46D4 = func_80001564(0, 0, 0x4B, 5, 0xFF00);
        *(s16 *)((u8 *)D_800D46D4 + 0x14) = 0x1F4;
        *(s16 *)((u8 *)D_800D46D4 + 0x18) = 0x69;
        *(s16 *)((u8 *)D_800D46D4 + 0x80) = 0x32;
        *(s16 *)((u8 *)D_800D46D4 + 0x70) = 0x400;
        p_3 = func_80001564(0, 0, 0x32, 5, 0xFF00);
        D_800D46D8 = p_3;
        *(s16 *)((u8 *)p_3 + 0x14) = 0x1F4;
p_4 = 0;
        *(s16 *)((u8 *)D_800D46D8 + 0x18) = 0xA3;
        *(s16 *)((u8 *)D_800D46D8 + 0x80) = 0x32;
        *(s16 *)((u8 *)D_800D46D8 + 0x70) = 0x400;
        func_80053B58();
    }
}

