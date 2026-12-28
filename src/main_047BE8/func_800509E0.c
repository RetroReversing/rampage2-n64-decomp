#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
u32 func_80001334(u32);
void *func_80023E44(void);
void *func_800306EC(void);
void func_8005E750(void *);
extern s16 D_8008D142;
extern s32 D_8008D318[];
extern s16 D_800DE29A;
extern void *D_80120110;
extern s8 D_80169714;
extern struct { void *value; } D_801731DC;
extern void *D_8018CFA0;

typedef struct {
    s32 m0;
    char pad4[0x18];
    s32 m1C;
    s32 m20;
} Rec_temp_v0;

typedef struct {
    char pad0[0x14];
    s16 m14;
    char pad16[0x2];
    s16 m18;
    char pad1A[0x52];
    u16 m6C;
} Rec_temp_v0_2;

void func_800509E0(void) {
    s32 temp_s0;
    Rec_temp_v0 *temp_v0;
    Rec_temp_v0_2 *temp_v0_2;

    temp_s0 = D_8008D318[D_800DE29A];
    D_8008D142 = 0;
    D_80169714 = 0;
    if (func_80001334(0x64) < (temp_s0 >> 0x10)) {
        D_8008D142 = 1;
    } else if (func_80001334(0x64) < (s16)temp_s0) {
        D_8008D142 = 2;
    }
    temp_v0 = func_800306EC();
    temp_v0->m1C = 1;
    temp_v0->m0 = 0x4F00097E;
    temp_v0->m20 = 0x50;
    D_801731DC.value = temp_v0;
    temp_v0_2 = func_80023E44();
    temp_v0_2->m14 = -0x64;
    temp_v0_2->m18 = -0x64;
    D_80120110 = temp_v0_2;
    temp_v0_2->m6C |= 0x10;
    func_8005E750(temp_v0_2);
    temp_v0->m0 = 0x4F000982;
    D_801731DC.value = temp_v0;
    temp_v0_2 = func_80023E44();
    temp_v0_2->m14 = -0x64;
    temp_v0_2->m18 = -0x64;
    D_8018CFA0 = temp_v0_2;
    temp_v0_2->m6C |= 0x10;
    func_8005E750(temp_v0_2);
}

