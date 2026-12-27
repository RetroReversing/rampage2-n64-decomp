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

void func_80062900(s32); /* matched callee */
s32 func_80068A20(s32, s32, void *); /* matched callee */
void *func_80068A0C();                              /* extern */
M2C_UNK func_80068ABC(void *);                      /* extern */
extern void *D_80090C00;
extern s32 D_80090C08;
extern s32 D_80090C8C;
extern u32 D_80090C94;
extern u32 D_80090C98;
extern s32 D_80090C9C;
extern s32 D_80090CA0;
extern s32 D_80090CA4;
extern s32 D_80090CA8;
extern s32 D_80090CAC;
extern M2C_UNK D_80090CBC;
extern s32 D_800C2060;
extern M2C_UNK D_800CE8C8;
extern M2C_UNK *D_800CE90C;

typedef struct {
    char pad0[0x7];
    s8 m7;
} Rec_func_80062C70_D_800CE8E8;
extern Rec_func_80062C70_D_800CE8E8 D_800CE8E8;
typedef struct {
    void *m0;
    char pad4[0x3];
    u8 m7;
    char pad8[0x2];
    u8 mA;
    u8 mB;
    void *mC;
    s32 m10;
    void *m14;
    s32 m18;
    s32 m1C;
    s32 m20;
} Rec_func_80062C70_D_800CE90C;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80062C70_temp_v0_2;

s32 func_80062C70(s32 arg0) {
    M2C_UNK *temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_t8;
    s32 var_v1;
    u32 var_v0;
    void *temp_v0;

    if (arg0 == 0) {
        return 0;
    }
    temp_v0 = func_80068A0C();
    D_80090C00 = temp_v0;
    if (temp_v0 == NULL) {
        func_80062900(1);
        return D_80090C08;
    }
    D_800CE90C = &D_800CE8E8;
    D_800CE8E8.m7 = (s8) D_80090C8C;
    (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->m0) = &D_80090CBC;
    (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mC) = &(*(M2C_UNK *) &D_800CE90C);

    if (func_80068A20((s32) (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mC), 0x2, D_80090C00) != 0x20) {
        func_80062900(2);
        return 0;
    }
    temp_v0_2 = (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mC);
    if (((((Rec_func_80062C70_temp_v0_2 *) temp_v0_2)->m0) != D_800C2060) || ((((Rec_func_80062C70_temp_v0_2 *) temp_v0_2)->m4) != 2)) {
        return 0;
    }
    if (func_80068A20((s32) &D_800CE8C8, 0x18, D_80090C00) != 0x18) {
        func_80062900(2);
        return 0;
    }
    func_80068ABC(2);
    M2C_FIELD((((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->m14), s32 *, 0x18) = 8;
    temp_v1_2 = M2C_FIELD((((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mC), s32 *, 0x0) + 8;
    (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->m18) = temp_v1_2;
    temp_v1_3 = temp_v1_2 + (D_80090C94 * 0x18);

    temp_v1_4 = temp_v1_3 + (D_80090C98 * 0x50);
    (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->m20) = temp_v1_4;
    temp_v1_5 = temp_v1_4 + ((((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->m7) * 0x14);
    (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->m10) = temp_v1_5;
    (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mA) = (u8) D_80090CA8;
    var_v1 = temp_v1_5 + (D_80090CA4 * 8);
    var_v0 = 0;
    if (D_80090C94 != 0) {
        do {
            temp_v1_6 = var_v1 + D_80090C9C;
            temp_v1_7 = temp_v1_6 + (temp_v1_6 & 1);
            temp_v1_8 = temp_v1_7 + (temp_v1_7 & 2) + D_80090CA0;
            temp_v1_9 = temp_v1_8 + (temp_v1_8 & 1);
            temp_v1_10 = temp_v1_9 + (temp_v1_9 & 2) + (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mA);
            var_v0 += 1;
            temp_v1_11 = temp_v1_10 + (temp_v1_10 & 1);
            var_v1 = temp_v1_11 + (temp_v1_11 & 2);
        } while (var_v0 < (u32) D_80090C94);
        var_v0 = 0;
    }
    (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mB) = (u8) D_80090CAC;
    var_t8 = var_v1 & 1;
    if (D_80090C98 != 0) {
        do {
            var_v0 += 1;
            var_v1 += (((Rec_func_80062C70_D_800CE90C *) D_800CE90C)->mB) * 4;
        } while (var_v0 < (u32) D_80090C98);
        var_t8 = var_v1 & 1;
    }
    temp_v1 = var_v1 + var_t8;
    return temp_v1 + (temp_v1 & 2);
}
