#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#endif

typedef struct {
    void *p;
} PtrBox;

s32 func_80001414(s32, s32);
void *func_80023E44();
s32 func_80027338();
void *func_800306EC();
s32 func_80037178();
u16 *func_8003DBCC(void *);
extern s32 D_80087720;
extern s32 D_80096600;
extern s32 D_800966C8;
extern s16 D_800D4DF4;
extern s16 D_800DE29A;
extern u16 D_80120090;
extern s16 D_80120538;
extern void *D_8016A648;
extern PtrBox D_801731C0;
extern void *D_801731DC;
extern s16 D_8018CF8A;

void func_80037200(void) {
    s16 var_s4;
    s32 *var_a0;
    s32 temp_v0;
    s32 var_s5;
    u8 *var_s0;
    void **var_s3;
    void *temp_s7;
    void *temp_v0_2;
    void *temp_v0_3;
    u16 *var_s2;
    s16 k7fff;

    temp_s7 = D_801731C0.p;
    func_80037178();
    if ((D_80120538 == 0xE) && (D_800D4DF4 == 2)) {
        D_801731C0.p = temp_s7;
        return;
    }
    var_s5 = 5;
    var_s2 = func_8003DBCC(&D_80087720);
    D_8018CF8A = var_s5;
    var_s4 = 0;
    var_s3 = &D_8016A648;
    do { k7fff = 0x7FFF; } while (0);
    var_s0 = (u8 *) &D_8016A648 + 0x18;
    loop_0: {
        temp_v0_2 = D_801731DC = func_800306EC();
        var_a0 = &D_80096600;
        if (((D_800DE29A >= 0x5E) & (D_800DE29A != 0x63)) && (D_80120538 == 0)) {
            var_a0 = &D_800966C8;
        }
        {
          __typeof__((*var_a0) + 0) callArg = *var_a0;
          M2C_FIELD(temp_v0_2, s32 *, 0xC) = 0x781;
          M2C_FIELD(temp_v0_2, s32 *, 0x28) = callArg;
        }
        M2C_FIELD(var_s0, s16 *, -0xE) = 0;
        if (D_80120090 != 0x120) {
            M2C_FIELD(var_s0, s16 *, 0) = func_80001414(0x64, 0x32) + 0x96;
        }
        M2C_FIELD(var_s0, u16 *, -0x12) = *var_s2;
        var_s2++;
        {
          __typeof__((*var_s2) + 0) callArg1 = *var_s2;
          M2C_FIELD(var_s0, s16 *, -0x10) = 1;
          M2C_FIELD(var_s0, u16 *, 0x1C) = callArg1;
        }
        M2C_FIELD(temp_v0_2, s32 *, 0x20) = 0x353;
        temp_v0_3 = func_80023E44();
        D_801731C0.p = temp_v0_3;
        *var_s3 = temp_v0_3;
        M2C_FIELD(D_801731C0.p, void ***, 0x90) = var_s3;
        var_s4 += 0x12C;
        var_s2++;
        M2C_FIELD(D_801731C0.p, s16 *, 0x18) = var_s4;
        if (func_80027338() == 3) {
            M2C_FIELD(var_s0, s16 *, 0) = 0;
            M2C_FIELD(var_s0, s16 *, 0x16) = 0;
        } else {
            M2C_FIELD(var_s0, s16 *, 0x16) = var_s4;
        }
        if (M2C_FIELD(var_s0, u16 *, -0x12) == 0) {
            M2C_FIELD(var_s0, s16 *, 0x16) = k7fff;
            M2C_FIELD(var_s0, s16 *, 0) = k7fff;
        }
        var_s0 += 0x40;
        temp_v0 = var_s5 - 1;
        do { var_s5 = temp_v0; } while (0);
        var_s3 = (void **) ((u8 *) var_s3 + 0x40);
    }
    if (temp_v0 & 0xFFFF) {
        goto loop_0;
    }
    D_801731C0.p = temp_s7;
}

