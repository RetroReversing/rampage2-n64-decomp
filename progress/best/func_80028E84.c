/* its saved C fitted to the target by autopilot */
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

s32 func_80023E44();
s32 func_80028534();
s32 func_80028B7C();
void *func_800306EC();
extern char D_800857E0[];
extern s32 D_80085834;
extern s32 D_800A8E2C;
extern s16 D_800DE29A;
extern s16 D_8016A504;
extern s32 D_801731C0;

typedef struct { int value; } __repair_field_0;
void func_80028E84(void) {
    int pad[2];
    s32 temp_s2;
    s32 temp_a0;
    void *temp_v0;
    s16 __cmp_global_0;

    temp_s2 = D_801731C0;
    if ((__cmp_global_0 = D_800DE29A) != 0x31) {
        if ((__cmp_global_0 = D_800DE29A) < 0x32) {
            if ((__cmp_global_0 = D_800DE29A) != 0x18) {
                goto block_11;
            }
            goto block_6;
        }
        if (((__cmp_global_0 = D_800DE29A) == 0x4A) || ((__cmp_global_0 = D_800DE29A) == 0x63)) {
            goto block_6;
        }
        goto block_11;
    }
block_6:
    if (D_8016A504 != 0) {
        if (!(((__repair_field_0 *)D_800857E0)->value & 0x800)) {
            temp_v0 = func_800306EC();
            do {
 M2C_FIELD(temp_v0, s32 **, 0x28) = &D_800A8E2C;
            M2C_FIELD(temp_v0, s16 *, 0x10) = 0xC8;
            M2C_FIELD(temp_v0, s16 *, 0x14) = 0xFA;
            M2C_FIELD(temp_v0, s32 *, 0x20) = 0x7000;
            M2C_FIELD(temp_v0, s32 *, 0xC) = 0x7D0;
            temp_a0 = M2C_FIELD(temp_v0, u16 *, 6) | 0x20;
            ((__repair_field_0 *)temp_v0)->value = (s32) D_800A8E2C;
            M2C_FIELD(temp_v0, u16 *, 6) = temp_a0;
            D_801731C0 = func_80023E44(temp_a0, D_800A8E2C);
            D_8016A504 = (u16) D_8016A504 + 0x28;
 } while (0);
            func_80028B7C(D_80085834, 0x40404, 1);
            D_80085834 = 0x7D0;
            D_801731C0 = temp_s2;
            ((__repair_field_0 *)D_800857E0)->value |= 0x800;
            return;
        }
        if (M2C_FIELD(D_800857E0, s32 *, 0x54) != 0) {
            func_80028534(D_800857E0 + 0x54, 0, -5, 0xC8, 0x3C);
        }
        goto block_11;
    }
block_11:
    D_801731C0 = temp_s2;
}
