#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
void func_8005F874(s32);
s32 func_80015830(void *, s32 *, s32 *);
s32 func_80015B14(void *);
s32 func_80015B40(void *);
s32 func_8005F6A4(s32);
s32 func_8005F750(void);
s32 func_8005F7E0(s32, s32);
s32 func_8005FAA0(s32, s16, s16, s32, s32);
extern s32 D_80085210;
extern s8 D_8008F970;
extern s8 D_8008F971;

typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x4];
    s16 m28;
    s16 m2A;
    char pad2C[0x4];
    s16 m30;
    s16 m32;
} Rec_func_80015B68_arg0;

void func_80015B68(void *arg0) {
    s32 sp18;
    s32 sp1C;
    s32 temp_s2;
    s32 temp_s5;
    s32 var_s4;
    s32 temp_a0;
    s32 temp_s6;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;

    temp_s6 = func_80015B14(arg0);
    temp_a0 = func_80015B40(arg0);
    var_s3 = ((Rec_func_80015B68_arg0 *) arg0)->m28 - 8;
    var_s4 = ((Rec_func_80015B68_arg0 *) arg0)->m2A;
    temp_s2 = ((Rec_func_80015B68_arg0 *) arg0)->m32;
    temp_s5 = ((Rec_func_80015B68_arg0 *) arg0)->m30;
    if (((Rec_func_80015B68_arg0 *) arg0)->m22 & 0x400) {
        var_v0 = *((s32 *)((s8 *)&D_80085210 + ((u32) (((Rec_func_80015B68_arg0 *) arg0)->m22 & 0x300) >> 6)));
        var_s1 = 1;
    } else {
        var_s1 = 0;
        var_v0 = 0xFF;
    }
    sp1C = var_v0;
    func_8005F874(temp_a0);
    if (((Rec_func_80015B68_arg0 *) arg0)->m22 & 0x10) {
        D_8008F970 = 1;
        var_s4 = ((Rec_func_80015B68_arg0 *) arg0)->m2A - temp_s2;
    }
    if (((Rec_func_80015B68_arg0 *) arg0)->m22 & 0x20) {
        D_8008F971 = 1;
        var_s3 = (((Rec_func_80015B68_arg0 *) arg0)->m28 - ((Rec_func_80015B68_arg0 *) arg0)->m30) - 8;
    }
    if (var_s1 != 0) {
        func_8005F750();
    } else {
        func_8005F6A4(0);
    }
    func_80015830(arg0, &sp18, &sp1C);
    func_8005F7E0(sp18, sp1C);
    func_8005FAA0(temp_s6, temp_s2, temp_s5, var_s4, var_s3);
    D_8008F970 = 0;
    D_8008F971 = 0;
}

