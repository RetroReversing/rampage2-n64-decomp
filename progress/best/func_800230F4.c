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

s32 func_800232B8();                                /* extern */
void *func_80023E44(u16, M2C_UNK);                  /* extern */
void *func_800306EC();                              /* extern */
M2C_UNK func_80037DDC(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8009FA04;
extern M2C_UNK D_8009FA38;
extern u16 D_800D46CE;
extern void *D_800D4760;
extern u16 D_800D4764;
extern s16 D_800D4766;
extern s16 D_80120166;
extern s32 D_801203A0;
extern s16 D_8016983A;
extern s16 D_8016A504;
extern void *D_801731DC;

void func_800230F4(void) {
    s32 *__g_D_800D4760 = &D_800D4760;
    M2C_UNK *var_a0;
    u16 temp_a0;
    void *temp_s0;
    
    void *temp_v0_2;

    temp_s0 = (*__g_D_800D4760);
    if ((D_8016983A == 0) || (D_8016A504 > 0) || (D_800D46CE != 0) || (D_80120166 != 0) || (D_801203A0 != 0)) {
        if (temp_s0 != NULL) {
            D_800D4764 = 0;
            M2C_FIELD(temp_s0, s16 *, 0x18) = 0x190;
            goto block_18;
        }
    }
 else {
        if ((D_800D4764 + 1) < 0xB4) {
            D_800D4764 += 1;
            if (temp_s0 != NULL) {
                M2C_FIELD(temp_s0, s16 *, 0x18) = 0x190;
block_18:
                D_800D4766 = 0;
            }
            return;
        }
        if (temp_s0 == NULL) {
            temp_s0 = func_800306EC();
            D_801731DC = temp_s0;
            M2C_FIELD(temp_s0, s32 *, 0x20) = 0x7000;
            M2C_FIELD(temp_s0, M2C_UNK **, 0x28) = &D_8009FA04;
            M2C_FIELD(temp_s0, s16 *, 0x10) = 0x150;
            M2C_FIELD(temp_s0, s32 *, 0) = 0x4F0000A2;
            M2C_FIELD(temp_s0, s16 *, 0x14) = 0x190;
            temp_a0 = M2C_FIELD(temp_s0, u16 *, 6) | 0x20;
            M2C_FIELD(temp_s0, u16 *, 6) = temp_a0;
            temp_v0_2 = func_80023E44(temp_a0, 0x4F0000A2);
            (*__g_D_800D4760) = temp_v0_2;
            M2C_FIELD(temp_v0_2, void ***, 0x90) = __g_D_800D4760;
            D_800D4766 = 1;
            return;
        }
        D_800D4766 = 1;
        M2C_FIELD(temp_s0, s16 *, 0x18) = 0x7C;
        if (func_800232B8() & 0xFFFF) {
            var_a0 = &D_8009FA38;
            M2C_FIELD(temp_s0, s16 *, 0x14) = 0x30;
        }
 else {
            M2C_FIELD(temp_s0, s16 *, 0x14) = 0x150;
            var_a0 = &D_8009FA04;
        }
        func_80037DDC(var_a0, temp_s0);
*(s16 *) &D_800D4766 = 0;
    }
}
