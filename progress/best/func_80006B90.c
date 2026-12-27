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

s32 func_800306EC(void); /* matched callee */
void func_80055180(s32, s32); /* matched callee */
void func_800555F0(s32); /* matched callee */
M2C_UNK func_80001DAC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s16 func_80006A40(void *);                          /* extern */
void *func_80023E44(s32, s32, s32);                 /* extern */
M2C_UNK func_800246DC(M2C_UNK);                     /* extern */
M2C_UNK func_80056AA4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8008119C;
extern s16 D_800813EE;
extern M2C_UNK D_8008278C;
extern u16 D_800D46C8;
extern s32 D_800D4720;
extern s16 D_800D4E66;
extern s16 D_801203D2;
extern s16 D_801203E2;
extern s16 D_80158BAA;
extern s16 D_80158CBE;
extern s32 D_801731DC;

typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80006B90_var_s0;
typedef struct {
    s32 m0;
    char pad4[0x2];
    u16 m6;
    char pad8[0x8];
    s32 m10;
    s32 m14;
    char pad18[0x8];
    s32 m20;
} Rec_func_80006B90_temp_v0;
typedef struct {
    char pad0[0x32];
    u16 m32;
    char pad34[0x3C];
    s16 m70;
} Rec_func_80006B90_temp_v0_2;

u8 *func_80006B90(u8 *arg0) {
    int pad[2];
    s32 cmp_const0 = 6;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_v1;
    s8 *var_s0;
    u8 *var_v0;
    u8 var_a0;
    void *temp_v0_2;

    var_s0 = arg0;
    if (D_80158BAA != 0) {
        D_80158BAA -= 1;
        goto block_2;
    }
    var_a0 = (((Rec_func_80006B90_var_s0 *) var_s0)->m0);
    if (D_800D4720 & 0x10040100) {
        var_a0 = 0xC;
    }
    temp_v1 = var_a0 & 0xFF;
    switch (temp_v1) {
    case 0:
block_2:
        return var_s0;
    case 1:
        if (D_80158CBE < 0xAA) {
            func_800555F0(0x410);
            return var_s0;
        }
        D_80158CBE = 0;
        return var_s0 + 1;
    case 4:
        var_s0 += 1;
        {
 u8 *m = var_s0;
        D_80158BAA = (s16) *m;
        if ((D_800D4720 & 0x01004010) && (6 != D_800813EE)) {
            D_80158BAA = *var_s0 / 3;
            return var_s0 + 1;
        }
block_28:
        var_v0 = var_s0 + 1;
        return var_v0;
    case 9:
        D_801203D2 = func_80006A40(m + 1);
        }
        D_800D46C8 = 0xA4;
        {
 u8 *m2 = var_s0;
        return m2 + 1;
    case 8:
        func_800246DC(0x410);
        return m2 + 1;
        }
    case 3:
        D_801203D2 = func_80006A40(var_s0 + 1);
        D_800D46C8 += 0xB;
        return var_s0 + 1;
    case 5:
        func_80056AA4(((((Rec_func_80006B90_var_s0 *) var_s0)->m1) * 0x10) + (u8 *)&D_8008278C, 1, 0x808080, 0x520);
        func_80055180(0x520, 0);
        D_801203E2 = 2;
        return var_s0 + 1 + 1;
    case 6:
        func_80055180(0x520, 0x808080);
        D_801203E2 = 1;
        return var_s0 + 1;
    case 10:
        func_800246DC(0x520);
        return var_s0 + 1;
    case 11:
        func_80056AA4(((((Rec_func_80006B90_var_s0 *) var_s0)->m1) * 0x10) + (u8 *)&D_8008278C, 1, 0x808080, 0x520);
        return var_s0 + 1 + 1;
    case 7:
        func_80001DAC(0x1E, 0x96, 0x154, 0x40);
        return var_s0 + 1;
    case 12:
        D_800D4E66 = 0x65;
        return var_s0 + 1;
    default:
        temp_s1 = var_a0 & 0xFF;
        if (temp_s1 != 0x20) {
            temp_v0 = func_800306EC();
            D_801731DC = temp_v0;
            temp_a2 = *(s32 *)((u8 *)&D_8008119C + (temp_s1 * 4));
            (((Rec_func_80006B90_temp_v0 *) temp_v0)->m20) = 0x7000;
            (((Rec_func_80006B90_temp_v0 *) temp_v0)->m6) = 0x8101;
            temp_a0 = D_801203D2 << 0x10;
            temp_a1 = (s16) D_800D46C8 << 0x10;
            (((Rec_func_80006B90_temp_v0 *) temp_v0)->m0) = temp_a2;
            (((Rec_func_80006B90_temp_v0 *) temp_v0)->m10) = temp_a0;
            (((Rec_func_80006B90_temp_v0 *) temp_v0)->m14) = temp_a1;
            temp_v0_2 = func_80023E44(temp_a0, temp_a1, temp_a2);
            (((Rec_func_80006B90_temp_v0_2 *) temp_v0_2)->m70) = 0x410;
            D_80158BAA = 3;
            D_801203D2 = (u16) D_801203D2 + (((Rec_func_80006B90_temp_v0_2 *) temp_v0_2)->m32);
        }
 else {
            D_80158BAA = 1;
            D_801203D2 = (u16) D_801203D2 + 4;
        }
        if (D_800D4720 & 0x01004010) {
            var_v0 = var_s0 + 1;
            if (D_800813EE != 6) {
                D_80158BAA = 0;
                goto block_28;
            }
        }
 else {
            goto block_28;
        }
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return var_v0;
    }
}
