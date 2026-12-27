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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *func_80023E44();
void *func_800306EC();
extern void *volatile D_801731C0;

void func_80001DAC(s32 arg0, s16 arg1, s32 arg2, s32 arg3) {
    void *temp_v0;

    do { temp_v0 = func_800306EC();
    M2C_FIELD(temp_v0, s16 *, 0x10) = arg0;
    M2C_FIELD(temp_v0, s16 *, 0x14) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x20) = 0x6FFF;
    D_801731C0 = func_80023E44();
    M2C_FIELD(D_801731C0, s32 *, 0x40) = arg2;
    M2C_FIELD(D_801731C0, s32 *, 0x44) = arg3;
    M2C_FIELD(D_801731C0, s32 *, 0x78) = 0;
    ((struct { char pad[0x22]; u16 v; } *)D_801731C0)->v |= 0x40C; } while (0);
    M2C_FIELD(D_801731C0, u16 *, 0x6C) |= 0x20;
    M2C_FIELD(D_801731C0, s16 *, 0x70) = 0x7FE;
    D_801731C0 = D_801731C0;
}
