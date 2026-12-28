#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_800012DC();
u16 func_80037DDC();
void *func_80023E44();
void *func_800306EC();
extern char D_80085220[];
extern char D_80095DF8[];
extern char D_80095E7C[];
extern void *D_80154198[];
extern void *volatile D_801731C0;
extern void *D_801731DC;
extern s16 D_80173294;

void func_8001784C(void *arg0) {
    s32 var_a0;
    void *var_a1;
    void *temp_v1;
    s32 var_v0;
    s32 *temp_s0;
    s32 var_s1;
    s32 var_s4;
    s32 var_v1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    u16 flags;

    temp_s2 = D_801731C0;
    for (var_s4 = 0; var_s4 < 3; var_s4++) {
        var_s1 = 4;
        if (M2C_FIELD(arg0, u16 *, 6) != 0x17) {
            var_s1 = func_800012DC() & 3;
        }
        temp_s0 = *(s32 **)((var_s1 * 4) + D_80085220);
        temp_v0 = func_800306EC();
        D_801731DC = temp_v0;
        M2C_FIELD(temp_v0, s32 **, 0x28) = temp_s0;
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) *temp_s0;
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) M2C_FIELD(temp_s2, u16 *, 0x80);
        temp_v0_2 = func_80023E44();
        D_80154198[var_s4] = temp_v0_2;
        flags = M2C_FIELD(temp_s2, u16 *, 0x22);
        M2C_FIELD(temp_v0_2, s16 *, 0x70) = 0x71A;
        M2C_FIELD(temp_v0_2, s32 *, 0x68) = (s32) ((var_s4 << 0x10) | var_s1);
        M2C_FIELD(temp_v0_2, u16 *, 0x22) = flags;
        var_v1 = 0x68;
        if (M2C_FIELD(arg0, u16 *, 6) == 0x17) {
            var_v1 = 0x64;
        }
        if (M2C_FIELD(temp_s2, u16 *, 0x22) & 0x10) {
          s32 var_v0_1;
            var_v0_1 = (M2C_FIELD(temp_s2, u16 *, 0x14) + ((var_s4 + 1) * var_v1)) & D_80173294;
          M2C_FIELD(temp_v0_2, s16 *, 0x14) = var_v0_1;
        } else {
          s32 var_v0_2;
            var_v0_2 = (M2C_FIELD(temp_s2, u16 *, 0x14) + ((var_s4 + 1) * -var_v1)) & D_80173294;
          M2C_FIELD(temp_v0_2, s16 *, 0x14) = var_v0_2;
        }
        
        M2C_FIELD(temp_v0_2, u16 *, 0x18) = (u16) M2C_FIELD(temp_s2, u16 *, 0x18);
    }
    D_801731C0 = temp_s2;
    {
        s32 spd;
        void *p;
        if (M2C_FIELD(arg0, u16 *, 6) == 0x17) {
            p = D_801731C0;
            spd = 0x50000;
        } else {
            spd = 0x20000;
            p = D_801731C0;
        }
        M2C_FIELD(p, s32 *, 0xC) = spd;
    }
    temp_v1 = D_801731C0;
    if (M2C_FIELD(temp_v1, u16 *, 0x22) & 0x10) {
        M2C_FIELD(temp_v1, s32 *, 0xC) = (s32) -M2C_FIELD(temp_v1, s32 *, 0xC);
    }
    if (M2C_FIELD(arg0, u16 *, 6) == 0x17) {
        var_a1 = D_801731C0;
        var_a0 = (s32) D_80095DF8;
    } else {
        var_a1 = D_801731C0;
        var_a0 = (s32) D_80095E7C;
    }
    func_80037DDC(var_a0, var_a1);
    M2C_FIELD(arg0, s16 *, 8) = 2;
}

