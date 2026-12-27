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

void func_8005E178(s32); /* matched callee */
M2C_UNK func_80000540(s32, void *);                 /* extern */
M2C_UNK func_80016BA0(s32, s32, void *);            /* extern */
void *func_80024430();                              /* extern */
M2C_UNK func_80024564(void *);                      /* extern */
M2C_UNK func_80024858(void *, s32);                 /* extern */
M2C_UNK func_800249B4(void *, s32);                 /* extern */
extern void *D_801731A0;
extern s32 D_801731A4;
extern s32 data_801731D8;
extern s32 D_801731D8;
extern s32 *D_801731DC;
extern s32 D_801731E4;
extern s32 D_801731EC;
extern s32 D_801731F0;
extern s32 D_801731F4;
extern M2C_UNK (*D_801731F8)();
extern s32 D_80173200;
extern s32 D_80173214;

void *func_80023E44(void) {
    M2C_UNK (*temp_v0_6)();
    
    s16 temp_v1_4;
    s32 *temp_s0;
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1_2;
    s32 temp_v1_3;
    u16 temp_v1;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_v0;

    D_801731A4 = *D_801731DC;
    temp_s0 = (s8 *) D_801731DC + 0;
    temp_v0 = func_80024430();
    if (temp_v0 == NULL) {
        func_8005E178(0);
    }
    func_80024858(temp_v0, D_801731A4);
    D_80173214 = (s32) M2C_FIELD(temp_s0, u16 *, 0);
    temp_v1 = M2C_FIELD(temp_s0, u16 *, 0);
    D_801731E4 = (s32) temp_v1;
    M2C_FIELD(temp_v0, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x6C) | temp_v1);
    temp_s0_2 = (s8 *) ((s8 *) D_801731DC + 4) + 2;
    temp_s0_3 = temp_s0_2 + 2;
    if (D_80173214 & 0x10) {
        func_80016BA0(D_801731A4, D_80173214 & 0xFFFF, temp_v0);
    }
 else {
        M2C_FIELD(temp_v0, u16 *, 0x22) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x22) | D_80173214);
    }
    temp_v1_2 = M2C_FIELD(temp_s0_2, s32 *, 0);
    M2C_FIELD(&data_801731D8, s32 *, 0) = 0x7FF;
    D_80173200 = temp_v1_2;
    var_s0 = temp_s0_3 + 4;
    if (temp_v1_2 & 0x40) {
        temp_v0_2 = M2C_FIELD(temp_s0_3, s32 *, 0);
        D_80173214 = temp_v0_2;
        var_s0 += 1;
        if (temp_v0_2 != 0) {
            M2C_FIELD(&D_801731D8, s32 *, 0) = temp_v0_2;
        }
    }
    M2C_FIELD(temp_v0, s16 *, 0x70) = (s16) M2C_FIELD(&D_801731D8, s32 *, 0);
    if (D_80173200 & 0x20) {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
        temp_s0_4 = (s8 *) var_s0 + 4;
        D_801731F4 = temp_a0;
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0);
        D_801731F0 = temp_a1;
        D_801731EC = M2C_FIELD(temp_s0_4, s32 *, 4);
        var_s0 = temp_s0_4 + 4 + 4;
        if (D_801731E4 & 0x8000) {
            temp_v1_3 = temp_a0 >> 0x10;
            D_801731F4 = temp_v1_3;
            D_801731F0 = temp_a1 >> 0x10;
            temp_v1_4 = temp_v1_3 - M2C_FIELD(temp_v0, u16 *, 0x1E);
            M2C_FIELD(temp_v0, s16 *, 0x2A) = temp_v1_4;
            M2C_FIELD(temp_v0, s16 *, 0x14) = temp_v1_4;
            temp_v1_4 = D_801731F0 - M2C_FIELD(temp_v0, u16 *, 0x1C);
            M2C_FIELD(temp_v0, s16 *, 0x28) = temp_v1_4;
            M2C_FIELD(temp_v0, s16 *, 0x18) = temp_v1_4;
        }
 else {
            M2C_FIELD(temp_v0, s32 *, 0x18) = temp_a0;

        }
    }
    M2C_FIELD(&D_801731D8, s32 *, 0) = 0;
    D_80173214 = 0;
    if (D_80173200 & 1) {
        temp_v0_4 = *var_s0;
        D_80173214 = temp_v0_4;
        var_s0 += 1;
        if (temp_v0_4 != 0) {
            M2C_FIELD(&D_801731D8, s32 *, 0) = temp_v0_4;
        }
    }
    M2C_FIELD(temp_v0, s16 *, 0x82) = (s16) M2C_FIELD(&D_801731D8, s32 *, 0);
    M2C_FIELD(&D_801731D8, s32 *, 0) = 0;
    if (M2C_FIELD(&D_801731D8, s32 *, 0x28) & 2) {
        temp_v0_5 = *var_s0;
        var_s0 += 1;
        M2C_FIELD(&D_801731D8, s32 *, 0) = temp_v0_5;
    }
    M2C_FIELD(temp_v0, s16 *, 0x80) = (s16) M2C_FIELD(&D_801731D8, s32 *, 0);
    if (M2C_FIELD(&D_801731D8, s32 *, 0x28) & 4) {
        temp_a0_2 = *var_s0;
        D_80173214 = temp_a0_2;
        var_s0 += 1;
        if (temp_a0_2 != 0) {
            func_80000540(temp_a0_2, temp_v0);
        }
    }
    if (D_80173200 & 8) {
        temp_a1_2 = *var_s0;
        D_80173214 = temp_a1_2;
        var_s0 += 1;
        if (temp_a1_2 != 0) {
            func_800249B4(temp_v0, temp_a1_2);
        }
    }
    if (D_80173200 & 0x10) {
        temp_v0_6 = *var_s0;
        D_801731F8 = temp_v0_6;
        if (temp_v0_6 != NULL) {

            D_801731A0 = temp_v0;
        }
    }
    if (D_80173200 & 0x80) {
        func_80024564(temp_v0);
    }
    return temp_v0;
}
