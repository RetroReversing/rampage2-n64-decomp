#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8000F5B0(void *); /* matched callee */
void func_80010B88(s32, u32); /* matched callee */
M2C_UNK func_8000F6D8(s32, void *);                 /* extern */
M2C_UNK func_800107A8(void *);                      /* extern */
M2C_UNK func_80023E44(void);                      /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_80032538(void *);                      /* extern */
M2C_UNK func_8003C34C(M2C_UNK, u32);                /* extern */
M2C_UNK func_8003D5E4(void *);                      /* extern */
M2C_UNK func_8004C79C(M2C_UNK);                     /* extern */
extern s32 D_800A3E98;
extern s32 D_800A3ED0;
extern s32 *D_801731AC;
extern struct { void * value; } D_801731C0;
extern void *D_801731DC;

void func_8000F244(void *arg0, u16 arg1, u32 arg2, void *arg3) {
    s32 *var_v0;
    u16 temp_v1;
    void *temp_a0;
    void *temp_s0;
    void *temp_s6;
    void *temp_v0;

    temp_s6 = D_801731C0.value;
    if (M2C_FIELD(arg3, u16 *, 6) == 2) {
        func_8004C79C(0x19);
        goto block_15;
    }
    func_8000F5B0(arg3);
    func_8003D5E4(arg3);
    temp_v1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_v1 == 2) {
        var_v0 = &D_800A3E98;
        goto block_7;
    }
    if (temp_v1 != 3) {
        D_801731C0.value = temp_s6;
        return;
    }
    var_v0 = &D_800A3ED0;
block_7:
    D_801731AC = var_v0;
    D_801731C0.value = M2C_FIELD(arg3, M2C_UNK **, 0);
    if (arg1 & 0xFFFF) {
        temp_v0 = func_800306EC();
        M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(D_801731C0.value, u16 *, 0x14);
        M2C_FIELD(temp_v0, u16 *, 0x14) = (u16) M2C_FIELD(D_801731C0.value, u16 *, 0x18);
        M2C_FIELD(temp_v0, s32 **, 0x28) = (s32 *) D_801731AC;
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) *D_801731AC;
        M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) (M2C_FIELD(D_801731C0.value, u16 *, 0x80) + 0x80);
        M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
        if (M2C_FIELD(arg0, u16 *, 0x2E) != 1) {
            M2C_FIELD(temp_v0, u16 *, 4) = (u16) (M2C_FIELD(temp_v0, u16 *, 4) | 0x10);
            M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0xE);
        }
        D_801731DC = temp_v0;
        temp_s0 = D_801731C0.value;
        func_80023E44();
        D_801731C0.value = temp_s0;
    }
    func_8000F6D8(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x20), s32 *, 0x1C), D_801731C0.value);
    func_8004C79C(0xE);
    func_80032538(arg3);
    M2C_FIELD(arg3, u16 *, 6) = 2U;
    func_80010B88(2, arg2);
    func_8003C34C(0x1E, arg2);
    if (arg1 & 0xFFFF) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0xA) == M2C_FIELD(arg3, u16 *, 4))) {
            func_800107A8(temp_a0);
        }
    }
block_15:
    D_801731C0.value = temp_s6;
}

