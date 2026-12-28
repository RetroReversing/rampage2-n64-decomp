#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

extern struct { void * value; } D_801731C0;
s32 func_800306EC(void);
void func_8003BA80(s32 arg0, void *arg1);
void *func_80023E44(u16);
void func_80043568(void);
extern M2C_UNK D_800A10FC;
extern s32 D_801731DC;

void func_80042C84(void) {
    s32 temp_v0;
    s32 var_a0;
    u16 *temp_s1;
    s32 temp_a0;
    void *temp_s2;

    temp_s1 = M2C_FIELD(D_801731C0.value, u16 **, 0x90);
    temp_s2 = D_801731C0.value;
    func_8003BA80(0x58000, temp_s1);
    temp_v0 = func_800306EC();
    D_801731DC = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(D_801731C0.value, u16 *, 0x80) + 0x100);
    M2C_FIELD(temp_v0, u16 *, 0x14) = (u16) M2C_FIELD(D_801731C0.value, u16 *, 0x18);
    temp_a0 = M2C_FIELD(D_801731C0.value, u16 *, 0x14);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_800A10FC;
    M2C_FIELD(temp_v0, u16 *, 0x10) = temp_a0;
    D_801731C0.value = func_80023E44(temp_a0);
    M2C_FIELD(D_801731C0.value, u16 *, 0x22) |= (M2C_FIELD(temp_s2, u16 *, 0x22) & 0x10);
    var_a0 = 6;
    if (*temp_s1 == 2) {
        var_a0 = -0x14;
    }
    if (M2C_FIELD(D_801731C0.value, u16 *, 0x22) & 0x10) {
        M2C_FIELD(D_801731C0.value, u16 *, 0x14) += var_a0;
    } else {
        M2C_FIELD(D_801731C0.value, u16 *, 0x14) -= var_a0;
    }
    func_80043568();
    D_801731C0.value = temp_s2;
}

