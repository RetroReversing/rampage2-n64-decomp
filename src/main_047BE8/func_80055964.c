#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_800306EC(void); /* matched callee */
void *func_80001564(s32, s32, s16, s32, s32);   /* extern */
void *func_80023E44(void);                           /* extern */
extern s16 D_8008D950[];
extern s32 D_8008DA48;
extern s32 D_8008DA58;
extern s32 D_8008DA80;
extern s16 D_80159218[];
extern void *D_8016980C[];
extern void *D_801731C0[];
extern void *D_801731DC;
extern s16 D_8018CF18[];

typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x24];
    void *m48;
    char pad4C[0x34];
    s16 m80;
} Rec_v0;
typedef struct {
    s32 m0;
    char pad4[0x2];
    u16 m6;
    char pad8[0x8];
    s32 m10;
    s32 m14;
    char pad18[0x8];
    s32 m20;
} Rec_v0_6;
typedef struct {
    char pad0[0x48];
    void *m48;
    char pad4C[0x1];
    s8 m4D;
} Rec_C0;

void func_80055964(s16 arg0, s16 arg1) {
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    void *var_fp;
    s16 *temp_s3;
    s16 *temp_s4;
    s16 *temp_s6;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s7;
    void *temp_v0_6;
    u16 temp_a0;
    u16 temp_v0_4;
    u16 temp_v0_5;
    Rec_v0 *temp_v0;
    Rec_v0 *temp_v0_2;
    Rec_v0 *temp_v0_3;
    void *temp_v0_7;

    sp24 = 0x190000;
    sp2C = (s32) arg0;
    var_fp = NULL;
    sp1C = (((arg0 - 1) * 0x78) + 0x9C) << 0x10;
    sp34 = (s32) arg1;
    if (arg1 != 0) {
        sp24 = -0x200000;
        var_fp = &D_8008DA80;
    }
    temp_s7 = sp24 >> 0x10;
    temp_s1 = (s32) (sp1C + 0x90000) >> 0x10;
    temp_s2 = sp2C * 3;
    temp_s6 = &D_8008D950[temp_s2];
    temp_v0 = func_80001564(temp_s1, temp_s7 - 1, *temp_s6, 7, 0xFF0000);
    temp_s0 = temp_s2;
    D_8016980C[temp_s0] = temp_v0;
    temp_s4 = &D_8008D950[temp_s2 + 1];
    temp_v0->m80 = 0x1F1;
    temp_v0->m48 = var_fp;
    temp_v0->m22 |= 0x400;
    temp_v0_2 = func_80001564(temp_s1, temp_s7 + 9, *temp_s4, 7, 0xFF00);
    D_8016980C[temp_s0 + 1] = temp_v0_2;
    temp_s3 = &D_8008D950[temp_s2 + 2];
    temp_v0_2->m80 = 0x1F1;
    temp_v0_2->m48 = var_fp;
    temp_v0_2->m22 |= 0x400;
    temp_v0_3 = func_80001564(temp_s1, temp_s7 + 0x13, *temp_s3, 7, 0xFFFF);
    D_8016980C[temp_s0 + 2] = temp_v0_3;
    temp_v0_3->m80 = 0x1F1;
    temp_v0_3->m48 = var_fp;
    temp_v0_3->m22 |= 0x400;
    temp_v0_4 = *temp_s6;
    D_80159218[temp_s2] = temp_v0_4;
    D_8018CF18[temp_s2] = temp_v0_4;
    temp_a0 = *temp_s4;
    D_80159218[temp_s2 + 1] = temp_a0;
    D_8018CF18[temp_s2 + 1] = temp_a0;
    temp_v0_5 = *temp_s3;
    D_80159218[temp_s2 + 2] = temp_v0_5;
    D_8018CF18[temp_s2 + 2] = temp_v0_5;
    temp_v0_6 = (void *)func_800306EC();
    D_801731DC = temp_v0_6;
    *(s32 *)((char *)temp_v0_6 + 0) = 0x01001DD6;
    *(s32 *)((char *)temp_v0_6 + 0x10) = sp1C;
    *(s32 *)((char *)temp_v0_6 + 0x14) = sp24;
    *(s32 *)((char *)temp_v0_6 + 0x20) = 0x1F2;
    *(u16 *)((char *)temp_v0_6 + 6) |= 0x20;
    temp_v0_7 = func_80023E44();
    D_801731C0[0] = temp_v0_7;
    D_8016980C[sp2C - 0xF] = temp_v0_7;
    ((Rec_C0 *)D_801731C0[0])->m48 = &D_8008DA48;
    ((Rec_C0 *)D_801731C0[0])->m4D = 0;
    if (sp34 != 0) {
        ((Rec_C0 *)D_801731C0[0])->m48 = &D_8008DA58;
    }
}

