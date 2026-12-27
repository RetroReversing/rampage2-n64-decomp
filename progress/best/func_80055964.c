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
void *func_80001564(s32, s32, s16, M2C_UNK, s32);   /* extern */
void *func_80023E44(u16);                           /* extern */
extern M2C_UNK D_8008D950;
extern M2C_UNK D_8008DA48;
extern M2C_UNK D_8008DA58;
extern M2C_UNK D_8008DA80;
extern M2C_UNK D_80159218;
extern M2C_UNK D_8016980C;
extern struct { void * value; } D_801731C0;
extern s32 D_801731DC;
extern M2C_UNK D_8018CF18;

typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x24];
    void *m48;
    char pad4C[0x34];
    s16 m80;
} Rec_func_80055964_temp_v0;
typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x24];
    void *m48;
    char pad4C[0x34];
    s16 m80;
} Rec_func_80055964_temp_v0_2;
typedef struct {
    char pad0[0x22];
    u16 m22;
    char pad24[0x24];
    void *m48;
    char pad4C[0x34];
    s16 m80;
} Rec_func_80055964_temp_v0_3;
typedef struct {
    s32 m0;
    char pad4[0x2];
    u16 m6;
    char pad8[0x8];
    s32 m10;
    s32 m14;
    char pad18[0x8];
    s32 m20;
} Rec_func_80055964_temp_v0_6;
typedef struct {
    char pad0[0x48];
    void *m48;
    char pad4C[0x1];
    s8 m4D;
} Rec_func_80055964_D_801731C0;

void func_80055964(s16 arg0, s16 arg1) {
    s32 sp1C;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    M2C_UNK *var_fp;
    s16 *temp_s3;
    s16 *temp_s4;
    s16 *temp_s6;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s7;
    s32 temp_v0_6;
    u32 temp_a0;
    u32 __repair_temp_a0_1;
    
    u16 temp_v0_4;
    u16 temp_v0_5;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_7;

    sp24 = 0x190000;
    sp2C = (s32) arg0;
    var_fp = NULL;
    sp1C = (((arg0 - 1) * 0x78) + 0x9C) << 0x10;
    sp34 = (s32) arg1;
    if (arg1 != 0) {
        sp24 = -0x200000;
        var_fp = &D_8008DA80;
    }
    temp_s7 = sp24 >> 0x10;
    temp_s1 = (s32) (sp1C + 0x90000) >> 0x10;
    temp_s2 = sp2C * 6;
    temp_s6 = temp_s2 + &D_8008D950;
    temp_v0 = func_80001564(temp_s1, temp_s7 - 1, *temp_s6, 7, 0xFF0000);
    temp_s0 = sp2C * 0xC;
*(int *) ((char *) ((((short) arg0) * 12) + (char *) (&D_8016980C)) + 0x0) = temp_v0;
    temp_s4 = temp_s2 + (&D_8008D950 + 2);
    (((Rec_func_80055964_temp_v0 *) temp_v0)->m80) = 0x1F1;
    (((Rec_func_80055964_temp_v0 *) temp_v0)->m48) = var_fp;
    (((Rec_func_80055964_temp_v0 *) temp_v0)->m22) = (u16) ((((Rec_func_80055964_temp_v0 *) temp_v0)->m22) | 0x400);
    temp_v0_2 = func_80001564(temp_s1, temp_s7 + 9, *temp_s4, 7, 0xFF00);
    *(s32 *)(temp_s0 + (&D_8016980C + 1)) = temp_v0_2;
    temp_s3 = temp_s2 + (&D_8008D950 + 1);
    (((Rec_func_80055964_temp_v0_2 *) temp_v0_2)->m80) = 0x1F1;
    (((Rec_func_80055964_temp_v0_2 *) temp_v0_2)->m48) = var_fp;
    (((Rec_func_80055964_temp_v0_2 *) temp_v0_2)->m22) = (u16) ((((Rec_func_80055964_temp_v0_2 *) temp_v0_2)->m22) | 0x400);
    temp_v0_3 = func_80001564(temp_s1, temp_s7 + 0x13, *temp_s3, 7, 0xFFFF);
    *(s32 *)(temp_s0 + (&D_8016980C + 2)) = temp_v0_3;
    (((Rec_func_80055964_temp_v0_3 *) temp_v0_3)->m80) = 0x1F1;
    (((Rec_func_80055964_temp_v0_3 *) temp_v0_3)->m48) = var_fp;
    (((Rec_func_80055964_temp_v0_3 *) temp_v0_3)->m22) = (u16) ((((Rec_func_80055964_temp_v0_3 *) temp_v0_3)->m22) | 0x400);
    temp_v0_4 = (u16) *temp_s6;
    *(&D_80159218 + temp_s2) = temp_v0_4;
    *(&D_8018CF18 + temp_s2) = temp_v0_4;
    temp_a0 = (u16) *temp_s4;
    *(s16 *)(temp_s2 + (&D_80159218 + 2)) = temp_a0;
    *(s16 *)(temp_s2 + (&D_8018CF18 + 2)) = temp_a0;
    temp_v0_5 = (u16) *temp_s3;
    *(s16 *)(temp_s2 + (&D_80159218 + 1)) = temp_v0_5;
    *(s16 *)(temp_s2 + (&D_8018CF18 + 1)) = temp_v0_5;
    temp_v0_6 = func_800306EC();
    D_801731DC = temp_v0_6;
    {
        __typeof__((((Rec_func_80055964_temp_v0_6 *) temp_v0_6)->m0)) *storeView = &(((Rec_func_80055964_temp_v0_6 *) temp_v0_6)->m0);
        storeView[0] = 0x01001DD6;
        storeView[4] = sp1C;
    }
    __repair_temp_a0_1 = (((Rec_func_80055964_temp_v0_6 *) temp_v0_6)->m6) | 0x20;
    (((Rec_func_80055964_temp_v0_6 *) temp_v0_6)->m14) = sp24;
    (((Rec_func_80055964_temp_v0_6 *) temp_v0_6)->m20) = 0x1F2;
    (((Rec_func_80055964_temp_v0_6 *) temp_v0_6)->m6) = __repair_temp_a0_1;
    temp_v0_7 = func_80023E44(__repair_temp_a0_1);
    D_801731C0.value = temp_v0_7;
    *(s32 *)((sp2C) + (&D_8016980C - 0x3C)) = temp_v0_7;
    (((Rec_func_80055964_D_801731C0 *) D_801731C0.value)->m48) = &D_8008DA48;
    (((Rec_func_80055964_D_801731C0 *) D_801731C0.value)->m4D) = 0;
    if (sp34 != 0) {
        (((Rec_func_80055964_D_801731C0 *) D_801731C0.value)->m48) = &D_8008DA58;
    }
}
